/* Functions from 0x800EF448 to 0x80122C74, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#pragma function_align 4
#include "common.h"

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
/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */
typedef struct { u8 b[0x38]; } Tab803BD190_0;
typedef struct { u8 b[0x2A0]; } Tab803BD190_1;
typedef struct { u8 b[0x1C]; } Tab803BD190_2;
typedef struct { u8 b[0x1C]; } Tab803BD190_3;
typedef struct Data803BD190 {
    Tab803BD190_0 t0;
    Tab803BD190_1 t1;
    Tab803BD190_2 t2;
    Tab803BD190_3 t3;
} Data803BD190;
typedef struct Data803BD190Tables {
    Tab803BD190_0 t0;
    Tab803BD190_1 t1;
    Tab803BD190_2 t2;
    Tab803BD190_3 t3;
} Data803BD190Tables;
typedef struct Data803BD190Nested {
    Data803BD190Tables inner;
} Data803BD190Nested;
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
 void *objects;
 void *list;
 void *data=M2C_FIELD(lbl_8056FFBC,void**,0x64);
 void *entry;
 u32 id;
 list=M2C_FIELD(data,void**,0x54);
 if(!list || index>=M2C_FIELD(data,u32*,0x58)) entry=0;
 else entry=(u8*)list+index*16;
 if(!entry)return 0;
 objects=M2C_FIELD(data,void**,0x38);
 id=((u32*)entry)[variant+1];
 if(!objects || id>=M2C_FIELD(data,u32*,0x3c))return 0;
 return ((void**)objects)[id];
}
static inline void SelectionVec36434(void *p,f32 x,f32 y,f32 z,f32 w) {
 M2C_FIELD(p,f32*,0)=x;M2C_FIELD(p,f32*,4)=y;M2C_FIELD(p,f32*,8)=z;M2C_FIELD(p,f32*,12)=w;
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
static inline s32 IsLast48220(s32 i,s32 start,s32 count,s32 *e) { s32 result=0; s32 first=count*2+(e[7]+start); if(first<=i && i<e[8]+first)result=1;return result; }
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

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */
struct VtNotifier {
    virtual void v00();
    virtual void v01(s32 arg);
};
extern "C" static inline void NotifyV14(void *obj, s32 arg) { ((VtNotifier *) obj)->v01(arg); }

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

static inline void *ListEntry_800FCB24(void **list) { return *list; }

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
#pragma pop

static inline BOOL Actor_IsKind(void *arg0, s32 kind) {
    return fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == kind;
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

void fn_800EF448(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E57D4(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x5A8);
    if (temp_r3 != 0) {
        fn_800E57D4(temp_r3, arg0);
    }
}

void fn_800EF488(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E728C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x274);
    if (temp_r3 != 0) {
        fn_800E728C(temp_r3, arg0);
    }
}

void fn_800EF4C8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E22D4(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x544);
    if (temp_r3 != 0) {
        fn_800E22D4(temp_r3, arg0);
    }
}

void fn_800EF508(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800EE378(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x6F8);
    if (temp_r3 != 0) {
        fn_800EE378(temp_r3, arg0);
    }
}

void fn_800EF548(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E6A88(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x330);
    if (temp_r3 != 0) {
        fn_800E6A88(temp_r3, arg0);
    }
}

void fn_800EF588(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800E85D8(void *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_800E85D8(obj, arg0);
    }
}

s32 fn_800EF5C8(void *arg0, s32 arg1) {
    typedef struct {
        s32 id;
        s32 (*func)(void *, s32);
    } MsgEntry;
    extern const MsgEntry lbl_803BC1E0[];
    const MsgEntry *entry;

    for (entry = lbl_803BC1E0; entry->id != -1; entry++) {
        if (entry->id == arg1) {
            return entry->func(arg0, arg1);
        }
    }
    return 0;
}

void fn_800EF600(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800EF670();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        fn_800EF670(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800EF670(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803F7B0C[];

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F7B0C;
    *(void **)((char *)arg0 + 0x34) = lbl_803F7B0C + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    *(s32 *)((char *)arg0 + 0x4D0) = 0;
    return arg0;
}

void *fn_800EF6C0(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_80174E6C((char *)arg0 + 0x2E0, -1);
        fn_8019A2F0((char *)arg0 + 0x34, 0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800EF734(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803F7A30[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803F7A30;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803F7A30 + 0x38;
    }
    return temp_r3;
}

void *fn_800EF798(void *arg0, s32 arg1) {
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

void *fn_800EF800(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800EFFD0(void *, void *, s32, s32, s32);
    void *obj;

    if (arg1 == 0x15) {
        if (M2C_FIELD(arg0, s32 *, 0x4CC) == 0) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 4;
        }
        obj = fn_8001787C(0x74);
        if (obj != NULL) {
            obj = fn_800EFFD0(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

s32 fn_800EF894(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) & 1) {
        M2C_FIELD(arg0, s32 *, 0x4CC) = 4;
        M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
    }
    return 0;
}

void fn_800EF8B8(void *arg0) {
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
extern const f32 lbl_80572398,lbl_8057239C;
M2C_UNK fn_801AF86C(s32,s32,s32,f32);
M2C_UNK fn_8036AF3C(s32,f32);
void *fn_800EFDBC(void *);
extern void *lbl_8056FF68;

f32 vec[4];
void *effect;
s32 projection;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r31;
    s32 var_r29_2;
    s32 var_r3;
    void *manager;
    s32 var_r3_3;
    s32 var_r4;
    u32 temp_r3_2;
    s32 var_r29;
    void *temp_r29;
    void *temp_r31;
    void *temp_r3;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    void *temp_r3_6;
    void *temp_r5;
    void *var_r3_2;

    fn_803ABC68(arg0);
    if (!(M2C_FIELD(arg0,s32*,0x4) & 0x40000000) && ((s32) M2C_FIELD(arg0,s32*,0x4CC) != 4)) {
        var_r31 = 0U;
        var_r29 = 0;
        while (var_r31 < (u32) M2C_FIELD(arg0,s32*,0x1B0)) {
            fn_8036AF3C(*(s32 *)(M2C_FIELD(arg0,u8**,0x1AC) + var_r29), M2C_FIELD(arg0,f32*,0x1C8));
            var_r29 += 0xC;
            var_r31 += 1;
        }
        temp_r0 = M2C_FIELD(arg0,s32*,0x4CC);
        temp_r31 = M2C_FIELD(lbl_8056FFBC,void **,0x68);
        switch (temp_r0) {                          /* irregular */
        case 0:
            if ((temp_r31 != NULL) && ((s32) M2C_FIELD(temp_r31,s32*,0x3F8) == 7) && (temp_r3 = fn_800EFDBC(arg0), M2C_FIELD(arg0,void **,0x4D4) = temp_r3, ((temp_r3 == NULL) == 0))) {
                manager = (void *)lbl_8056FFBC;
                var_r3 = 0;
                if (((s32) M2C_FIELD(manager,s32*,0x4) != 0) || ((s32) M2C_FIELD(manager,s32*,0x8) != 0)) {
                    var_r3 = 1;
                }
                if (var_r3 == 0) {
                    M2C_FIELD(manager,s32*,0x8) = 1;
                    M2C_FIELD(arg0,s32*,0x4CC) = 1;
                case 1:
                    if ((void *) M2C_FIELD(arg0,void **,0x21C) == NULL) {
                        var_r4 = 0;
                    } else {
                        temp_r3_2 = fn_801B2D10(arg0, 0x44);
                        temp_r5 = M2C_FIELD(arg0,void **,0x21C);
                        if (temp_r3_2 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5,void**,0x18),u32*,8)) {
                            var_r3_2 = NULL;
                        } else {
                            var_r3_2 = M2C_FIELD(temp_r5,u8 **,0x1C) + (temp_r3_2 * 0xC);
                        }
                        if (var_r3_2 != NULL) {
                            if ((s32) M2C_FIELD(var_r3_2,u8*,0x9) == 0) {
                                var_r4 = 0;
                            } else {
                                var_r4 = M2C_FIELD(var_r3_2,s32*,0x4);
                            }
                        } else {
                            var_r4 = 0;
                        }
                    }
                    if ((effect=fn_801B3700(arg0, var_r4, 0x4E20, 0)) != 0) {
                        fn_801B3040(effect,M2C_FIELD(arg0,s32*,0x90), -1);
                        M2C_FIELD(arg0,s32*,0x4CC) = 2;
                        M2C_FIELD(arg0,s32*,0x4D0) = 0;
                        temp_r3_3 = M2C_FIELD(lbl_8056FF88,void **,0x9C);
                        if (temp_r3_3 != NULL) {
                            fn_801A0C20(M2C_FIELD(temp_r3_3,s32*,0x48), 0x35, 1, 1, -1, lbl_80572398);
                        }
                    case 2:
                        temp_r0_2 = M2C_FIELD(arg0,s32*,0x4D0) + 1;
                        M2C_FIELD(arg0,s32*,0x4D0) = temp_r0_2;
                        if (temp_r0_2 == 0xA) {
                            #pragma cplusplus on
((ActorVt *)arg0)->v18(0xC);
#pragma cplusplus reset
                            M2C_FIELD(arg0,f32*,0x1A4) = (f32) lbl_80572398;
                            if ((void *) lbl_8056FF88 != NULL) {
                                var_r29_2 = M2C_FIELD(lbl_8056FF88,s32*,0x88);
                            } else {
                                var_r29_2 = 0;
                            }
                            temp_r4 = M2C_FIELD(arg0,s32*,0x90);
                            fn_801AF86C(var_r29_2, temp_r4, temp_r4, lbl_80572398);
                            M2C_FIELD(arg0,s32*,0xA4) = (s32) (M2C_FIELD(arg0,s32*,0xA4) | 0x8000);
                            fn_801AF724((void*)var_r29_2, M2C_FIELD(arg0,s32*,0x90), M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),s32*,0x90), 0, 1, lbl_80572398, fn_801AFD10((void*)var_r29_2, arg0, M2C_FIELD(arg0,void **,0x4D4), 0, 0, 1), lbl_80572398);
                            temp_r3_4 = M2C_FIELD(arg0,void **,0x4D4);
                            M2C_FIELD(temp_r3_4,s32*,0xA4) = (s32) (M2C_FIELD(temp_r3_4,s32*,0xA4) | 0x8000);
                            temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),s32*,0x94);
                            if (temp_r4_2 == 0x4E26) {
                                if ((s32) lbl_8056FF6C == 0) {
                                    M2C_FIELD(lbl_8056FF68,s32*,0x240) = 0;
                                }
                            } else {
                                if ((s32) lbl_8056FF6C == 0) {
                                    M2C_FIELD(lbl_8056FF68,s32*,0x240) = temp_r4_2;
                                }
                                if (M2C_FIELD(M2C_FIELD(arg0,void**,0x4D4),s32*,0xAC) & 0x400) {
                                    M2C_FIELD(arg0,s32*,0x54) = (s32) (M2C_FIELD(arg0,s32*,0x54) & 0xFFFEFFFF);
                                    #pragma cplusplus on
((ActorVt *)arg0)->v49();
#pragma cplusplus reset
                                    if ((void *) lbl_8056FF88 != NULL) {
                                        var_r3_3 = M2C_FIELD(lbl_8056FF88,s32*,0x80);
                                    } else {
                                        var_r3_3 = 0;
                                    }
                                    temp_r29 = M2C_FIELD(arg0,void **,0x4D4);
                                    projection=fn_801866F0((void*)var_r3_3, M2C_FIELD(temp_r29,s32*,0x454));
                                    ((s32 (*)(s32,void*,s32,void*,s32,s32,f32))fn_80142D94)(projection,vec, M2C_FIELD(temp_r29,s32*,0x238) + 0x294, (u8*)arg0 + 0xBC, 0, 0, lbl_8057239C);
                                    temp_r3_5 = M2C_FIELD(arg0,void **,0x4D4);
                                    M2C_FIELD(temp_r3_5,f32*,0xBC) = vec[0];
                                    M2C_FIELD(temp_r3_5,f32*,0xC0) = vec[1];
                                    M2C_FIELD(temp_r3_5,f32*,0xC4) = vec[2];
                                    M2C_FIELD(temp_r3_5,f32*,0xC8) = vec[3];
                                    M2C_FIELD(temp_r3_5,s32*,0xA4) = (s32) (M2C_FIELD(temp_r3_5,s32*,0xA4) | 0x02000000);
                                    M2C_FIELD(temp_r3_5,s32*,0xB0) = (s32) (M2C_FIELD(temp_r3_5,s32*,0xB0) | 0x40);
                                    fn_801CAC58(M2C_FIELD(arg0,void **,0x4D4));
                                    temp_r3_6 = M2C_FIELD(arg0,void **,0x4D4);
                                    M2C_FIELD(temp_r3_6,f32*,0xDC) = (f32) M2C_FIELD(temp_r3_6,f32*,0xBC);
                                    M2C_FIELD(temp_r3_6,f32*,0xE0) = (f32) M2C_FIELD(temp_r3_6,f32*,0xC0);
                                    M2C_FIELD(temp_r3_6,f32*,0xE4) = (f32) M2C_FIELD(temp_r3_6,f32*,0xC4);
                                    M2C_FIELD(temp_r3_6,f32*,0xE8) = (f32) M2C_FIELD(temp_r3_6,f32*,0xC8);
                                    fn_801CBE8C((s32)M2C_FIELD(arg0,void **,0x4D4));
                                }
                            }
                            if ((s32) lbl_8056FF6C == 0) {
                                M2C_FIELD(lbl_8056FF68,s32*,0x3C) = 0;
                            }
                            fn_801BFED8(temp_r31, 0);
                            fn_801CBE8C((s32)temp_r31);
                        }
                        if ((s32) M2C_FIELD(arg0,s32*,0x4D0) > 0x3C) {
                            M2C_FIELD(arg0,s32*,0x4CC) = 3;
                            M2C_FIELD(lbl_8056FFBC,s32*,0x8) = 0;
                            if (temp_r31 != NULL) {
                                fn_801A5B18(temp_r31, 6, 0, 0, 1, lbl_80572398);
                            }
                            #pragma cplusplus on
((ActorVt *)arg0)->v18(0xD);
#pragma cplusplus reset
                            #pragma cplusplus on
((ActorVt *)arg0)->v18(0xE);
#pragma cplusplus reset
                            return;
                        }
                    }
                }
            }
            break;
        case 3:
            if ((s32) M2C_FIELD(lbl_8056FFBC,s32*,0x10) != 2) {
                M2C_FIELD(arg0,s32*,0x4CC) = 4;
                M2C_FIELD(arg0,void **,0x4D4) = NULL;
            }
            break;
        }
    }
}

void fn_800EFD40(void *arg0) {
    M2C_UNK fn_801A5778(void *);
    M2C_UNK fn_8036AF3C(s32, f32);
    s32 off;
    u32 i;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x1B0); off += 0xC, i++) {
            fn_8036AF3C(*(s32 *) (M2C_FIELD(arg0, u8 **, 0x1AC) + off), M2C_FIELD(arg0, f32 *, 0x1C8));
        }
        fn_801A5778(arg0);
    }
}

#pragma global_optimizer off
void *fn_800EFDBC(void *arg0) {
    s32 fn_800A8A70(void *,u32);
s32 fn_800A8AD0(void *,void *,u32,s32);
void *fn_8018667C(s32,s32);
M2C_UNK fn_8019F2E8();
M2C_UNK fn_801C8D28(void *);
s32 fn_801CC084(s32);
s32 fn_803767F0(void *,s32);
f32 fn_80377728(void *,void *);
extern M2C_UNK lbl_8056FFBC,lbl_8056FF88; extern void *lbl_8056FF68;
extern f32 lbl_805723A0;
    u8 sp8[0x28];
    f32 temp_f1;
    f32 temp_f31;
    f32 temp_f30;
    s32 var_r3;
    s32 inactive;
    void *var_r6;
    void *var_r6_2;
    void *temp_r27;
    u32 var_r26;
    u32 temp_r25;
    void *temp_r27_2;
    s32 var_r25;
    void *temp_r31;
    void **var_r30;
    s32 temp_r29;
    void *temp_r4;

    temp_r31 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    var_r30 = (void **)((u8*)lbl_8056FFBC + 0x228);
    temp_r29 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
    if ((void *) lbl_8056FF88 != 0) {
        var_r3 = (s32) M2C_FIELD(lbl_8056FF88, void **, 0x80);
    } else {
        var_r3 = 0;
    }
    temp_r27_2 = fn_8018667C(var_r3, 0);
    temp_r25 = M2C_FIELD(temp_r27_2, u32 *, 0x30);
    var_r26 = 0U;
for (;var_r26<temp_r25;var_r26++) {
    if (fn_800A8A70((u8*)temp_r27_2 + 0x14, var_r26) & 0x02000000) {
        temp_r4 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (temp_r4 != 0) {
            var_r6 = (u8*) M2C_FIELD(temp_r4, void **, 0x20) + (M2C_FIELD(lbl_8056FF68, s32 *, 0x8) * 0x17C);
        } else {
            var_r6 = 0;
        }
        if (fn_800A8AD0((u8*)temp_r27_2 + 0x14, &sp8, var_r26, (s32)(var_r6 ? (u8*)var_r6+0xD0 : 0)) != 0) {
            fn_801C8D28(arg0);
            if (fn_803767F0((u8*)arg0 + 0x244, (s32)&sp8) != 0) {
                return (void*)fn_8019F2E8((u8*)lbl_8056FFBC + 0x64, 0x4E26, 0);
            }
        }

    }
}
        temp_f31 = lbl_805723A0;
        var_r25 = 0;
for (; var_r25 < temp_r29; var_r30++, var_r25++) {
        temp_r27 = *var_r30;
#pragma cplusplus on
        if (((u32) M2C_FIELD(temp_r27, u32 *, 0x454) == (u32) M2C_FIELD(arg0, u32 *, 0x454)) && ((inactive = SelectionIsInactive(temp_r27)) != 0 || ((s32) M2C_FIELD(temp_r27, s32 *, 0x94) == 0x4E25)) && (((u32) (fn_801CC084(M2C_FIELD(temp_r27, s32 *, 0x94)) == 0) != 1) || (temp_r27 == temp_r31) || (arg0 == temp_r31)) && (((s32) M2C_FIELD(temp_r31, s32 *, 0x94) != 0x75) || (arg0 == temp_r31)) && (M2C_FIELD(temp_r27, u32 *, 0x54) & 0x10000)) {
            fn_801C8D28(temp_r27);
            fn_801C8D28(arg0);
            temp_f1 = M2C_FIELD(arg0, f32 *, 0x264);
            temp_f30 = temp_f1 + M2C_FIELD(temp_r27, f32 *, 0x264);
            if (fn_80377728((u8*)arg0 + 0xBC, (u8*)temp_r27 + 0xBC) < (temp_f31 + temp_f30)) {
                return temp_r27;
            }
        }
#pragma cplusplus reset
}
return 0;

}
#pragma global_optimizer reset
void *fn_800EFFD0(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803F7AB8[];

    fn_80192BB8(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F7AB8;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F7AB8 + 0x38;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xAC) & 0x40) {
        M2C_FIELD(arg0, s32 *, 0x48) |= 0x18;
    }
    return arg0;
}

void *fn_800F0030(void *arg0, s32 arg1) {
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

void *fn_800F009C(void *arg0, s32 arg1) {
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

M2C_UNK fn_800F0104(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    void *fn_800A6B60();
    extern u8 lbl_803F7A8C[];
    extern u8 lbl_803BC218[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F7A8C;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803F7A8C + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x4349445A;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(fn_800A6B60(), s32 *, 0x18) |= 0x0EF08000;
    fn_8000ECA8(lbl_803BC218);
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
void *fn_800F0188(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803F7A8C[];
    extern u8 lbl_803BC218[];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F7A8C;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803F7A8C + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x4E20);
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(lbl_803BC218 + 0x27);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_800F0230(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x08000000);
}

void fn_800F0240(void) {

}

s32 fn_800F0244(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_800F025C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_800F0274(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_800F0104(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x38);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return fn_800F0104(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

void fn_800F02D4(void) {

}

void fn_800F02D8(void) {

}

s32 fn_800F02DC(void) {
    return 1;
}

s32 fn_800F02E4(void) {
    return 0;
}

s32 fn_800F02EC(void) {
    return 0;
}

s32 fn_800F02F4(void *arg0) {
    extern void *lbl_8056FF68;
    return M2C_FIELD(arg0, s32 *, 0x454) == M2C_FIELD(lbl_8056FF68, s32 *, 8);
}

void fn_800F0310(void) {

}

void fn_800F0468(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F0314(void *, s32);
    fn_800F0314((void *)(arg0 - 0x34), arg1);
}

void fn_800F0470(s32 arg0) {
    M2C_UNK fn_801BC2B8(s32);
    fn_801BC2B8(arg0 - 0x34);
}

void fn_800F0478(s32 arg0) {
    M2C_UNK fn_801BC388(s32);
    fn_801BC388(arg0 - 0x34);
}

void fn_800F0480(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F038C(void *, s32);
    fn_800F038C((void *)(arg0 - 0x34), arg1);
}

s32 fn_800F0314(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

s32 fn_800F038C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
void *fn_800F03FC(void *arg0, s32 arg1) {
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
#pragma dont_inline off

void fn_800F0488(s32 arg0, s32 arg1) {
    void *fn_800F0188(void *, s32);
    fn_800F0188((char *) arg0 - 0x14, arg1);
}

void fn_800F0490(s32 arg0, s32 arg1) {
    void *fn_800F03FC(void *, s32);
    fn_800F03FC((void *) (arg0 - 0x34), arg1);
}

void fn_800F0498(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F0508();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F0508(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800F0508(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F7BF0;
    *(void **)((char *)arg0 + 0x34) = lbl_803F7BF0 + 0x38;
    return arg0;
}

s32 fn_800F054C(void) {
    return 0;
}

s32 fn_800F0554(void) {
    return 0;
}

s32 fn_800F055C(void) {
    return 0;
}

#pragma dont_inline on
M2C_UNK fn_800F0564(void *arg0, s32 arg1) {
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

void fn_800F05DC(s32 arg0) {
    M2C_UNK fn_800F0564();
    fn_800F0564(arg0 - 0x34);
}

void fn_800F05E4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F0654();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F0654(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803F7D34[];
void *fn_800F0654(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F7D34;
    *(void **)((char *)arg0 + 0x34) = lbl_803F7D34 + 0x38;
    return arg0;
}

void *fn_800F0698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F0728(void *, s32, s32, s32, s32);
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F0728(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_800F0718(void *arg0) {
    M2C_UNK fn_801BD908(void *, const char *, f32);
    extern const char lbl_803BC268[];
    extern const f32 lbl_805723A8;
    fn_801BD908(arg0, lbl_803BC268, lbl_805723A8);
}

void *fn_800F0728(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803F7CD8[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F7CD8;
    *(void **)((char *)arg0 + 0x34) = lbl_803F7CD8 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 0x20;
    return arg0;
}

void *fn_800F0778(void *arg0, s32 arg1) {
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

#pragma fp_contract off
void fn_800F07E4(void *arg0) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    f32 fn_80377728(void *, void *);
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_803BC278[];
    extern const f32 lbl_803BC288[];
    extern const f32 lbl_805723AC, lbl_805723B0;
    void *obj;
    u32 count;
    void **list;
    const f32 *arr;
    u32 i;
    void *actor;
    u32 j;
    f32 height;
    f32 distance;
    f32 y;

    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    list = (void **) (lbl_8056FFBC + 0xBB4);
    if ((void *) lbl_8056FF88 != NULL) {
        obj = M2C_FIELD((void *) lbl_8056FF88, void **, 0x88);
    } else {
        obj = NULL;
    }
    if (obj != NULL) {
        fn_801AF97C(obj, 0);
        for (i = 0; i < count; i++) {
            actor = list[i];
            height = M2C_FIELD(actor, f32 *, 0x264);
            height = fn_80377728((void *) (lbl_8056FFBC + 0x550), (u8 *) actor + 0xBC) - height;
            distance = fn_801AFD10(obj, M2C_FIELD(arg0, void **, 0x4C), actor, 0, M2C_FIELD(arg0, s32 *, 0x60), 1);
            if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x65 &&
                 (u32) M2C_FIELD(arg0, s32 *, 0x60) <= 1) ||
                (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x6D &&
                 (u32) M2C_FIELD(arg0, s32 *, 0x60) <= 3)) {
                fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                    lbl_803BC278[M2C_FIELD(arg0, s32 *, 0x60)] + lbl_805723AC * height, distance, lbl_805723B0);
            } else {
                height = lbl_805723AC * height;
                arr = lbl_803BC288;
                for (j = 0; j < 6; j++, arr++) {
                    y = *arr + height;
                    if (!j) {
                        fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                            y, distance, lbl_805723B0);
                    } else {
                        fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                            y, lbl_805723B0, lbl_805723B0);
                    }
                }
            }
        }
    }
}
#pragma fp_contract reset

#pragma cplusplus on
extern "C" void fn_800F09BC(void *arg0) {
    u32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0x60);
    M2C_FIELD(arg0, s32 *, 0x48) |= 0x10;
    if (temp_r4 >= 2U) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(temp_r4 + 8);
    }
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(M2C_FIELD(arg0, u32 *, 0x60) + 0xA, 1, -1);
}
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_800F0A38(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800F0AB0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *) arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}
#pragma dont_inline off

void fn_800F0B20(s32 arg0, s32 arg1) {
    s32 fn_800F0A38(void *, s32);
    fn_800F0A38((char *) arg0 - 0x34, arg1);
}

void fn_800F0B28(s32 arg0, s32 arg1) {
    s32 fn_800F0AB0(void *, s32);
    fn_800F0AB0((char *) arg0 - 0x34, arg1);
}

void fn_800F0B30(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F0BA0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F0BA0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803F7E78[];
void *fn_800F0BA0(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F7E78;
    *(void **)((char *)arg0 + 0x34) = lbl_803F7E78 + 0x38;
    return arg0;
}

void *fn_800F0BE4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F0C64();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F0C64(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

extern u8 lbl_803F7E18[];
void *fn_800F0C64(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F7E18;
    *(void **)((char *)arg0 + 0x34) = lbl_803F7E18 + 0x38;
    return arg0;
}

#pragma push
#pragma cats on
void fn_800F0CA8(void *arg0, s32 arg1) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_805723B8;
    extern const f32 lbl_805723BC;
    void *g;
    void *p;
    void *other;
    void *obj;
    s32 type;

    obj = M2C_FIELD(arg0, void **, 0x4C);
    type = M2C_FIELD(obj, s32 *, 0x94);
    if (type == 0x66) {
        if (arg1 != 0x2E) goto out;
    } else if (type == 0x6E) {
        if (arg1 != 0x30) goto out;
    }
    g = (void *) lbl_8056FF88;
    other = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    p = g != NULL ? M2C_FIELD(g, void **, 0x88) : NULL;
    if (p != NULL) {
        fn_801AF724(p, M2C_FIELD(obj, s32 *, 0x90), M2C_FIELD(other, s32 *, 0x90), 0, 1,
                    lbl_805723B8, lbl_805723BC, lbl_805723BC);
    }
out:
    return;
}
#pragma cplusplus reset
#pragma pop

void fn_800F0D20(void) {

}

#pragma dont_inline on
M2C_UNK fn_800F0D24(void *arg0, s32 arg1) {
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
s32 fn_800F0D9C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *) arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}
#pragma dont_inline off

void fn_800F0E0C(s32 arg0) {
    M2C_UNK fn_800F0D24();
    fn_800F0D24(arg0 - 0x34);
}

void fn_800F0E14(s32 arg0, s32 arg1) {
    s32 fn_800F0D9C(void *, s32);
    fn_800F0D9C((char *) arg0 - 0x34, arg1);
}

void fn_800F0E1C(s32 arg0, s32 arg1) {
    void fn_800F0CA8(void *, s32);
    fn_800F0CA8((char *) arg0 - 0x34, arg1);
}

void fn_800F0E24(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F0E94();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F0E94(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803F7FBC[];
void *fn_800F0E94(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F7FBC;
    *(void **)((char *)arg0 + 0x34) = lbl_803F7FBC + 0x38;
    return arg0;
}

void *fn_800F0ED8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F1068();
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F1068(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

M2C_UNK fn_800F0F58(s32 arg0,s32 arg1) {
 M2C_UNK fn_8039E28C(void *);
 M2C_UNK fn_8039E338(void *,void *,void *);
 M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
 M2C_UNK fn_8039E414(void *,void *);
 M2C_UNK fn_8039E2A8(void *,void *,void *);
 void fn_8039E9C0(void *,void *,s32);
 M2C_UNK fn_8019A3D0(void *,s32);
 M2C_UNK fn_801BC388(s32);
 extern s32 lbl_8056FFBC;
 extern f32 lbl_805723C0;
 f32 matrix[12]; s32 v[4];
 void *owner; void *temp; s32 base;
 if(arg1==0x10) {
 owner=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
 temp=M2C_FIELD(owner,void **,0x46C);
 if(temp) owner=temp;
 fn_8039E28C(matrix);
 v[2]=0;v[0]=0;v[1]=0;v[3]=0;*(f32 *)&v[2]=lbl_805723C0;
 fn_8039E338(matrix,matrix,v);
 fn_8039E9C0(matrix,matrix,0x8000);
 base=lbl_8056FFBC;
 fn_8039E28C((void *)(base+0xB80));
 fn_8039E338((void *)(base+0xB80),(void *)(base+0xB80),(u8 *)owner+0xBC);
 fn_8039EA48((void *)(base+0xB80),(void *)(base+0xB80),M2C_FIELD(owner,s32 *,0xEC),M2C_FIELD(owner,s32 *,0xF0),M2C_FIELD(owner,s32 *,0xF4));
 fn_8039E414((void *)(base+0xB80),(void *)(base+0xB80));
 fn_8039E2A8((void *)(base+0xB80),matrix,(void *)(base+0xB80));
 fn_8019A3D0((u8 *)arg0+0x34,arg1);
 return;
 }
 ((M2C_UNK (*)(void *,s32))fn_801BC388)((void *)arg0,arg1);
}

void *fn_800F1068(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803F7F60[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F7F60;
    *(void **)((char *)arg0 + 0x34) = lbl_803F7F60 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 0x20;
    return arg0;
}

#pragma fp_contract off
void fn_800F10B8(void *arg0) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_8039E128(f32);
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_803BC2A0[];
    extern const f32 lbl_805723C4, lbl_805723C8, lbl_805723CC;
    void **list;
    u32 count;
    void *obj;
    u32 i;
    void *actor;
    s32 kind;
    f32 scale, height, distance, base;

    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    list = (void **) (lbl_8056FFBC + 0xBB4);
    if ((void *) lbl_8056FF88 != NULL) {
        obj = M2C_FIELD((void *) lbl_8056FF88, void **, 0x88);
    } else {
        obj = NULL;
    }
    if (obj != NULL) {
        fn_801AF97C(obj, 0);
        scale = lbl_805723C4;
        base = lbl_803BC2A0[4];
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            distance = fn_801AFD10(obj, M2C_FIELD(arg0, void **, 0x4C), actor, 0, M2C_FIELD(arg0, s32 *, 0x60), 1);
            kind = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
            if ((kind == 0x67 && (u32) M2C_FIELD(arg0, s32 *, 0x60) <= 1) ||
                (kind == 0x6F && (u32) M2C_FIELD(arg0, s32 *, 0x60) <= 3)) {
                height = M2C_FIELD(actor, f32 *, 0x264);
                fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                    lbl_803BC2A0[M2C_FIELD(arg0, s32 *, 0x60)] + scale * (fn_80377728((void *) (lbl_8056FFBC + 0x550), (u8 *) actor + 0xBC) - height),
                    distance, lbl_805723C8);
            } else {
                fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                    base + fn_8039E128(lbl_805723CC), distance, lbl_805723C8);
            }
        }
    }
}
#pragma fp_contract reset

#pragma dont_inline on
M2C_UNK fn_800F1260(void *arg0, s32 arg1) {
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
s32 fn_800F12D8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *) arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}
#pragma dont_inline off

void fn_800F1348(s32 arg0) {
    M2C_UNK fn_800F1260();
    fn_800F1260(arg0 - 0x34);
}

void fn_800F1350(s32 arg0) {
    M2C_UNK fn_800F0F58();
    fn_800F0F58(arg0 - 0x34);
}

void fn_800F1358(s32 arg0, s32 arg1) {
    s32 fn_800F12D8(void *, s32);
    fn_800F12D8((char *) arg0 - 0x34, arg1);
}

void fn_800F1360(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F13D0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F13D0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803F80FC[];
void *fn_800F13D0(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F80FC;
    *(void **)((char *)arg0 + 0x34) = lbl_803F80FC + 0x38;
    return arg0;
}

void *fn_800F1414(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F1494(void *, s32, s32, s32, s32);
    void *obj;

    if (arg1 == 0xE) {
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            return fn_800F1494(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void *fn_800F1494(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803F80A0[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F80A0;
    *(void **)((char *)arg0 + 0x34) = lbl_803F80A0 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 0x20;
    return arg0;
}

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
void fn_800F14E4(void *arg0) {
    typedef struct { s32 v[4]; } Vec4;
    typedef struct { u8 pad[0x4C]; u8 *owner; u8 pad2[0x10]; u32 mode; } Self;
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801C8D28(void*);
    f32 fn_80377728(void *, void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    f32 fn_80381560(s32);
    f32 fn_8039DF18(f32);
    s32 fn_8039E0C4(f32, f32);
    M2C_UNK fn_8039E414(void *, void *);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_803BC2B8[];
    extern const f32 lbl_805723D0, lbl_805723D4, lbl_805723D8, lbl_805723DC, lbl_805723E0, lbl_805723E4;
    Vec4 dir;
    Vec4 tmp;
    f32 mtx[12];
    u8 *owner;
    u8 *matrix;
    u32 value;
    void *obj;
    u32 count;
    void **list;
    u32 i;
    u8 *actor;

    Self *self;
    void *eff;
    s32 ang;
    u16 raw;
    s32 rawi;
    f32 base, distance, offset, angle, height, scale;

    self = arg0;
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    list = (void **) (lbl_8056FFBC + 0xBB4);
    obj = GetCamera_800F14E4();
    if (obj == NULL) {
        return;
    }
    fn_801AF97C(obj, 0);
    owner=self->owner;
    if ((M2C_FIELD(owner, s32 *, 0x94) == 0x68 && self->mode <= 1) || (M2C_FIELD(owner, s32 *, 0x94) == 0x70 && self->mode <= 3)) {
        if (self->mode == 0 || self->mode == 2) {
u8 *src=M2C_FIELD(owner,u8**,0x46C); if(src) {fn_801C8D28(src);matrix=src+0x150;} else {fn_801C8D28(owner);matrix=owner+0x150;}
            fn_8039E9C0(mtx, matrix, -0x4000);
            fn_8039E414(mtx, mtx);
        } else {
u8 *src=M2C_FIELD(owner,u8**,0x46C); if(src) {fn_801C8D28(src);matrix=src+0x150;} else {fn_801C8D28(owner);matrix=owner+0x150;}
            fn_8039E414(mtx, matrix);
        }
        base = lbl_803BC2B8[self->mode];
        value = GetParam_800F14E4(self->owner, self->mode + 0x1B);
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            distance = fn_801AFD10(obj, self->owner, actor, 0, self->mode, 1);
            fn_803A1240(&tmp, actor + 0xBC, self->owner + 0xBC);
            dir = tmp;
            fn_8039E750(&dir, mtx, &dir);
            rawi = fn_8039E0C4(*(f32 *) &dir.v[0], *(f32 *) &dir.v[2]);
            raw = rawi;
            ang = raw | 0xFFFF0000;
            if (rawi >= 0) {
                ang = raw;
            }
            if (ang >= 0x8000) {
                ang -= 0xFFFF;
            } else if (ang < -0x8000) {
                ang += 0xFFFF;
            }
            if ((ang < 0 ? -ang : ang) < 0x38E) {
                ang = 0;
            }
            switch (self->mode) {
            case 0:
            case 2:
                if (ang < 0) {
                    ang += 0x10000;
                }
                offset = lbl_805723D4 * fn_8039DF18(lbl_805723D0 * fn_80381560(ang)) / lbl_805723D8;
                break;
            case 1:
            case 3:
                if (ang > 0) {
                    ang -= 0x10000;
                }
                offset = lbl_805723DC * fn_8039DF18(lbl_805723D0 * fn_80381560(ang)) / lbl_805723D8;
                break;
            }
            angle = base + offset;
            fn_801AF724(obj, M2C_FIELD(self->owner, s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                angle, distance, lbl_805723E0);
            eff = fn_801B3700(self->owner, value, self->mode + 0x2774, 0);
            if (eff != NULL) {
                M2C_FIELD(eff, f32 *, 0xFC) = angle;
                fn_801B3040(eff, M2C_FIELD(actor, s32 *, 0x90), -1);
            }
        }
    } else {
        height = lbl_803BC2B8[4];
        for (i = 0; i < count; list++, i++) {
            actor = *list;
            offset = fn_801AFD10(obj, self->owner, actor, 0, self->mode, 1);
            angle = M2C_FIELD(actor, f32 *, 0x264);
            fn_801AF724(obj, M2C_FIELD(self->owner, s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 0, 1,
                height + lbl_805723E4 * (fn_80377728(self->owner + 0xBC, actor + 0xBC) - angle),
                offset, lbl_805723E0);
        }
    }
}
#pragma fp_contract reset

#pragma dont_inline on
s32 fn_800F1958(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F19D0(void *arg0, s32 arg1) {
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

void fn_800F1A40(s32 arg0, s32 arg1) {
    s32 fn_800F1958(void *, s32);
    fn_800F1958((char *) arg0 - 0x34, arg1);
}

void fn_800F1A48(s32 arg0) {
    M2C_UNK fn_800F19D0();
    fn_800F19D0(arg0 - 0x34);
}

void fn_800F1A50(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F1AC0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F1AC0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803F81E0[];
void *fn_800F1AC0(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F81E0;
    *(void **)((char *)arg0 + 0x34) = lbl_803F81E0 + 0x38;
    return arg0;
}

#pragma dont_inline on
s32 fn_800F1B04(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}
#pragma dont_inline off

void fn_800F1B7C(s32 arg0, s32 arg1) {
    s32 fn_800F1B04(void *, s32);
    fn_800F1B04((char *) arg0 - 0x34, arg1);
}

void fn_800F1B84(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F1BF4();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800F1BF4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800F1BF4(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803F82C8[];

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F82C8;
    *(void **)((char *)arg0 + 0x34) = lbl_803F82C8 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    return arg0;
}

void fn_800F1C40(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    fn_801BC2B8((s32) arg0);
    switch (arg1) {
    case 12:
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x0) == 1 && M2C_FIELD(lbl_8056FF68, s32 *, 0xC) == 1) {
            if ((u32) M2C_FIELD(lbl_8056FFBC, s32 *, 0x68) == (u32) arg0) {
                M2C_FIELD(arg0, s32 *, 0xFC) = M2C_FIELD(arg0, s32 *, 0xEC);
                M2C_FIELD(arg0, s32 *, 0x100) = M2C_FIELD(arg0, s32 *, 0xF0);
                M2C_FIELD(arg0, s32 *, 0x104) = M2C_FIELD(arg0, s32 *, 0xF4);
                M2C_FIELD(arg0, s32 *, 0x108) = M2C_FIELD(arg0, s32 *, 0xF8);
                M2C_FIELD(arg0, s32 *, 0xEC) = 0;
                M2C_FIELD(arg0, s32 *, 0xF0) = 0x4000;
                M2C_FIELD(arg0, s32 *, 0xF4) = 0;
                M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
                M2C_FIELD(arg0, s32 *, 0x4CC) = 1;
                break;
            }
            if ((u32) M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB4) == (u32) arg0) {
                M2C_FIELD(arg0, s32 *, 0xFC) = M2C_FIELD(arg0, s32 *, 0xEC);
                M2C_FIELD(arg0, s32 *, 0x100) = M2C_FIELD(arg0, s32 *, 0xF0);
                M2C_FIELD(arg0, s32 *, 0x104) = M2C_FIELD(arg0, s32 *, 0xF4);
                M2C_FIELD(arg0, s32 *, 0x108) = M2C_FIELD(arg0, s32 *, 0xF8);
                M2C_FIELD(arg0, s32 *, 0xEC) = 0;
                M2C_FIELD(arg0, s32 *, 0xF0) = 0xC000;
                M2C_FIELD(arg0, s32 *, 0xF4) = 0;
                M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
                M2C_FIELD(arg0, s32 *, 0x4CC) = 1;
            }
        }
        break;
    case 13:
        if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
            M2C_FIELD(arg0, s32 *, 0xEC) = M2C_FIELD(arg0, s32 *, 0xFC);
            M2C_FIELD(arg0, s32 *, 0xF0) = M2C_FIELD(arg0, s32 *, 0x100);
            M2C_FIELD(arg0, s32 *, 0xF4) = M2C_FIELD(arg0, s32 *, 0x104);
            M2C_FIELD(arg0, s32 *, 0xF8) = M2C_FIELD(arg0, s32 *, 0x108);
            M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
        }
        break;
    }
}

#pragma dont_inline on
s32 fn_800F1DC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}
#pragma dont_inline off

void fn_800F1E3C(s32 arg0, s32 arg1) {
    s32 fn_800F1DC4(void *, s32);
    fn_800F1DC4((char *) arg0 - 0x34, arg1);
}

void fn_800F1E44(s32 arg0, s32 arg1) {
    void fn_800F1C40(void *, s32);
    fn_800F1C40((void *) (arg0 - 0x34), arg1);
}

void fn_800F1E4C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F1EBC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F1EBC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803F83B0[];
void *fn_800F1EBC(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F83B0;
    *(void **)((char *)arg0 + 0x34) = lbl_803F83B0 + 0x38;
    return arg0;
}

#pragma push
#pragma peephole off
s32 fn_800F1F00(s32 arg0, s32 arg1) {
    s32 fn_801A7E28(s32, s32);
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x73) {
        temp_r0 = M2C_FIELD(arg1, s32 *, 0x94);
        if (0x4E3B <= temp_r0 && 0x4E3E >= temp_r0) {
            return 0;
        }
    }
    return fn_801A7E28(arg0, arg1);
}
#pragma pop

#pragma dont_inline on
M2C_UNK fn_800F1F30(void *arg0, s32 arg1) {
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

void fn_800F1FA8(s32 arg0) {
    M2C_UNK fn_800F1F30();
    fn_800F1F30(arg0 - 0x34);
}

void fn_800F1FB0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F2020();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800F2020(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800F2020(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803F8594[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F8594;
    *(void **)((char *)arg0 + 0x34) = lbl_803F8594 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_800F206C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F25D4();
    void *fn_800F2414();
    void *fn_800F283C();
    extern s32 lbl_8056FFBC;
    s32 *temp_r3;
    s32 var_r0;
    s32 var_r3_2;
    void *p;

    switch (arg1) {
    case 14:
        temp_r3 = M2C_FIELD((void *) lbl_8056FFBC, s32 **, 0xD40);
        if (temp_r3 != NULL) {
            var_r0 = *temp_r3;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (temp_r3 != NULL) {
                var_r3_2 = *temp_r3;
            } else {
                var_r3_2 = 0;
            }
            if (M2C_FIELD(var_r3_2, s32 *, 0x94) == 0x4E23) {
                p = fn_8001787C(0x64);
                if (p) {
                    p = fn_800F25D4(p, arg0, arg1, arg2, arg3);
                }
                return (s32) p;
            }
        }
        break;
    case 7:
        p = fn_8001787C(0x64);
        if (p) {
            p = fn_800F2414(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        p = fn_8001787C(0x74);
        if (p) {
            p = fn_800F283C(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

s32 fn_800F2194(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x4CC);
    return 4;
}

s32 fn_800F21A4(void *arg0, s32 *arg1) {
    void fn_800F2330(void *);
    s32 temp_r0;

    temp_r0 = *arg1;
    M2C_FIELD(arg0, s32 *, 0x4CC) = temp_r0;
    if (temp_r0 >= 0) {
        fn_800F2330(arg0);
    }
    return 4;
}

void fn_800F21D8(void *arg0) {
M2C_UNK fn_803ABC68(); s32 fn_8019F284(s32,s32);
M2C_UNK fn_801C8D28(void *); M2C_UNK fn_8036AF3C(s32,f32);
extern s32 lbl_8056FFBC;
s32 offset; u32 i; void *obj; s32 flagsB; s32 flagsA;
fn_803ABC68(arg0);
if(M2C_FIELD(arg0,s32 *,0x4CC)>=0) {
obj=(void *)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32 *,0x4CC));
if(obj!=NULL) {
M2C_FIELD(obj,f32 *,188)=M2C_FIELD(arg0,f32 *,188);
M2C_FIELD(obj,f32 *,192)=M2C_FIELD(arg0,f32 *,192);
M2C_FIELD(obj,f32 *,196)=M2C_FIELD(arg0,f32 *,196);
M2C_FIELD(obj,f32 *,200)=M2C_FIELD(arg0,f32 *,200);
flagsA = M2C_FIELD(obj,s32 *,0xA4)|0x2000000;
M2C_FIELD(obj,s32 *,0xA4)=flagsA;
flagsB = M2C_FIELD(obj,s32 *,0xB0)|0x40;
M2C_FIELD(obj,s32 *,0xB0)=flagsB;
M2C_FIELD(obj,s32 *,236)=M2C_FIELD(arg0,s32 *,236);
M2C_FIELD(obj,s32 *,240)=M2C_FIELD(arg0,s32 *,240);
M2C_FIELD(obj,s32 *,244)=M2C_FIELD(arg0,s32 *,244);
M2C_FIELD(obj,s32 *,248)=M2C_FIELD(arg0,s32 *,248);
M2C_FIELD(obj,s32 *,0xA4)=flagsA;
M2C_FIELD(obj,s32 *,0xB0)=flagsB;
fn_801C8D28(obj);
for(i=0,offset=0;i<M2C_FIELD(arg0,u32 *,0x1B0);offset+=12,i++)
fn_8036AF3C(M2C_FIELD(M2C_FIELD(arg0,u8 **,0x1AC)+offset,s32 *,0),M2C_FIELD(arg0,f32 *,0x1C8));
}
}
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_800F22C8(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern const f32 lbl_805723E8;

    fn_801BC2B8(arg0);
    if (arg1 == 2 && M2C_FIELD(arg0, s32 *, 0x3F8) == 7) {
        fn_801A5B18((void *) arg0, 6, 0, 0, 1, lbl_805723E8);
    }
}

#pragma cplusplus on
extern "C" s32 fn_8019F284(s32, s32);
extern "C" void fn_800F2330(void *arg0) {
    extern s32 lbl_8056FFBC;
    ActorVt *obj;

    if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
        obj = (ActorVt *) fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4CC));
        if (obj != NULL) {
            M2C_FIELD(obj, s32 *, 0x54) &= ~0x10000;
            M2C_FIELD(obj, s32 *, 0x54) &= ~2;
            obj->v49();
            ((ActorVt *) arg0)->v23();
            M2C_FIELD(arg0, s32 *, 0x60) &= ~0x20;
        }
    }
}
#pragma cplusplus reset

#pragma pop

void fn_800F23B8(void *arg0) {
    f32 fn_800B4758(s32);
    M2C_UNK fn_801BFB38();
    f32 temp_f1;

    fn_801BFB38();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
        temp_f1 = fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7AC);
        M2C_FIELD(arg0, f32 *, 0x3D0) = (f32) (M2C_FIELD(arg0, f32 *, 0x3D0) * temp_f1);
        M2C_FIELD(arg0, f32 *, 0x3CC) = (f32) (M2C_FIELD(arg0, f32 *, 0x3CC) * temp_f1);
    }
}

void *fn_800F2414(void *arg0,void *arg1) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3630(void *, void *);
    void fn_80198684(void);
    extern u8 lbl_803F8540[];
    void *owner;
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    fn_801978CC(arg0,arg1);
    M2C_FIELD(arg0,void**,0x10)=lbl_803F8540;
    M2C_FIELD(arg0,void**,0x34)=lbl_803F8540+0x38;
    if(M2C_FIELD(arg1,s32*,0x4CC)>=0) {
    owner=M2C_FIELD(arg0,void**,0x4C);
    if(M2C_FIELD(owner,void**,0x21C)==NULL) value=0;
    else {
    index=fn_801B2D10(owner,0x49);
    table=M2C_FIELD(owner,void**,0x21C);
    if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
    else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
    if(entry) {
    if(M2C_FIELD(entry,u8*,9)==0) value=0;
    else value=M2C_FIELD(entry,s32*,4);
    } else value=0;
    }
    obj=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x4E20,0);
    if(obj) {
    fn_801B3040(obj,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),-1);
    M2C_FIELD(obj,u32*,0xE8)|=1;
    fn_801B3630(obj,&fn_80198684);
    }
    }
    return arg0;
}

void *fn_800F252C(void *arg0, s32 arg1) {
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

void fn_800F2598(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80197A08();

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20);
    fn_80197A08(arg0);
}

void *fn_800F25D4(void *arg0, void *arg1) {
    M2C_UNK fn_801B1148(s32,s32,s32,s32);
    M2C_UNK fn_801CBE8C();
    extern s32 lbl_8056FFBC;
    void *p;
    void **list;
    fn_801BE204(arg0,arg1);
    M2C_FIELD(arg0,void **,0x10) = lbl_803F84EC;
    M2C_FIELD(arg0,void **,0x34) = lbl_803F84EC+0x38;
    M2C_FIELD(arg0,s32 *,0x60) = 0;
    fn_801B1148(M2C_FIELD(arg0,s32 *,0x4C),0x48,0,-1);
    p = M2C_FIELD(arg0,void **,0x4C);
    M2C_FIELD(p,u32 *,0xB0) &= ~0x8000000;
    list = M2C_FIELD(lbl_8056FFBC,void ***,0xD40);
    if (list != NULL) p = *list; else p = NULL;
    M2C_FIELD(p,u32 *,0xB0) |= 4;
    M2C_FIELD(arg1,s32 *,0x4CC) = M2C_FIELD(p,s32 *,0x90);
    fn_801BFED8(arg1,0);
    fn_801CBE8C((s32)arg1);
    fn_800F2330(arg1);
    fn_801B2C3C((s32)arg1,0,0x43);
    fn_801B2C3C((s32)arg1,2,0x44);
    fn_801B2C3C((s32)arg1,9,0x44);
    fn_801B2C3C((s32)arg1,8,0x44);
    fn_801B2C3C((s32)arg1,3,0x45);
    fn_801B2C3C((s32)arg1,10,0x46);
    fn_801B2C3C((s32)arg1,12,0x47);
    ActorVt_v18(M2C_FIELD(arg0,void **,0x4C),12);
    return arg0;
}

void fn_800F2724(void *arg0) {
    M2C_UNK fn_801BE2D0();
    void *temp_r3;

    fn_801BE2D0();
    temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x08000000);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801BFC14(s32);
extern "C" void fn_800F2760(void *arg0) {
    void *owner;

    fn_803ABC68(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x60)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x60) = 1;
    case 1:
        owner = M2C_FIELD(arg0, void **, 0x4C);
        if ((M2C_FIELD(M2C_FIELD(owner, void **, 0x1A8), s32 *, 0x48) == 0 ? 1 : M2C_FIELD(owner, s32 *, 0xB0) & 0x80000000) == 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = 2;
    case 2:
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0xD);
        fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
        M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
        M2C_FIELD(arg0, s32 *, 0x60) += 1;
        break;
    }
}
#pragma cplusplus reset

s32 fn_800F2820(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x60) >= 2;
}

void *fn_800F283C(void *arg0, void *arg1) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CBE8C(s32);
    extern u8 lbl_803F8498[];
    extern s32 lbl_8056FFBC;
    void *obj;

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F8498;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F8498 + 0x38;
    if (M2C_FIELD(arg1, s32 *, 0x4CC) >= 0) {
        obj = (void *) fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg1, s32 *, 0x4CC));
        M2C_FIELD(arg1, s32 *, 0x4CC) = -1;
        M2C_FIELD(obj, f32 *, 0xBC) = M2C_FIELD(arg1, f32 *, 0xBC);
        M2C_FIELD(obj, f32 *, 0xC0) = M2C_FIELD(arg1, f32 *, 0xC0);
        M2C_FIELD(obj, f32 *, 0xC4) = M2C_FIELD(arg1, f32 *, 0xC4);
        M2C_FIELD(obj, f32 *, 0xC8) = M2C_FIELD(arg1, f32 *, 0xC8);
        M2C_FIELD(obj, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
        fn_801CBE8C((s32) obj);
        M2C_FIELD(obj, u32 *, 0x54) |= 0x10002;
        fn_801C8D28(obj);
        ActorVt_v48(obj);
        M2C_FIELD(obj, u32 *, 0xB0) &= ~4;
    }
    return arg0;
}

void fn_800F292C(void) {

}

s32 fn_800F2930(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 0x4CC) >> 0x1FU) ^ 1;
}

s32 fn_800F2940(void *arg0, void *arg1) {
    s32 fn_801A7E28();

    if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x94) == 0x4E23) {
        return 1;
    }
    return fn_801A7E28();
}

#pragma dont_inline on
M2C_UNK fn_800F2970(void *arg0, s32 arg1) {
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
s32 fn_800F29E8(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *) arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
void *fn_800F2A58(void *arg0, s32 arg1) {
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

#pragma dont_inline on
M2C_UNK fn_800F2AC4(void *arg0, s32 arg1) {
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

void fn_800F2B34(s32 arg0) {
    M2C_UNK fn_800F2970();
    fn_800F2970(arg0 - 0x34);
}

void fn_800F2B3C(s32 arg0) {
    M2C_UNK fn_800F22C8();
    fn_800F22C8(arg0 - 0x34);
}

void fn_800F2B44(s32 arg0, s32 arg1) {
    s32 fn_800F29E8(void *, s32);
    fn_800F29E8((char *) arg0 - 0x34, arg1);
}

void fn_800F2B4C(s32 arg0, s32 arg1) {
    void *fn_800F2A58(void *, s32);
    fn_800F2A58((void *) (arg0 - 0x34), arg1);
}

void fn_800F2B54(s32 arg0) {
    M2C_UNK fn_800F2AC4();
    fn_800F2AC4(arg0 - 0x34);
}

void fn_800F2B5C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F2BCC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_800F2BCC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800F2BCC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_8039E1C8(M2C_UNK);
    f32 fn_8039E128(f32);
    extern u8 lbl_803F86CC[];
    extern const f32 lbl_805723F4;
    extern const f32 lbl_805723F0;
    f32 temp_f1;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F86CC;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F86CC + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = ((s32 (*)(s32, u8 *)) fn_8039E1C8)(0x10000, lbl_803F86CC);
    temp_f1 = fn_8039E128(lbl_805723F4);
    M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_805723F0 + temp_f1;
    return arg0;
}

void fn_800F2C30(void *arg0) {
void *fn_8036B098();
M2C_UNK fn_8036B10C(s32, s32, void *);
s32 fn_80381544(f32);
void fn_8039E9C0(void *, void *, s32);
extern void *lbl_8056FFC8;
extern f32 lbl_805723F8, lbl_805723FC;
M2C_UNK sp8[12];
f32 var_f1, var_f2;
s32 temp_r3, temp_r5;
if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000U) var_f2=lbl_805723F8;
else var_f2=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
temp_r3=fn_80381544(lbl_805723FC*(M2C_FIELD(arg0,f32 *,0x4D0)*var_f2));
temp_r5=M2C_FIELD(arg0,s32 *,0xB0);
M2C_FIELD(arg0,s32 *,0x4CC)+=temp_r3;
if((temp_r5&0x04000000)||((temp_r5&0x20000000)&&!(temp_r5&0x40000000))){
fn_8039E9C0(sp8,fn_8036B098(M2C_FIELD(arg0,s32 *,0x1A8),2),temp_r3);
fn_8036B10C(M2C_FIELD(arg0,s32 *,0x1A8),2,sp8);
}else{
if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000U) var_f1=lbl_805723F8;
else var_f1=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
if(lbl_805723F8!=var_f1){
fn_8039E9C0(sp8,fn_8036B098(M2C_FIELD(arg0,s32 *,0x1A8),2),M2C_FIELD(arg0,s32 *,0x4CC));
fn_8036B10C(M2C_FIELD(arg0,s32 *,0x1A8),2,sp8);
}}
}

void *fn_800F2D58(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F2DD8(void *, s32, s32, s32, s32);
    void *obj;

    if (arg1 == 7) {
        obj = fn_8001787C(0x64);
        if (obj != NULL) {
            return fn_800F2DD8(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

#pragma cplusplus on
extern "C" void *fn_800F2DD8(void *arg0) {
    extern u8 lbl_803F8678[];

    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = lbl_803F8678;
    *(void **)((char *)arg0 + 0x34) = lbl_803F8678 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(2, 1, -1);
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800F2E48(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(2);
    fn_80197A08(arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_800F2E90(void *arg0, s32 arg1) {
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
M2C_UNK fn_800F2F08(void *arg0, s32 arg1) {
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

void fn_800F2F78(s32 arg0) {
    M2C_UNK fn_800F2E90();
    fn_800F2E90(arg0 - 0x34);
}

void fn_800F2F80(s32 arg0) {
    M2C_UNK fn_800F2F08();
    fn_800F2F08(arg0 - 0x34);
}

void fn_800F2F88(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F2FF8();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800F2FF8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800F2FF8(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8036BD48(s32, s32, s32);
    extern u8 lbl_803F88B4[];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F88B4;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F88B4 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x14, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0xB, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x16, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0xD, 1);
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800F3084(void *arg0) {
    DelObj *owned;

    owned = M2C_FIELD(arg0, DelObj **, 0x4CC);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x4CC) = NULL;
    }
    fn_801B3A84((s32) arg0, 0x2AF8);
    fn_801A47CC((s32) arg0);
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_800F30F0(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_8001787C(s32);
s32 fn_80199E2C(void*,void*,s32,s32,s32);
s32 fn_801B1148(s32,s32,s32,s32);
void *fn_800F4048(void*,s32);
extern u8 lbl_803F8860[];
void *p;
DelObj *old;
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return NULL;
switch(arg1) {
case 2:
p=fn_8001787C(0x60);
if(p) {
fn_80199E2C(p,arg0,arg1,arg2,arg3);
M2C_FIELD(p,void**,0x10)=lbl_803F8860;
M2C_FIELD(p,void**,0x34)=lbl_803F8860+0x38;
fn_801B1148(M2C_FIELD(p,s32*,0x4C),2,0,-1);
M2C_FIELD(p,u32*,0x48)|=2;
}
return p;
case 4:
old=M2C_FIELD(arg0,DelObj**,0x4CC);
if(old) {delete old;M2C_FIELD(arg0,void**,0x4CC)=0;}
p=fn_8001787C(0x6C);
if(p) p=((void *(*)(void*,void*,s32,s32,s32))fn_800F4048)(p,arg0,arg1,arg2,arg3);
return p;
}
return NULL;
#pragma cplusplus reset
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *fn_800F3208(void *arg0, s32 arg1) {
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

void *fn_800F3274(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803F87B0[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803F87B0;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803F87B0 + 0x38;
    }
    return temp_r3;
}

void fn_800F32D8(void *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_8001A7F8(s32, f32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572400;
    f32 v;
    void *p;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80572400;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        fn_8001A7F8(M2C_FIELD(arg0, s32 *, 0x4CC), v);
    }
}

void fn_800F333C(void) {
    M2C_UNK fn_801A5778();
    fn_801A5778();
}

void fn_800F3340(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_8036298C(s32, s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    extern s32 lbl_805709A0;
    f32 sp8[12];

    if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
        fn_801C8D28(arg0);
        fn_8039E270(sp8, (u8 *) arg0 + 0x150);
        fn_8039E29C(sp8);
        fn_80362950(lbl_805709A0);
        fn_8036298C(lbl_805709A0, (s32) sp8);
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0x4CC));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0x4CC));
        fn_80362968(lbl_805709A0);
    }
}

#pragma cplusplus on
#pragma opt_strength_reduction off
extern "C" void fn_800F33B8(void *arg0, s32 arg1) {
    void fn_800F3A24(void *);
    void fn_800F3C08(s32);
    void fn_800F3BB0(void *);
    void fn_800F3C10(void *);
    void fn_800F3C7C(void *);
    void fn_800F3DE4(void *);
    M2C_UNK fn_801B4334(s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801BC2B8(void *, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;

    if (arg1 == 0xD) {
        fn_800F3C08((s32) arg0);
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) == 0) {
            void *p = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
            if (M2C_FIELD(p, s32 *, 0x3F8) != 0x1C) {
                s32 v = M2C_FIELD(p, s32 *, 0x94);
                if (0x138C > v || 0x138D < v) {
                    if (v == 0x1389) {
                        fn_800F3C7C(arg0);
                    }
                } else {
                    fn_800F3DE4(arg0);
                }
            }
        }
    }
    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0:
        fn_800F3A24(arg0);
        break;
    case 0x2C:
        fn_800F3C10(arg0);
        break;
    case 0xC:
        fn_800F3BB0(arg0);
        break;
    case 0x57: {
        void *p = (void *) fn_801B4334((s32) arg0, 0x2AF8);
        if (p != NULL) {
            M2C_FIELD(p, u32 *, 0xE8) |= 8;
        }
        break;
    }
    case 0x5B: {
        void *p = (void *) fn_801B4334((s32) arg0, 0x2AF8);
        if (p != NULL) {
            M2C_FIELD(p, u32 *, 0xE8) &= ~8;
        }
        break;
    }
    case 0x43: {
        void *p = FindObject(0x1389);
        if (p != NULL && M2C_FIELD(p, s32 *, 0x3F8) == 0x15) {
            DelObj *child = M2C_FIELD(arg0, DelObj **, 0x4CC);
            if (child != NULL) {
                delete child;
                M2C_FIELD(arg0, void **, 0x4CC) = NULL;
            }
            fn_801B3A84((s32) arg0, 0x2AF8);
        }
        break;
    }
    }
}
#pragma opt_strength_reduction reset
#pragma cplusplus reset

s32 fn_800F3558(void *arg0, u32 arg1) {
    extern void *lbl_8056FF68;
    M2C_UNK fn_800F3858(void *, s32, s32);
    s32 temp_r4;

    if (arg1 != 0x64) {
        return 0;
    }
    temp_r4 = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (temp_r4 <= 0) {
        return 0;
    }
    fn_800F3858(arg0, temp_r4 - 1, 0);
    return 0;
}

#pragma cplusplus on
extern "C" void fn_800F35AC(void *arg0, s32 arg1) {
    s32 fn_8019F8C0(s32);
    void *fn_8001BB14(s32);
    void *fn_8001A024(void *, f32);
    u32 fn_801B2D10(void *, s32);
    s32 fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void fn_800F3778(void *, u32, s32);
    M2C_UNK fn_800F3858(void *, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_803BC2D0[];
    extern u8 lbl_803BC318[];
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572404;
    const s32 *entry;
    void *temp_r3;
    void *temp_r5;
    void *var_r3;
    s32 *var_r4;
    u32 idx;
    u32 i;
    s32 flag;

    if (fn_8019F8C0((s32) arg0 + 0x34) == 0xD) {
        if (M2C_FIELD(arg0, void **, 0x4CC) != NULL) {
            DelObj *child = M2C_FIELD(arg0, DelObj **, 0x4CC);
            delete child;
            M2C_FIELD(arg0, void **, 0x4CC) = NULL;
        }
        temp_r3 = fn_8001BB14(0xD0);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8001A024(temp_r3, lbl_80572404);
        }
        M2C_FIELD(arg0, void **, 0x4CC) = temp_r3;
        if (temp_r3 != NULL) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = (s32 *) NULL;
            } else {
                idx = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (idx >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + idx * 0xC;
                }
                if (var_r3 != NULL) {
                    if (M2C_FIELD(var_r3, u8 *, 9) == 0) {
                        var_r4 = (s32 *) NULL;
                    } else {
                        var_r4 = M2C_FIELD(var_r3, s32 **, 4);
                    }
                } else {
                    var_r4 = (s32 *) NULL;
                }
            }
            fn_8001AC78(M2C_FIELD(arg0, void **, 0x4CC), *var_r4, 0, 0, 0, 0);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x4CC), s32 *, 0xA4) = 1;
        }
        entry = (const s32 *) lbl_803BC2D0;
        for (i = 0; i < 6U; i++) {
            flag = 0;
            switch (arg1) {
            case 0:
                flag = 1;
                break;
            case 1:
                if (M2C_FIELD(lbl_8056FF68, u32 *, 0x248) & M2C_FIELD(entry, u32 *, 8)) {
                    flag = 1;
                }
                break;
            }
            if (flag != 0) {
                fn_800F3778(arg0, i, 0);
            } else {
                fn_800F3858(arg0, i, 0);
            }
            fn_8000ECA8(lbl_803BC318, i, flag != 0);
            entry += 3;
        }
    }
}

#pragma cplusplus reset

void fn_800F3778(void *arg0, u32 arg1, s32 arg2) {
s32 fn_8019F8C0(s32);
extern u8 lbl_803BC2D0[];
extern void *lbl_8056FF68;
extern s32 lbl_8056FF6C;
extern s32 lbl_8056FFBC;
const s32 *entry;
s32 obj;
void *selection;
if (fn_8019F8C0((s32)arg0 + 0x34) == 13 && arg1 < 6) {
entry = (const s32 *)(lbl_803BC2D0 + arg1 * 12);
if (arg2 == 0) {
void *save = lbl_8056FF68;
u32 flags = M2C_FIELD(save, u32 *, 0x248);
flags |= entry[2];
if (lbl_8056FF6C == 0) M2C_FIELD(save, u32 *, 0x248) = flags;
selection = M2C_FIELD(arg0, void **, 0x4CC);
if (selection) CallUnk4CCV03(selection, entry[1], 1);
}
obj = fn_80175CC0(M2C_FIELD(lbl_8056FFBC, void **, 0x60), M2C_FIELD(arg0, s32 *, 0x454), 0);
if (obj) fn_801752C8((void *)obj, (s16)entry[0], 0);
}
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_800F3858(void *arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_803BC2D0[];
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FFBC;
    s32 fn_8019F8C0(s32);
    void *temp_r31;
    void *temp_r3;
    s32 obj;
    u32 v;

    if (fn_8019F8C0((s32) ((u8 *) arg0 + 0x34)) == 0xD && (u32) arg1 < 6U) {
        temp_r31 = lbl_803BC2D0 + arg1 * 0xC;
        if (arg2 == 0) {
            v = M2C_FIELD(lbl_8056FF68, u32 *, 0x248);
            v &= ~M2C_FIELD(temp_r31, u32 *, 8);
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, u32 *, 0x248) = v;
            }
            temp_r3 = M2C_FIELD(arg0, void **, 0x4CC);
            if (temp_r3 != NULL) {
                CallUnk4CCV06(temp_r3, M2C_FIELD(temp_r31, s32 *, 4));
            }
        }
        obj = fn_80175CC0(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60), M2C_FIELD(arg0, s32 *, 0x454), 0);
        if (obj != 0) {
            fn_801752C8((void *) obj, (s16) M2C_FIELD(temp_r31, s32 *, 0), 1);
        }
    }
}

void fn_800F3934(void *arg0) {
    s32 fn_8019F8C0(s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;

    if (fn_8019F8C0((s32) arg0 + 0x34) == 0xD) {
        fn_801B3A84((s32) arg0, 0x2AF8);
        if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(arg0, 0x44);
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
        p = fn_801B3700(arg0, var_r4, 0x2AF8, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(arg0, s32 *, 0x90), -1);
            M2C_FIELD(p, u32 *, 0xE8) |= 0x20;
        }
    }
}

void fn_800F3A24(void *arg0) {
    s32 fn_8019F8C0(s32);
    void fn_800F35AC();
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_8019F2E8();
    extern u8 lbl_803BC2D0[];
    extern s32 lbl_8056FFBC;
    Variant v;
    s32 result;
    const s32 *entry;
    s32 obj;
    u32 i;

    if (fn_8019F8C0((s32) arg0 + 0x34) != 0xD) {
        obj = fn_80175CC0(M2C_FIELD(lbl_8056FFBC, void **, 0x60), M2C_FIELD(arg0, s32 *, 0x454), 0);
        if (obj != 0) {
            i = 0;
            entry = (const s32 *) lbl_803BC2D0;
            do {
                fn_801752C8((void *) obj, (s16) entry[0], 1);
                i++;
                entry += 3;
            } while (i < 6);
        }
    }
    fn_800A6B68(&v, 1, 5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = (s32) v.obj;
        if (obj != 0) {
            s32 count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8((void *) obj, 0);
            }
        }
    }
    if (result == 1) {
        fn_800F35AC(arg0, 1);
    }
    fn_800F3934(arg0);
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138F, 0) == 0) {
        fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x18, 1);
        fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x19, 0);
    } else {
        fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x19, 1);
        fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x18, 0);
    }
}

#pragma pop

#pragma cplusplus on
extern "C" void fn_800F3BB0(void *arg0) {
    DelObj *child = M2C_FIELD(arg0, DelObj **, 0x4CC);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x4CC) = NULL;
    }
}
#pragma cplusplus reset

void fn_800F3C08(s32 arg0) {
    void fn_800F35AC();

    fn_800F35AC(arg0, 1);
}

void fn_800F3C10(void *arg0) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_800F3858(void *, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *temp_r3;
    s32 temp_r0;
    s32 temp_r4;

    temp_r3 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x68);
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x94);
    if (temp_r0 != 0x138C && temp_r0 != 0x138D) {
        return;
    }
    temp_r4 = fn_801B2D10(arg0, 2);
    if (temp_r4 != 2) {
        fn_800F3858(arg0, temp_r4 - 0x47, 0);
    }
}

void fn_800F3C7C(register void *arg0) {
f32 fn_800B4758(s32);
s32 fn_800F3F4C(void *,void *,s32,Vec4 *);
M2C_UNK fn_801CAC58(void *);
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C8D28(void *);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FF68;
extern const f32 lbl_80572408, lbl_80572400;
Vec4 pos, result;
void **list;
u32 count, i;
void *actor;
u32 attempt;
f32 step, zero;
step=lbl_80572408;
i=0;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
list=(void **)(lbl_8056FFBC+0xBB4);
zero=lbl_80572400;
for(;i<count;list++,i++) {
actor=*list;
if(M2C_FIELD(actor,s32*,0x94)!=M2C_FIELD(lbl_8056FF68,s32*,0x288)) {
pos=M2C_FIELD(actor,Vec4*,0xBC);
pos.y-=fn_800B4758(M2C_FIELD(arg0,s32*,0x238)+0x7AC);
if(pos.y<zero) pos.y=zero;
for(attempt=0;attempt<5;attempt++) {
if(fn_800F3F4C(arg0,actor,(s32)&pos,&result)==0) pos.y+=step;
else {
M2C_FIELD(actor,f32*,0xBC)=result.x;
M2C_FIELD(actor,f32*,0xC0)=result.y;
M2C_FIELD(actor,f32*,0xC4)=result.z;
M2C_FIELD(actor,f32*,0xC8)=result.w;
M2C_FIELD(actor,u32*,0xA4)|=0x2000000;
M2C_FIELD(actor,u32*,0xB0)|=0x40;
fn_801CAC58(actor);
fn_801CBE8C((s32)actor);
fn_801C8D28(actor);
break;
}
}
}
}
}

void fn_800F3DE4(register void *arg0) {
f32 fn_800B4758(s32);
s32 fn_800F3F4C(void *,void *,s32,Vec4 *);
M2C_UNK fn_801CAC58(void *);
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C8D28(void *);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FF68;
extern const f32 lbl_80572408, lbl_80572400;
Vec4 pos, result;
void **list;
u32 count, i;
void *actor;
u32 attempt;
f32 step, zero;
step=lbl_80572408;
i=0;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
list=(void **)(lbl_8056FFBC+0xBB4);
zero=lbl_80572400;
for(;i<count;list++,i++) {
actor=*list;
if(M2C_FIELD(actor,s32*,0x94)!=M2C_FIELD(lbl_8056FF68,s32*,0x288)) {
pos=M2C_FIELD(actor,Vec4*,0xBC);
pos.y-=fn_800B4758(M2C_FIELD(arg0,s32*,0x238)+0x7B4);
if(pos.y<zero) pos.y=zero;
for(attempt=0;attempt<5;attempt++) {
if(fn_800F3F4C(arg0,actor,(s32)&pos,&result)==0) pos.y+=step;
else {
M2C_FIELD(actor,f32*,0xBC)=result.x;
M2C_FIELD(actor,f32*,0xC0)=result.y;
M2C_FIELD(actor,f32*,0xC4)=result.z;
M2C_FIELD(actor,f32*,0xC8)=result.w;
M2C_FIELD(actor,u32*,0xA4)|=0x2000000;
M2C_FIELD(actor,u32*,0xB0)|=0x40;
fn_801CAC58(actor);
fn_801CBE8C((s32)actor);
fn_801C8D28(actor);
break;
}
}
}
}
}

s32 fn_800F3F4C(void *arg0, void *arg1, s32 arg2, Vec4 *arg3) {
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_8057240C;
    s32 var_r3;
    s32 obj;
    Vec4 res;
    Vec4 pos;
    if ((void *) lbl_8056FF88 != NULL) var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
    else var_r3 = 0;
    obj = fn_801866F0((void *) var_r3, M2C_FIELD(arg1, s32 *, 0x454));
    if (obj == 0) return 0;
    pos = *(Vec4 *)((u8 *)arg1 + 0xBC);
    if (((s32 (*)(void *,Vec4 *,void *,s32,s32,s32,f32))fn_80142D94)((void *)obj, &res, (u8 *)M2C_FIELD(arg1,void **,0x238)+0x294, arg2,0,M2C_FIELD(arg1,s32 *,0x45C),lbl_8057240C)==0) return 0;
    if (pos.y < res.y) return 0;
    arg3->x=res.x;
    arg3->y=res.y;
    arg3->z=res.z;
    arg3->w=res.w;
    return 1;
}

#pragma cplusplus on
extern "C" void *fn_801913E0(void *);
extern "C" M2C_UNK fn_801B1148(s32, s32, s32, s32);
extern "C" void *fn_800F4048(void *arg0, s32 arg1) {
    extern u8 lbl_803F880C[];
    extern const f32 lbl_80572400;

    fn_801913E0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F880C;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F880C + 0x38;
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_80572400;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x45, 0, -1);
    M2C_FIELD(arg0, s32 *, 0x48) |= 2;
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    return arg0;
}
#pragma cplusplus reset

void *fn_800F40EC(void *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" M2C_UNK fn_801914B8(void *);
extern "C" void fn_800F4158(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    fn_801914B8(arg0);
}
#pragma cplusplus reset

void fn_800F41A0(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80191470(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2711);
    fn_80191470(arg0);
}

void fn_800F41DC(void *arg0) {
 void fn_80191518(void);
 M2C_UNK fn_801B3688(s32,s32);
 u32 fn_801B2D10(void*,s32);
 void *fn_801B3700(void*,s32,s32,s32);
 M2C_UNK fn_801B3040(void*,s32,s32);
 M2C_UNK fn_801B3A84(s32,s32);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void fn_801BE378();
 void fn_800F35AC(void*,s32);
 extern void *lbl_8056FF68;
 extern const f32 lbl_80572400,lbl_80572404,lbl_80572410,lbl_80572414;
 f32 var_f1;
 s32 var_r0;
 s32 var_r4;
 u32 temp_r3;
 void *temp_r5;
 void *var_r3;
 void *temp_r30;
 void *temp;
 fn_80191518();
 if(M2C_FIELD(arg0,u32*,4)&0x40000000) return;
 switch(M2C_FIELD(arg0,s32*,0x64)) {
 case 0:
  if(M2C_FIELD(arg0,f32*,0x68)>=lbl_80572410) {
   if(lbl_8056FF40==0 || fn_80188764()==0) var_r0=0;
   else var_r0=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
   if(var_r0!=0) {
    M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),f32*,0x1c8)=fn_8036AF70(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x1a8));
    fn_801B3A84((s32)M2C_FIELD(arg0,void**,0x4c),0x45);
    fn_800F35AC(M2C_FIELD(arg0,void**,0x60),0);
    if(M2C_FIELD(lbl_8056FF68,s32*,0x240)>0) {
     fn_801B1148((s32)M2C_FIELD(arg0,void**,0x4c),9,0,-1);
     M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),f32*,0x1c8)=fn_8036AF70(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x1a8))-lbl_80572404;
    }
    M2C_FIELD(arg0,s32*,0x64)=2;
    break;
   }
  }
  if(fn_801B3688((s32)M2C_FIELD(arg0,void**,0x4c),0x45)==0) break;
  temp_r30=M2C_FIELD(arg0,void**,0x4c);
  if(M2C_FIELD(temp_r30,void**,0x21c)==0) var_r4=0;
  else {
   temp_r3=fn_801B2D10(temp_r30,0x45);
   temp_r5=M2C_FIELD(temp_r30,void**,0x21c);
   if(temp_r3>=M2C_FIELD(M2C_FIELD(temp_r5,void**,0x18),u32*,8)) var_r3=0;
   else var_r3=(u8*)M2C_FIELD(temp_r5,void**,0x1c)+temp_r3*0xc;
   if(var_r3!=0) {
    if(M2C_FIELD(var_r3,u8*,9)<=1) var_r4=0;
    else var_r4=M2C_FIELD(var_r3,s32*,4)+0xc;
   } else var_r4=0;
  }
  temp=fn_801B3700(M2C_FIELD(arg0,void**,0x4c),var_r4,0x2711,0);
  fn_801B3040(temp,M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x90),-1);
  fn_800F35AC(M2C_FIELD(arg0,void**,0x60),0);
  if(M2C_FIELD(lbl_8056FF68,s32*,0x240)>0) fn_801B1148((s32)M2C_FIELD(arg0,void**,0x4c),9,0,-1);
  M2C_FIELD(arg0,f32*,0x68)=lbl_80572400;
  M2C_FIELD(arg0,s32*,0x64)++;
 case 1:
  if(lbl_8056FF40==0 || fn_80188764()==0) var_r0=0;
  else var_r0=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
  if(var_r0!=0) {
   fn_801B3A84((s32)M2C_FIELD(arg0,void**,0x4c),0x2711);
   M2C_FIELD(arg0,s32*,0x64)++;
   break;
  }
  if(M2C_FIELD(arg0,f32*,0x68)<lbl_80572414) break;
  M2C_FIELD(arg0,s32*,0x64)++;
 case 2:
  M2C_FIELD(arg0,s32*,0x64)++;
  break;
 case 3:
  ((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,5,0,0,0,lbl_80572400);
  break;
 }
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ED00000)==0x0ED00000U) var_f1=lbl_80572400;
 else var_f1=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 M2C_FIELD(arg0,f32*,0x68)+=var_f1;
}

s32 fn_800F44E0(s32 arg0, s32 arg1) {
    s32 fn_8019F8C0(s32);
    s32 fn_801C8110();
    extern void *lbl_8056FF68;

    if (arg1 == 1) {
        if (fn_8019F8C0(arg0 + 0x34) != 0xD) {
            return 0;
        }
        return M2C_FIELD(lbl_8056FF68, s32 *, 0x248) != 0x3F;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_800F453C(void) {
    return 0;
}

void fn_800F4544(void *arg0) {
    M2C_UNK fn_803ABC60();
    void *temp_r3;

    fn_803ABC60();
    temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x08000000);
}

#pragma dont_inline on
M2C_UNK fn_800F4580(void *arg0, s32 arg1) {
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
M2C_UNK fn_800F45F8(void *arg0, s32 arg1) {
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

s32 fn_800F4668(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline off

#pragma dont_inline on
void *fn_800F46D8(void *arg0, s32 arg1) {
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
#pragma dont_inline off

void fn_800F4744(s32 arg0) {
    M2C_UNK fn_800F4580();
    fn_800F4580(arg0 - 0x34);
}

void fn_800F474C(s32 arg0, s32 arg1) {
    fn_800F33B8((void *) (arg0 - 0x34), arg1);
}

void fn_800F4754(s32 arg0) {
    M2C_UNK fn_800F45F8();
    fn_800F45F8(arg0 - 0x34);
}

void fn_800F475C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F4668(void *, s32);
    fn_800F4668((void *)(arg0 - 0x34), arg1);
}

void fn_800F4764(s32 arg0, s32 arg1) {
    void *fn_800F46D8(void *, s32);
    fn_800F46D8((void *) (arg0 - 0x34), arg1);
}

void fn_800F476C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F5190();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4FC);
    if (temp_r3 != NULL) {
        fn_800F5190(temp_r3, arg0, arg1, arg2, arg3);
    }
}

M2C_UNK fn_800F47DC(void) {
    M2C_UNK fn_8019F2E8();
    s32 fn_801B4334(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern s32 lbl_8056FFBC;
    void *obj;
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;

    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1388, 0);
    if (obj != NULL && fn_801B4334((s32) obj, 0x2AF8) != 0) {
        fn_801B3A84((s32) obj, 0x2AF8);
        if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = fn_801B2D10(obj, 0x44);
            temp_r5 = M2C_FIELD(obj, void **, 0x21C);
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
        p = fn_801B3700(obj, var_r4, 0x2AF8, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(obj, s32 *, 0x90), -1);
            M2C_FIELD(p, u32 *, 0xE8) |= 0x20;
        }
    }
}

void fn_800F48E8(void *arg0, void *arg1) {
    s32 fn_800F4C0C(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_801CAC58(void *);
    extern Vec4 lbl_803BC340[3][5];
    extern const f32 lbl_80572418;
    s32 idx;
    s32 sel;
    Vec4 v;

    idx = fn_800F4C0C(arg0);
    if (arg1 == NULL || M2C_FIELD(arg1, void **, 0x184) == NULL) {
        return;
    }
    M2C_FIELD(arg1, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg1, u32 *, 0xB0) |= 0x40;
    sel = fn_8039E28C(M2C_FIELD(arg1, void **, 0x184));
    if (idx < 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x138C) {
        switch (M2C_FIELD(arg1, s32 *, 0x94)) {
        case 0x138C: sel = 0; break;
        case 0x138D: sel = 1; break;
        case 0x138A: sel = 2; break;
        case 0x138B: sel = 3; break;
        case 0x138E: sel = 4; break;
        default: return;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x94) == 0x138D) {
        switch (M2C_FIELD(arg1, s32 *, 0x94)) {
        case 0x138D: sel = 0; break;
        case 0x138C: sel = 1; break;
        case 0x138B: sel = 2; break;
        case 0x138A: sel = 3; break;
        case 0x138E: sel = 4; break;
        default: return;
        }
    }
    v = lbl_803BC340[idx][sel];
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x138D) {
        v.x = -v.x;
        if (M2C_FIELD(arg1, s32 *, 0x94) == 0x138A) {
            v.x = v.x + lbl_80572418;
        }
    }
    fn_8039E544(M2C_FIELD(arg1, void **, 0x184), &v);
    M2C_FIELD(arg1, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg1, u32 *, 0xB0) |= 0x40;
    fn_801CAC58(arg1);
}

M2C_UNK fn_800F4ACC(void) {
    M2C_UNK fn_8019F2E8();
    void fn_800F4BA8(void *);
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;

    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1388, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1389, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138C, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138D, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138A, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138B, 0));
    fn_800F4BA8((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138E, 0));
    if (lbl_8056FF6C == 0) {
        void *p = lbl_8056FF68;
        M2C_FIELD(p, s32 *, 0x240) = 0;
        return (M2C_UNK) p;
    }
}

void fn_800F4BA8(void *arg0) {
    M2C_UNK fn_801B2D40(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_8039E28C(void *);

    if (arg0 != NULL) {
        fn_801B2D40(arg0);
        if (M2C_FIELD(arg0, void **, 0x184) != NULL) {
            fn_8039E28C(M2C_FIELD(arg0, void **, 0x184));
            M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
            fn_801CAC58(arg0);
        }
    }
}

#pragma push
#pragma auto_inline off
#pragma global_optimizer off
s32 fn_800F4C0C(void *arg0) {
    extern void *lbl_8056FF68;
    s32 id;
    s32 v;
    id = M2C_FIELD(arg0, s32 *, 0x94);
    v = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (id == 0x138C) {
        if (v >= 4 && v <= 6) return v - 4;
    } else if (id == 0x138D) {
        if (v >= 1 && v <= 3) return v - 1;
    }
    return -1;
}
#pragma global_optimizer reset
M2C_UNK fn_800F4C60(void) {
    M2C_UNK fn_8019F2E8();
    s32 fn_801B4334(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void *obj;
    s32 flag;
    s32 state;
    void *temp_r5;
    s32 var_r4;
    void *var_r3;
    void *p;

    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1388, 0);
    if (obj != NULL) {
        flag = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
        state = fn_801B2D10(obj, 7);
        if (state != 7 && flag != 0 && fn_801B4334((s32) obj, 0x4E20) == 0) {
            if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                state = fn_801B2D10(obj, state);
                temp_r5 = M2C_FIELD(obj, void **, 0x21C);
                if (state >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + state * 0xC;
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
            p = fn_801B3700(obj, var_r4, 0x4E20, 0);
            fn_801B3040(p, M2C_FIELD(obj, s32 *, 0x90), -1);
            M2C_FIELD(p, u32 *, 0xE8) |= 1;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_800F4D88(void) {

s32 fn_801B4334(s32,s32);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FF68;
s32 n;
s32 found;
UnkSelectionOwner *obj;
found=(s32)FindObject(0x1388);
if(found) {
n=M2C_FIELD(lbl_8056FF68,s32*,0x240);
obj=(UnkSelectionOwner*)fn_801B4334(found,0x2AF8);
if(obj && n>0) {
if(n<=3) {obj->selection.v06(5);obj->selection.v06(6);obj->selection.v06(7);}
else if(n<=6) {obj->selection.v06(1);obj->selection.v06(2);obj->selection.v06(3);}
}
}
#pragma cplusplus reset
}

#pragma pop

s32 fn_800F4E98(void *arg0) {
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = fn_800F4C0C(arg0);
    if (temp_r3 < 0) {
        return 0;
    }
    var_r3 = (temp_r3 + 1) * 0x1555;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x94) == 0x138D) {
        var_r3 = -var_r3;
    }
    return var_r3;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_800F4EEC(void *arg0) {
 s32 fn_800F4C0C(void *); M2C_UNK fn_801B27DC(void *,s32);
 u32 fn_801B2D10(void *,s32); void *fn_801B3700(void *,s32,s32,s32); M2C_UNK fn_801B3040(void *,s32,s32);
 M2C_UNK fn_801C8D28(void *); M2C_UNK fn_8039E270(void *,void *);
 void *table; void *entry; u32 index; s32 value; void *item; s32 type; void *effect; void *parent; void *pos; void *owner;
 type=fn_800F4C0C(arg0); if(type>2) type=2; if(type<0) type=0;
 if(!M2C_FIELD(arg0,void **,0x21C)) entry=NULL; else {index=fn_801B2D10(arg0,0x45); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;}
 if((u8)type>=M2C_FIELD(entry,u8 *,8)) item=NULL;
 else item=(u8 *)M2C_FIELD(entry,void **,0)+(u8)type*40;
 owner=M2C_FIELD(arg0,void **,0x46C); fn_801B27DC(owner,M2C_FIELD(item,s32 *,4));
 if(!M2C_FIELD(arg0,void **,0x21C)) value=0;
 else { index=fn_801B2D10(arg0,0x43); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(entry) { if(M2C_FIELD(entry,u8 *,9)<=1) value=0; else value=M2C_FIELD(entry,s32 *,4)+12; } else value=0;
 }
 effect=fn_801B3700(arg0,value,0x55F2,1);
 parent=M2C_FIELD(arg0,void **,0x46C);
 if(parent) { fn_801C8D28(parent); pos=(u8 *)parent+0x150; } else { fn_801C8D28(arg0); pos=(u8 *)arg0+0x150; }
 fn_8039E270((u8 *)effect+0x114,pos); M2C_FIELD(effect,u32 *,0xE8)|=2;
 #pragma cplusplus on
 if(M2C_FIELD(arg0,s32 *,0x94)==0x138C) ((V4 *)((u8 *)effect+0x14))->v03(type+500,1);
 else ((V4 *)((u8 *)effect+0x14))->v03(type+503,1);
 #pragma cplusplus reset
 if(!M2C_FIELD(arg0,void **,0x21C)) value=0;
 else { index=fn_801B2D10(arg0,0x45); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(entry) { if((u8)type>=M2C_FIELD(entry,u8 *,9)) value=0; else value=M2C_FIELD(entry,s32 *,4)+(u8)type*12; } else value=0;
 }
 effect=fn_801B3700(arg0,value,0x55F1,0);
 fn_801B3040(effect,M2C_FIELD(owner,s32 *,0x90),-1);
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void fn_800F5154(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);

    fn_801B3A84(arg0, 0x55F1);
    fn_801B3A84(arg0, 0x55F2);
}

void *fn_800F5190(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_801C1B48();
    extern u8 lbl_803F8B8C[];

    fn_801A3E10();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F8B8C;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F8B8C + 0x38;
    fn_8039E28C((u8 *) arg0 + 0x4CC);
    fn_801C1B48(arg0);
    return arg0;
}

#pragma dont_inline on
#pragma global_optimizer off
#pragma use_lmw_stmw on
void *fn_800F51E4(void *arg0,s32 arg1,s32 arg2,s32 arg3){
void *fn_8001787C(s32);
void *fn_800F5A00(void*,void*,s32,s32,s32);
void *fn_800F5CA0(void*,void*,s32,s32,s32);
void *fn_800F5F50(void*,void*,s32,s32,s32);
s32 fn_80199E2C(void*,void*,s32,s32,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
u32 fn_801B2D10(void*,s32);
void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
s32 fn_801B4334(s32,s32);
M2C_UNK fn_801C8D28(void*);
M2C_UNK fn_8039E270(void*,void*);
M2C_UNK fn_8039E28C(void*);
void fn_8039E9C0(void*,void*,s32);
extern s32 lbl_8056FFBC;
extern u8 lbl_803F8B38[];
u8 matrix[48];
void *p,*eff,*parent,*tbl,*ent,*pos;
u32 idx;
s32 val,angle;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return NULL;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,4)==arg0 && M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=2){
if((u32)(arg1-5)<=1 || arg1==3 || arg1==9){
angle=fn_800F4C0C(arg0);
if(angle<=0){
if(fn_801B4334((s32)arg0,0x5208)==0){
fn_801B3A84((s32)arg0,0x5209);
if(M2C_FIELD(arg0,s32*,0x21C)==0) val=0; else {
idx=fn_801B2D10(arg0,0x43);tbl=M2C_FIELD(arg0,void**,0x21C);
if(idx>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8))ent=NULL;
else ent=M2C_FIELD(tbl,u8**,0x1C)+idx*12;
if(ent){if(M2C_FIELD(ent,u8*,9)<=2)val=0;else val=M2C_FIELD(ent,s32*,4)+0x18;}else val=0;
}
eff=fn_801B3700(arg0,val,0x5208,1);
parent=M2C_FIELD(arg0,void**,0x46C);if(parent){fn_801C8D28(parent);pos=(u8*)parent+0x150;}else{fn_801C8D28(arg0);pos=(u8*)arg0+0x150;}
fn_8039E270((u8*)eff+0x114,pos);M2C_FIELD(eff,u32*,0xE8)|=2;
}
}else if(fn_801B4334((s32)arg0,0x5209)==0){
fn_801B3A84((s32)arg0,0x5208);
angle*=45;if(M2C_FIELD(arg0,s32*,0x94)==0x138C)angle=-angle;
parent=M2C_FIELD(arg0,void**,0x46C);if(parent){fn_801C8D28(parent);pos=(u8*)parent+0x150;}else{fn_801C8D28(arg0);pos=(u8*)arg0+0x150;}
fn_8039E9C0(matrix,pos,(angle<<16)/360);
if(M2C_FIELD(arg0,s32*,0x21C)==0) val=0; else {
idx=fn_801B2D10(arg0,0x43);tbl=M2C_FIELD(arg0,void**,0x21C);
if(idx>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8))ent=NULL;
else ent=M2C_FIELD(tbl,u8**,0x1C)+idx*12;
if(ent){if(M2C_FIELD(ent,u8*,9)==0)val=0;else val=M2C_FIELD(ent,s32*,4);}else val=0;
}
eff=fn_801B3700(arg0,val,0x5209,1);
fn_8039E270((u8*)eff+0x114,matrix);M2C_FIELD(eff,u32*,0xE8)|=2;
}
}else {fn_801B3A84((s32)arg0,0x5208);fn_801B3A84((s32)arg0,0x5209);}
}else {fn_801B3A84((s32)arg0,0x5208);fn_801B3A84((s32)arg0,0x5209);}
if(arg1==2)goto case2;
if(arg1==9)goto case9;
if(arg1==14)goto case14;
if(arg1==21)goto case21;
goto default_case;
{
case2:
p=fn_8001787C(0x60);if(p){
fn_80199E2C(p,arg0,arg1,arg2,arg3);
M2C_FIELD(p,void**,0x10)=lbl_803F8B38;
M2C_FIELD(p,void**,0x34)=lbl_803F8B38+0x38;
fn_801B1148(M2C_FIELD(p,s32*,0x4C),2,0,-1);
M2C_FIELD(p,u32*,0x48)|=2;}return p;
case9:
fn_8039E28C((u8*)arg0+0x4CC);
p=M2C_FIELD(arg0,void**,0x184);
if(p){
fn_8039E270((u8*)arg0+0x4CC,p);fn_8039E28C(p);
fn_8039E9C0(p,p,fn_800F4E98(arg0));
M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;M2C_FIELD(arg0,u32*,0xB0)|=0x40;
}
p=fn_8001787C(0x74);return p ? fn_800F5A00(p,arg0,arg1,arg2,arg3) : p;
case14:p=fn_8001787C(0x8C);return p ? fn_800F5CA0(p,arg0,arg1,arg2,arg3) : p;
case21:p=fn_8001787C(0x7C);return p ? fn_800F5F50(p,arg0,arg1,arg2,arg3) : p;
default_case:return NULL;
}
}
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma dont_inline reset

void *fn_800F5614(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803F8998[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803F8998;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803F8998 + 0x38;
        M2C_FIELD(temp_r3, s32 *, 0x294) = 0;
    }
    return temp_r3;
}

void fn_800F5680(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);

    fn_801B3A84(arg0, 0x5208);
    fn_801B3A84(arg0, 0x5209);
    fn_801A47CC(arg0);
}

void fn_800F56C4(void) {
    M2C_UNK fn_801A5778();

    fn_801A5778();
}

#pragma dont_inline on
void fn_800F56C8(void *arg0) {
    M2C_UNK fn_801B7410(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    void fn_8039E9C0(void *, void *, s32);
    s32 fn_800F4E98(void *);
    u8 sp8[0x30];
    void *temp_r3;
    s32 temp;

    if (M2C_FIELD(arg0, void **, 0x184) != NULL) {
        fn_8039E270(sp8, M2C_FIELD(arg0, void **, 0x184));
        fn_8039E28C(M2C_FIELD(arg0, void **, 0x184));
        temp = fn_800F4E98(arg0);
        fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), temp);
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
    fn_801B7410(arg0);
    temp_r3 = M2C_FIELD(arg0, void **, 0x184);
    if (temp_r3 != NULL) {
        fn_8039E270(temp_r3, sp8);
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
}

void fn_800F5770(void *arg0, s32 arg1) {
    s32 fn_800F4C0C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    Vec4 *dst;
    Vec4 *tbl;
    void *obj;
    s32 type;
    s32 idx;
    s32 i;

    if (arg1 == 0x10) {
        tbl = (Vec4 *) (M2C_FIELD(arg0, u8 **, 0x238) + 0x98);
        type = fn_800F4C0C(arg0);
        if (type == 0) {
            idx = 0;
        } else if (type == 1) {
            idx = 5;
        } else {
            idx = (type == 2) ? 10 : 0;
        }
        for (i = 0; i < 5; i++) {
            dst = (Vec4 *) ((u8 *) M2C_FIELD(arg0, void **, 0x8C) + 0x4EC) + i;
            dst->x = tbl[idx + i].x;
            dst->y = tbl[idx + i].y;
            dst->z = tbl[idx + i].z;
            dst->w = tbl[idx + i].w;
        }
        obj = M2C_FIELD(arg0, void **, 0x46C);
        M2C_FIELD(arg0, f32 *, 0xC0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), f32 *, 0x4F0) + M2C_FIELD(obj, f32 *, 0xC0);
        fn_801C8D28(obj);
        fn_801C8D28(arg0);
        fn_8039E270((u8 *) arg0 + 0x150, (u8 *) obj + 0x150);
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
    } else {
        ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
    }
}

#pragma dont_inline off

#pragma push
#pragma auto_inline off
void fn_800F5928(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    void fn_800F59DC();
    s32 fn_801B4334(s32, s32);
    s32 temp_r3;

    fn_801BC2B8();
    switch (arg1) {
    case 0:
        fn_800F59DC(arg0);
        break;
    case 0x57:
        if (M2C_FIELD(arg0, s32 *, 0x46C) != 0) {
            temp_r3 = fn_801B4334(M2C_FIELD(arg0, s32 *, 0x46C), 0x4E20);
            if (temp_r3 != 0) {
                M2C_FIELD((void *) temp_r3, s32 *, 0xE8) |= 8;
            }
        }
        break;
    case 0x5B:
        if (M2C_FIELD(arg0, s32 *, 0x46C) != 0) {
            temp_r3 = fn_801B4334(M2C_FIELD(arg0, s32 *, 0x46C), 0x4E20);
            if (temp_r3 != 0) {
                M2C_FIELD((void *) temp_r3, s32 *, 0xE8) &= ~8;
            }
        }
        break;
    }
}
#pragma pop

void fn_800F59DC(void) {
    M2C_UNK fn_800F4C60(void);
    void fn_800F4D88(void);

    fn_800F4C60();
    fn_800F4D88();
}

void *fn_800F5A00(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
    M2C_UNK fn_801963BC(void *);
    extern u8 lbl_803F8AD8[96];

    fn_801963BC(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F8AD8;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F8AD8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return arg0;
}

void *fn_800F5A4C(void *arg0, s32 arg1) {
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

void fn_800F5AB8(void *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x55F3);
    fn_80196500(arg0);
}

void fn_800F5AF4(void *arg0) {
    M2C_UNK fn_801965AC(void *);
    M2C_UNK fn_8039E270(void *, void *);
    void *temp_r3;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    temp_r3 = M2C_FIELD(temp_r4, void **, 0x184);
    if (temp_r3 != NULL) {
        fn_8039E270(temp_r3, (u8 *) temp_r4 + 0x4CC);
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r3, s32 *, 0xB0) |= 0x40;
    }
    fn_801965AC(arg0);
}

void fn_800F5B58(void *arg0) {
#pragma dont_inline on
M2C_UNK fn_803ABC60();
s32 fn_801B4334(s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_8039E28C(void *);
void fn_8039E9C0(void *,void *,s32);
f32 matrix[12];
void *obj,*table,*entry,*p;
u32 index;
s32 value;
fn_803ABC60();
if(!(M2C_FIELD(arg0,u32*,4)&0x40000000) && !M2C_FIELD(arg0,s32*,0x70) && fn_801B4334(M2C_FIELD(arg0,s32*,0x4C),16) && !M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B4)) {
fn_8039E28C(matrix);
fn_8039E9C0(matrix,matrix,fn_800F4E98(M2C_FIELD(arg0,void**,0x4C)));
fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),16);
obj=M2C_FIELD(arg0,void**,0x4C);
if(!M2C_FIELD(obj,void**,0x21C)) value=0;
else {
index=fn_801B2D10(obj,40);
table=M2C_FIELD(obj,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(!M2C_FIELD(entry,u8*,9)) value=0;
else value=M2C_FIELD(entry,s32*,4);
} else value=0;
}
p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x55F3,0);
M2C_FIELD(p,u32*,0xE8)|=0x20;
fn_8039E270((u8*)p+0x114,matrix);
M2C_FIELD(p,u32*,0xE8)|=2;
}
}

void *fn_800F5CA0(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    extern u8 lbl_803F8A78[];

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F8A78;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F8A78 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    fn_801B3A84(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x4E20);
    return arg0;
}

#pragma push
#pragma opt_lifetimes off
void fn_800F5CFC(void *arg0) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_8057241C;
    struct {u32 value;} index;

    fn_8018CEA4(arg0);
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 1) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x64) <= lbl_8057241C) {
        return;
    }
    {
        void **list = (void **)(lbl_8056FFBC + 0xBB4);
        u32 n = ((u32 *)list)[-1];
        for (index.value = 0; n > index.value; index.value++) {
            M2C_FIELD(list[index.value], u32 *, 0xB0) |= 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x88)++;
}
#pragma pop

void fn_800F5E58(void *arg0) {
    M2C_UNK fn_8018CD3C();
    M2C_UNK fn_800F47DC();
    M2C_UNK fn_801B28A4(s32);

    fn_8018CD3C();
    fn_800F47DC();
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) != 0) {
        fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C));
    }
}

#pragma dont_inline on
void fn_800F5E9C(void *arg0) {
    M2C_UNK fn_800F4ACC();
    M2C_UNK fn_8018CC3C();

    fn_800F5154(M2C_FIELD(arg0, s32 *, 0x4C));
    fn_800F4ACC();
    fn_8018CC3C(arg0);
}
#pragma dont_inline off

#pragma push
#pragma auto_inline off
void fn_800F5ED8(s32 arg0, s32 arg1) {
    void fn_800F4EEC(void *);
    s32 i;
    void *o;

    if (arg1 == 0x2C) {
        i = fn_800F4C0C(M2C_FIELD(arg0, void **, 0x4C));
        if (i > 2) {
            i = 2;
        }
        if (i < 0) {
            i = 0;
        }
        o = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(M2C_FIELD(o, u8 **, 0x238) + i * 4, f32 *, 0x32C);
        fn_800F4EEC(o);
        M2C_FIELD(arg0, s32 *, 0x88) = 1;
    }
}
#pragma pop

void *fn_800F5F50(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803F8A20[];

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F8A20;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F8A20 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = fn_800F4C0C(M2C_FIELD(arg0, void **, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x48) |= 8;
    return arg0;
}

#pragma dont_inline on
void fn_800F5FB4(void *arg0) {
    M2C_UNK fn_80192DD4(void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3630(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_800F4ACC();
    extern M2C_UNK fn_80193834();
    extern const f32 lbl_80572420;
    void *temp_r5;
    void *var_r4;
    s32 var_r4_2;
    void *temp_r30;

    fn_80192DD4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x74) == 0 && (M2C_FIELD(arg0, s32 *, 4) & 1)) {
        fn_801B3A84(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x4E20);
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C);
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8) <= 4U) {
            var_r4 = NULL;
        } else {
            var_r4 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + 0x30;
        }
        if (var_r4 != NULL) {
            if (M2C_FIELD(var_r4, u8 *, 9) == 0) {
                var_r4_2 = 0;
            } else {
                var_r4_2 = M2C_FIELD(var_r4, s32 *, 4);
            }
        } else {
            var_r4_2 = 0;
        }
        temp_r30 = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r4_2, 4, 1);
        fn_801B3040(temp_r30, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        fn_801B3630(temp_r30, &fn_80193834);
        M2C_FIELD(temp_r30, s32 *, 0xE8) |= 1;
        fn_801A1818(0x20, 0, 1, -1, lbl_80572420);
        if (M2C_FIELD(arg0, s32 *, 0x78) >= 0) {
            fn_800F4ACC();
        }
        M2C_FIELD(arg0, s32 *, 0x74) = M2C_FIELD(arg0, s32 *, 0x74) + 1;
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 4) & 0x08000000)
        && M2C_FIELD(arg0, s32 *, 0x78) >= 0) {
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 2, 0, -1);
    }
}
#pragma dont_inline off
s32 fn_800F6100(void *arg0, s32 arg1) {
    s32 fn_800F4C0C(void *);
    s32 fn_8019F2E8();
    s32 fn_801C8110(void *, s32);
    extern s32 lbl_8056FFBC;
    s32 var_r3;

    switch (arg1) {
    case 3:
        if (fn_800F4C0C(M2C_FIELD(arg0, void **, 0x4C)) < 0) {
            return 0;
        }
        break;
    case 10:
        var_r3 = 0;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x138C) {
            var_r3 = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138D, 0);
        } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x138D) {
            var_r3 = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138C, 0);
        }
        if (var_r3 != 0 && fn_800F4C0C((void *) var_r3) >= 0) {
            return 0;
        }
        if (M2C_FIELD((s8 *) arg0 + arg1 * 4, s32 *, 0x60) != 0) {
            return 0;
        }
        if (fn_800F4C0C(M2C_FIELD(arg0, void **, 0x4C)) >= 0) {
            if (M2C_FIELD(lbl_8056FFBC, s32 *, 0xD48) != 0) {
                return 0;
            }
            M2C_FIELD(arg0, s32 *, 0x294) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x294) = 1;
        }
        return 1;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_800F6230(s32 self, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    s32 fn_800F6AA4();
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801A2CF0(void *, s32, s32, f32);
    extern u8 lbl_803F89F4[];
    extern u8 lbl_803BC430[];
    extern const f32 lbl_80572420;
    extern void *lbl_8056FF68;
    void *arg0 = (void *) self;
    void *actor;
    void *owner;
    void *table;
    void *entry;
    void *sub;
    void *p;
    void *o;
    s32 idx;
    s32 n;
    u32 index;
    s32 value;
    u8 *base;
    s32 raw;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    base = lbl_803F89F4;
    M2C_FIELD(arg0, void **, 0x14) = base + 0xC;
    M2C_FIELD(arg0, void **, 0x10) = base;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572420;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    actor = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C);
    if (arg3 != 0) {
        raw = fn_800F6AA4(arg0);
        if ((idx = raw) < 0 || raw > 2) idx = 0;
        n = idx + 0x47;
        M2C_FIELD(arg0, s32 *, 0x3C) = n;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x94) == 0x138C) {
            M2C_FIELD(arg0, s32 *, 0x3C) = n + 3;
        }
        n = M2C_FIELD(arg0, s32 *, 0x3C) - 0x46;
        if ((u32) n >= 1 && (u32) n <= 6 && lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = n;
        }
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) {
            entry = NULL;
        } else {
            index = fn_801B2D10(owner, 0x44);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if ((u8) idx >= M2C_FIELD(entry, u8 *, 8)) sub = NULL;
        else sub = (u8 *) M2C_FIELD(entry, void **, 0) + (u8) idx * 0x28;
        fn_801B27DC(actor, M2C_FIELD(sub, s32 *, 4));
        M2C_FIELD(actor, u32 *, 0xB0) &= ~0x08000000;
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(owner, 0x44);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if ((u8) idx >= M2C_FIELD(entry, u8 *, 9)) value = 0;
                else value = (s32) ((u8 *) M2C_FIELD(entry, void **, 4) + (u8) idx * 12);
            } else value = 0;
        }
        fn_801B3040(fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x55F0, 1), M2C_FIELD(actor, s32 *, 0x90), -1);
        fn_801B3A84((s32) actor, 0x4E20);
        fn_800F4D88();
        ActorVt_v44_19(M2C_FIELD(arg0, void **, 0x2C));
        o = (void *) lbl_8056FF88 ? M2C_FIELD((void *) lbl_8056FF88, void **, 0xA8) : NULL;
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238);
        fn_801A2CF0(o, M2C_FIELD(p, s32 *, 0x5E4), 0, M2C_FIELD(p, f32 *, 0x5E8));
    } else {
        fn_800F4EEC(M2C_FIELD(arg0, void **, 0x2C));
        ActorVt_v44(M2C_FIELD(arg0, void **, 0x2C), 0xA, 1);
    }
    fn_8000ECA8(lbl_803BC430, M2C_FIELD(arg0, s32 *, 0x40));
    return self;
}

#pragma push
#pragma dont_inline on
void *fn_800F64F4(void *arg0, s32 arg1) {
    void fn_800F48E8(void *, void *);
    void fn_800F6AAC(void *);
    void fn_800F5154(s32);
    M2C_UNK fn_800F4ACC();
    M2C_UNK fn_800F47DC();
    M2C_UNK fn_801B28A4(s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A2FA0(s32, s32);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8019F2E8();
    extern u8 lbl_803F89F4[];
    extern u8 lbl_803BC430[];
    void *g;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F89F4;
        M2C_FIELD(arg0, u8 **, 0x14) = lbl_803F89F4 + 0xC;
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138C, 0));
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138D, 0));
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138A, 0));
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138B, 0));
            fn_800F48E8(M2C_FIELD(arg0, void **, 0x2C), (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x138E, 0));
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x46C) != 0) {
                fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x46C));
            }
            fn_801B3A84((s32)M2C_FIELD(arg0, void **, 0x2C), 0x55F0);
#pragma cplusplus on
            ((ActorVt *) M2C_FIELD(arg0, void **, 0x2C))->v45(0x19);
#pragma cplusplus reset
            g = (void *) lbl_8056FF88;
            if ((g != NULL ? M2C_FIELD(g, s32 *, 0xA8) : 0) != 0) {
                fn_801A2FA0((g != NULL ? M2C_FIELD((void *) *(volatile void **) &lbl_8056FF88, s32 *, 0xA8) : 0),
                            M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), s32 *, 0x5E4));
            }
        } else {
            fn_800F6AAC(arg0);
            fn_800F5154((s32)M2C_FIELD(arg0, void **, 0x2C));
            fn_800F4ACC();
            fn_800F47DC();
            fn_801B3A84(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x46C), 0x4E20);
#pragma cplusplus on
            ((ActorVt *) M2C_FIELD(arg0, void **, 0x2C))->v45(0xA);
#pragma cplusplus reset
        }
        fn_8000ECA8(lbl_803BC430 + 0x2C);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
#pragma pop
}

void fn_800F69DC(s32, s32, s32);
void fn_800F66E4(u8 *arg0) {
    s32 ok;
    f32 lim;
    f32 step;

    switch (*(s32 *)(arg0 + 0x34)) {
    case 0:
        fn_801BFED8(*(u8 **)(arg0 + 0x2C), *(s16 *)(*(u8 **)(arg0 + 0x2C) + 0x7E));
        if (*(s32 *)(arg0 + 0x40) != 0) {
            *(s32 *)(arg0 + 0x34) = 1;
        } else {
            *(s32 *)(arg0 + 0x34) = 0x64;
        }
        break;
    case 1: {
        u8 *obj = *(u8 **)(*(u8 **)(arg0 + 0x2C) + 0x46C);
        u8 *anim = *(u8 **)(obj + 0x1A8);
        if (*(f32 *)(arg0 + 0x38) >= lbl_80572424) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                ok = 0;
            } else {
                ok = (*(u64 *)((u8 *)lbl_8056FF40 + 0x80) & 0x200020) != 0;
            }
            if (ok) {
                *(f32 *)(obj + 0x1C8) = fn_8036AF70(anim) - lbl_80572428;
                (*(s32 *)(arg0 + 0x34))++;
                break;
            }
        }
        lim = *(f32 *)(anim + 0x4C);
        if (fn_8036AF70(anim) - lbl_80572428 > lim) {
            break;
        }
        (*(s32 *)(arg0 + 0x34))++;
    }
    case 2: {
        s32 id = *(s32 *)(arg0 + 0x3C);
        fn_800F69DC((s32)arg0, 0x1388, id);
        fn_800F69DC((s32)arg0, 0x1389, id);
        fn_800F69DC((s32)arg0, 0x138C, id);
        fn_800F69DC((s32)arg0, 0x138D, id);
        fn_800F69DC((s32)arg0, 0x138A, id);
        fn_800F69DC((s32)arg0, 0x138B, id);
        fn_800F69DC((s32)arg0, 0x138E, id);
        fn_800F4C60();
        goto done;
    }
    case 0x64: {
        u8 *obj = *(u8 **)(*(u8 **)(arg0 + 0x2C) + 0x46C);
        u8 *anim = *(u8 **)(obj + 0x1A8);
        s32 idx;
        f32 end;
        if (*(f32 *)(arg0 + 0x38) <= lbl_8057241C) {
            fn_800F6AAC(arg0);
        }
        if (*(f32 *)(arg0 + 0x38) >= lbl_80572424) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                ok = 0;
            } else {
                ok = (*(u64 *)((u8 *)lbl_8056FF40 + 0x80) & 0x200020) != 0;
            }
            if (ok) {
                *(f32 *)(obj + 0x1C8) = fn_8036AF70(anim) - lbl_80572428;
                (*(s32 *)(arg0 + 0x34))++;
                break;
            }
        }
        idx = fn_800F4C0C(*(u8 **)(arg0 + 0x2C));
        end = ((f32 *)(*(u8 **)(*(u8 **)(arg0 + 0x2C) + 0x238) + 0x32C))[idx];
        if (*(f32 *)(arg0 + 0x38) < end) {
            break;
        }
        (*(s32 *)(arg0 + 0x34))++;
    }
    case 0x65:
    case 0x3E8:
    done: {
        u32 flags = *(u32 *)(arg0 + 4);
        *(s32 *)(arg0 + 0x34) = 0x3E9;
        *(u32 *)(arg0 + 4) = flags | 0x08000000;
        break;
    }
    }
    if ((*(u32 *)(*(u8 **)((u8 *)lbl_8056FFC8 + 0x5C) + 0x18) & 0x0ED00000) == 0x0ED00000) {
        step = lbl_80572420;
    } else {
        step = *(f32 *)((u8 *)lbl_8056FFC8 + 0x50);
    }
    *(f32 *)(arg0 + 0x38) += step;
}

void fn_800F69DC(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    s32 temp_r3;

    temp_r3 = fn_8019F2E8(lbl_8056FFBC + 0x64, arg1, 0);
    if (temp_r3 != 0) {
        fn_801B2C3C(temp_r3, 7, arg2);
        fn_801B2C3C(temp_r3, 8, arg2);
        fn_801B2C3C(temp_r3, 2, arg2);
        fn_801B2C3C(temp_r3, 9, arg2);
        fn_801B2C3C(temp_r3, 3, arg2);
        fn_801B2C3C(temp_r3, 4, arg2);
        fn_801B2C3C(temp_r3, 0x10, arg2);
        fn_801B2C3C(temp_r3, 0x12, arg2);
    }
}

s32 fn_800F6AA4(void) {
    s32 fn_8039E1C8(s32);
    return fn_8039E1C8(3);
}

#pragma cplusplus on
extern "C" void fn_800F6AAC(void *arg0) {
    ActorVt *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        temp_r3 = (ActorVt *) FindObject(0x1388);
        if (temp_r3 != NULL) {
            temp_r3->v47(0x64, 0);
            M2C_FIELD(arg0, s32 *, 0x44) = 1;
        }
    }
}
#pragma cplusplus reset

s32 fn_800F6B1C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_800F6B34(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_800F6230(s32, void *, s32, s32);
    s32 temp_r3;
    void *var_r4;

    if (arg1 == 0xA) {
        temp_r3 = fn_8000D760(0x48);
        if (temp_r3 != 0) {
            var_r4 = arg0;
            if (arg0 != NULL) {
                var_r4 = (u8 *) arg0 + 0x34;
            }
            temp_r3 = fn_800F6230(temp_r3, var_r4, M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x294));
        }
        return temp_r3;
    }
    return 0;
}

s32 fn_800F6B98(void) {
    return 1;
}

#pragma dont_inline on
s32 fn_800F6BA0(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}
#pragma dont_inline off

#pragma dont_inline on
s32 fn_800F6C18(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_800F6C88(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_800F6CF8(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_800F6D68(void *arg0, s32 arg1) {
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

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F6DD8(s32 arg0, s32 arg1) {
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

void fn_800F6E44(s32 arg0, s32 arg1) {
    s32 fn_800F6BA0(void *, s32);
    fn_800F6BA0((char *) arg0 - 0x34, arg1);
}

void fn_800F6E4C(s32 arg0, s32 arg1) {
    void fn_800F5928(void *, s32);
    fn_800F5928((void *)(arg0 - 0x34), arg1);
}

void fn_800F6E54(s32 arg0) {
    void fn_800F5770();
    fn_800F5770(arg0 - 0x34);
}

void fn_800F6E5C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F6C18(void *, s32);
    fn_800F6C18((void *)(arg0 - 0x34), arg1);
}

void fn_800F6E64(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F6C88(void *, s32);
    fn_800F6C88((void *)(arg0 - 0x34), arg1);
}

void fn_800F6E6C(s32 arg0) {
    M2C_UNK fn_80197718(s32);
    fn_80197718(arg0 - 0x34);
}

void fn_800F6E74(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F6CF8(void *, s32);
    fn_800F6CF8((void *)(arg0 - 0x34), arg1);
}

void fn_800F6E7C(s32 arg0, s32 arg1) {
    void fn_800F5ED8(s32, s32);
    fn_800F5ED8(arg0 - 0x34, arg1);
}

void fn_800F6E84(s32 arg0) {
    M2C_UNK fn_800F6D68();
    fn_800F6D68(arg0 - 0x34);
}

void fn_800F6E8C(void *arg0, s32 arg1) {
    void *fn_800F64F4(void *, s32);
    fn_800F64F4((u8 *)arg0 - 0x14, arg1);
}

void fn_800F6E94(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F6DD8(s32, s32);
    fn_800F6DD8(arg0 - 0x34, arg1);
}

void fn_800F6E9C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F6F60();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F6F60(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma global_optimizer off
s32 fn_800F6F0C(void *arg0) {
    extern void *lbl_8056FF68;
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    temp_r3 = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (temp_r0 == 0x138A) {
        if (temp_r3 >= 4 && temp_r3 <= 6) {
            return temp_r3 - 4;
        }
    } else if (temp_r0 == 0x138B && temp_r3 >= 1 && temp_r3 <= 3) {
        return temp_r3 - 1;
    }
    return -1;
}
#pragma global_optimizer reset
void *fn_800F6F60(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    extern u8 lbl_803F8E34[];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F8E34;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F8E34 + 0x38;
    fn_801C1B48(arg0, lbl_803F8E34);
    return arg0;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
void *fn_800F6FAC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    s32 fn_800F6F0C(void *);
    void *fn_800F7498();
    void *fn_800F7748();
    void *fn_800F7AA8();
    M2C_UNK fn_80199E2C();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_8039E9C0(void *, void *, s32);
    extern s32 lbl_8056FFBC;
    extern u8 lbl_803F8DE0[];
    f32 sp8[12];
    void *p;
    void *eff;
    void *tbl;
    void *ent;
    void *pos;
    u32 idx;
    u32 temp;
    s32 val;
    s32 angle;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return NULL;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32) arg0, 0x7530) == 0) {
                p = (void *) fn_800F6F0C(arg0);
                temp = (u32) p;
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (ent != NULL) {
                        idx = (temp >> 31) ^ 1;
                        if (idx >= M2C_FIELD(ent, u8 *, 9)) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4) + idx * 0xC;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0x7530, 1);
                if ((s32) temp >= 0) {
                    angle = temp * 0x2D;
                    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x138A) {
                        angle = -angle;
                    }
                }
                if (eff != NULL) {
                    p = M2C_FIELD(arg0, void **, 0x46C);
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *) p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *) arg0 + 0x150;
                    }
                    fn_8039E9C0(sp8, pos, (angle << 16) / 360);
                    fn_8039E270((u8 *) eff + 0x114, sp8);
                    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
                }
            }
        } else {
            fn_801B3A84((s32) arg0, 0x7530);
        }
    } else {
        fn_801B3A84((s32) arg0, 0x7530);
    }
    switch (arg1) {
    case 2:
        p = fn_8001787C(0x60);
        if (p) {
            fn_80199E2C(p, arg0, arg1, arg2, arg3);
            M2C_FIELD(p, void **, 0x10) = lbl_803F8DE0;
            M2C_FIELD(p, void **, 0x34) = lbl_803F8DE0 + 0x38;
            fn_801B1148(M2C_FIELD(p, s32 *, 0x4C), 2, 0, -1);
            M2C_FIELD(p, u32 *, 0x48) |= 2;
        }
        return p;
    case 9:
        p = fn_8001787C(0x70);
        if (p) {
            p = fn_800F7498(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 14:
        p = fn_8001787C(0x88);
        if (p) {
            p = fn_800F7748(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 21:
        p = fn_8001787C(0x78);
        if (p) {
            p = fn_800F7AA8(p, arg0, arg1, arg2, arg3);
        }
        return p;
    }
    return NULL;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

void *fn_800F7290(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803F8C70[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803F8C70;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803F8C70 + 0x38;
    }
    return temp_r3;
}

void fn_800F72F4(s32 arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(arg0, 0x7530);
    fn_801A47CC(arg0);
}

#pragma push
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8
void fn_800F732C(void *arg0, s32 arg1) {
    s32 fn_800F6F0C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    void *obj;
    void *mat;
    void *dst;
    f32 temp_f1;
    s32 index;

    if (arg1 == 0x10) {
        index = fn_800F6F0C(arg0) + 1;
        if (index > 4) {
            index = 4;
        }
        if (index < 0) {
            index = 0;
        }
        mat = (u8 *) M2C_FIELD(arg0, void **, 0x238) + index * 0x10;
        dst = M2C_FIELD(arg0, void **, 0x8C);
        M2C_FIELD(dst, f32 *, 0x4EC) = M2C_FIELD(mat, f32 *, 0x98);
        M2C_FIELD(dst, f32 *, 0x4F0) = M2C_FIELD(mat, f32 *, 0x9C);
        M2C_FIELD(dst, f32 *, 0x4F4) = M2C_FIELD(mat, f32 *, 0xA0);
        M2C_FIELD(dst, f32 *, 0x4F8) = M2C_FIELD(mat, f32 *, 0xA4);
        obj = M2C_FIELD(arg0, void **, 0x46C);
        dst = M2C_FIELD(arg0, void **, 0x8C);
        temp_f1 = M2C_FIELD(dst, f32 *, 0x4F0);
        M2C_FIELD(arg0, f32 *, 0xC0) = temp_f1 + M2C_FIELD(obj, f32 *, 0xC0);
        fn_801C8D28(obj);
        fn_801C8D28(arg0);
        fn_8039E270((u8 *) arg0 + 0x150, (u8 *) obj + 0x150);
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
    } else {
        ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
    }
}
#pragma pop
void fn_800F7408(void *arg0) {
    M2C_UNK fn_801B7410(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    u8 sp8[0x30];
    void *temp_r3;

    if (M2C_FIELD(arg0, void **, 0x184) != NULL) {
        fn_8039E270(sp8, M2C_FIELD(arg0, void **, 0x184));
        fn_8039E28C(M2C_FIELD(arg0, void **, 0x184));
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
    fn_801B7410(arg0);
    temp_r3 = M2C_FIELD(arg0, void **, 0x184);
    if (temp_r3 != NULL) {
        fn_8039E270(temp_r3, sp8);
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
}

void *fn_800F7498(void *arg0) {
M2C_UNK fn_801963BC(void *);
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_80371F58(void *,void *);
M2C_UNK fn_8039E29C(void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
extern u8 lbl_803F8D80[];
u8 matrix[0x30];
s32 angles[4];
f32 vec[4];
UnkVec4_1045 copy,delta;
void *p,*obj,*table,*entry,*other;
u32 index;
s32 value;
fn_801963BC(arg0);
M2C_FIELD(arg0,void**,0x10)=lbl_803F8D80;
M2C_FIELD(arg0,void**,0x34)=lbl_803F8D80+0x38;
p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
fn_803A1240(&delta,(u8*)p+0xBC,(u8*)M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x46C)+0xBC);
copy=delta;
vec[0]=copy.x; vec[1]=copy.y; vec[2]=copy.z; vec[3]=copy.w;
fn_80371F58(angles,vec);
angles[0]=0; angles[2]=0;
fn_801C8D28(p);
fn_8039E270(matrix,(u8*)p+0x150);
fn_8039E29C(matrix);
fn_8039EA48(matrix,matrix,angles[0],angles[1],angles[2]);
fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),0x10);
fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),0x2A94);
obj=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(obj,void**,0x21C)==NULL) value=0;
else {
index=fn_801B2D10(obj,0x28);
table=M2C_FIELD(obj,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry!=NULL) { if(M2C_FIELD(entry,u8*,9)==0) value=0; else value=M2C_FIELD(entry,s32*,4); }
else value=0;
}
p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x7918,0);
fn_8039E270((u8*)p+0x114,matrix);
M2C_FIELD(p,u32*,0xE8)|=0x22;
obj=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(obj,void**,0x21C)==NULL) value=0;
else {
index=fn_801B2D10(obj,0x2A);
table=M2C_FIELD(obj,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry!=NULL) { if(M2C_FIELD(entry,u8*,9)==0) value=0; else value=M2C_FIELD(entry,s32*,4); }
else value=0;
}
p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x7919,0);
other=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x46C);
fn_801C8D28(other);
fn_8039E270((u8*)p+0x114,(u8*)other+0x150);
M2C_FIELD(p,u32*,0xE8)|=0x22;
return arg0;
}

void fn_800F7700(void *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x7918);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x7919);
    fn_80196500(arg0);
}

extern u8 lbl_803F8D20[];
void *fn_800F7748(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F8D20;
    *(void **)((char *)arg0 + 0x34) = lbl_803F8D20 + 0x38;
    return arg0;
}

void fn_800F778C(void *arg0) {
    M2C_UNK fn_8018CD3C();
    M2C_UNK fn_801B28A4(s32);
    fn_8018CD3C();
    fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C));
}

void fn_800F77C4(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x7531);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x7D00);
    fn_8018CC3C(arg0);
}

#pragma push
#pragma use_lmw_stmw on
void fn_800F780C(void *arg0,s32 arg1) {
s32 fn_800F6F0C(void *); M2C_UNK fn_801B27DC(void*,s32);
M2C_UNK fn_801B3040(void*,s32,s32);M2C_UNK fn_801C8D28(void*);
void *table; void *entry; u32 index; s32 value; void *item; s32 type; void *effect;  void *pos; void *owner;
void *actor0; void *actor2; void *actor3; void *parent; 
if(arg1==0x2c) {
type=fn_800F6F0C(M2C_FIELD(arg0,void**,0x4c))+1;if(type>3)type=3;if(type<0)type=0;
actor0=M2C_FIELD(arg0,void**,0x4c);
if(!M2C_FIELD(actor0,void**,0x21c))entry=0;
else {index=fn_801B2D10(actor0,0x44);table=M2C_FIELD(actor0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;}
if((u8)type>=M2C_FIELD(entry,u8*,8))item=0;
else item=(u8*)M2C_FIELD(entry,void**,0)+(u8)type*40;
owner=M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x46c);
fn_801B27DC(owner,M2C_FIELD(item,s32*,4));
actor0=(void*)1;if(type>0)actor0=(void*)(type-1);
effect=M2C_FIELD(arg0,void**,0x4c);
if(!M2C_FIELD(effect,void**,0x21c))value=0;
else {index=fn_801B2D10(effect,0x43);table=M2C_FIELD(effect,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,9)<=2)value=0;else value=M2C_FIELD(entry,s32*,4)+24;}else value=0;}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4c),value,0x7531,1);
actor2=M2C_FIELD(arg0,void**,0x4c);parent=M2C_FIELD(actor2,void**,0x46c);
if(parent){fn_801C8D28(parent);pos=(u8*)parent+0x150;}else {fn_801C8D28(actor2);pos=(u8*)actor2+0x150;}
fn_8039E270((u8*)effect+0x114,pos);M2C_FIELD(effect,u32*,0xe8)|=2;
#pragma cplusplus on
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x94)==0x138a)((V4*)((u8*)effect+0x14))->v03((s32)actor0+500,1);
else ((V4*)((u8*)effect+0x14))->v03((s32)actor0+503,1);
#pragma cplusplus reset
actor3=M2C_FIELD(arg0,void**,0x4c);
if(!M2C_FIELD(actor3,void**,0x21c))value=0;
else {index=fn_801B2D10(actor3,0x44);table=M2C_FIELD(actor3,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if((u8)type>=M2C_FIELD(entry,u8*,9))value=0;else value=M2C_FIELD(entry,s32*,4)+(u8)type*12;}else value=0;}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4c),value,0x7d00,0);
fn_801B3040(effect,M2C_FIELD(owner,s32*,0x90),-1);
}
}
#pragma pop

void *fn_800F7AA8(void *arg0) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803F8CCC[];

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = lbl_803F8CCC;
    *(void **)((char *)arg0 + 0x34) = lbl_803F8CCC + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    return arg0;
}

void fn_800F7B00(void *arg0) {
    M2C_UNK fn_80192DD4(void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3630(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    extern M2C_UNK fn_80193834();
    extern const f32 lbl_80572430;
    void *temp_r5;
    void *var_r4;
    s32 var_r4_2;
    void *temp_r31;

    fn_80192DD4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x74) == 0 && (M2C_FIELD(arg0, s32 *, 4) & 1)) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C);
        if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8) <= 4U) {
            var_r4 = NULL;
        } else {
            var_r4 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + 0x30;
        }
        if (var_r4 != NULL) {
            if (M2C_FIELD(var_r4, u8 *, 9) == 0) {
                var_r4_2 = 0;
            } else {
                var_r4_2 = M2C_FIELD(var_r4, s32 *, 4);
            }
        } else {
            var_r4_2 = 0;
        }
        temp_r31 = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r4_2, 4, 1);
        fn_801B3040(temp_r31, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        fn_801B3630(temp_r31, &fn_80193834);
        M2C_FIELD(temp_r31, s32 *, 0xE8) |= 1;
        fn_801A1818(0x20, 0, 1, -1, lbl_80572430);
        M2C_FIELD(arg0, s32 *, 0x74) = M2C_FIELD(arg0, s32 *, 0x74) + 1;
    }
}

#pragma dont_inline on
s32 fn_800F7C00(void *arg0, s32 arg1) {
    s32 fn_801C8110(void *, s32);

    if ((arg1 == 3) && (fn_800F6F0C(M2C_FIELD(arg0, void **, 0x4C)) >= 0)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

s32 fn_800F7C60(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

#pragma dont_inline on
M2C_UNK fn_800F7CD8(void *arg0, s32 arg1) {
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
M2C_UNK fn_800F7D48(void *arg0, s32 arg1) {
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
M2C_UNK fn_800F7DB8(void *arg0, s32 arg1) {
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
M2C_UNK fn_800F7E28(void *arg0, s32 arg1) {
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

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800F7E98(s32 arg0, s32 arg1) {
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

void fn_800F7F04(s32 arg0, s32 arg1) {
    s32 fn_800F7C60(void *, s32);
    fn_800F7C60((char *) arg0 - 0x34, arg1);
}

void fn_800F7F0C(s32 arg0, s32 arg1) {
    void fn_800F732C(void *, s32);
    fn_800F732C((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F14(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F7CD8(void *, s32);
    fn_800F7CD8((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F1C(s32 arg0) {
    M2C_UNK fn_800F7D48();
    fn_800F7D48(arg0 - 0x34);
}

void fn_800F7F24(s32 arg0) {
    M2C_UNK fn_800F7DB8();
    fn_800F7DB8(arg0 - 0x34);
}

void fn_800F7F2C(s32 arg0, s32 arg1) {
    void fn_800F780C(void *, s32);
    fn_800F780C((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F34(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F7E28(void *, s32);
    fn_800F7E28((void *)(arg0 - 0x34), arg1);
}

void fn_800F7F3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F7E98(s32, s32);
    fn_800F7E98(arg0 - 0x34, arg1);
}

void fn_800F7F44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F8378();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800F8378(temp_r3, arg0, arg1, arg2, arg3);
    }
}

s32 fn_800F7FB4(void *arg0, void *arg1) {
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_80371F58(void *, void *);
    f32 fn_80381560(s32);
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572438, lbl_8057243C;
    s32 angles[4];
    f32 vec[4];
    UnkVec4_1045 copy;
    UnkVec4_1045 delta;
    void *p;
    s32 n;
    s32 state;
    s32 offset;
    f32 deg;

    if (arg0 == NULL || (p = M2C_FIELD(arg0, void **, 0x46C)) == NULL || arg1 == NULL) return 0;
    fn_803A1240(&delta, (u8 *) arg1 + 0xBC, (u8 *) p + 0xBC);
    copy = delta;
    vec[0] = copy.x;
    vec[1] = copy.y;
    vec[2] = copy.z;
    vec[3] = copy.w;
    fn_80371F58(angles, vec);
    deg = lbl_80572438 * fn_80381560(angles[1]);
    angles[1] = (s32) (lbl_8057243C + deg) % 360;
    if (angles[1] < 0) angles[1] += 360;
    offset = angles[1] / 45;
    state = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (state != 0) {
        if (state < 3) {
            offset = offset + state * 5 + 8;
        } else {
            n = 0;
            switch (offset) {
            case 5: n = 3; break;
            case 6: n = 2; break;
            case 7: n = 1; break;
            }
            offset = n + (state - 3) * 5 + 0x17;
        }
    }
    if (offset > 0x25) offset = 0x25;
    if (offset < 0) offset = 0;
    return offset;
}

f32 fn_800F8154(s32 arg0) {
    return lbl_803BC480[arg0].b;
}

f32 fn_800F816C(s32 arg0) {
    return lbl_803BC480[arg0].a;
}

f32 fn_800F8184(s32 arg0) {
    return lbl_803BC480[arg0].id;
}

void fn_800F81BC(s32 arg0, s32 arg1) {
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801B27DC(void *,s32);
void *owner,*table,*entry,*item,*p;
u32 index;
s32 value;
if(M2C_FIELD(arg0,void**,0x21C)==0) item=0;
else {
index=fn_801B2D10((void*)arg0,0x44);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if((u8)arg1>=M2C_FIELD(entry,u8*,8)) item=0;
else item=(u8*)M2C_FIELD(entry,void**,0)+((u8)arg1)*40;
} else item=0;
}
if(item) {
owner=M2C_FIELD(arg0,void**,0x46C);
fn_801B27DC(owner,M2C_FIELD(item,s32*,4));
if(M2C_FIELD(arg0,void**,0x21C)==0) value=0;
else {
index=fn_801B2D10((void*)arg0,0x44);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if((u8)arg1>=M2C_FIELD(entry,u8*,9)) value=0;
else value=M2C_FIELD(entry,s32*,4)+((u8)arg1)*12;
} else value=0;
}
p=fn_801B3700((void*)arg0,value,0x9C40,0);
if(p) fn_801B3040(p,M2C_FIELD(owner,s32*,0x90),-1);
}
}

#pragma push
#pragma auto_inline off
void fn_800F832C(s32 arg0) {
    M2C_UNK fn_801B28A4(s32);
    M2C_UNK fn_801B3A84(s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0x46C) != 0) {
        fn_801B28A4(M2C_FIELD(arg0, s32 *, 0x46C));
    }
    fn_801B3A84(arg0, 0x9C40);
}
#pragma pop

void *fn_800F8378(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803F9084[];

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F9084;
    *(void **)((char *)arg0 + 0x34) = lbl_803F9084 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    return arg0;
}

#pragma use_lmw_stmw on
void *fn_800F83C4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef void *(*Fn5)(void *, void *, s32, s32, s32);
    void *fn_8001787C(s32);
    s32 fn_80199E2C(void *, void *, s32, s32, s32);
    s32 fn_801B1148(s32, s32, s32, s32);
    s32 fn_801B4334(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_800F87CC(void *);
    void *fn_800F8C44(void *, s32, s32, s32, s32, s32);
    void *fn_800F8E98(void *);
    void *fn_800F88F8(void *, void *, s32, s32, s32, void *);
    extern s32 lbl_8056FFBC;
    extern u8 lbl_803F9030[];
    void *p;
    void *tbl;
    u8 *ent;
    u32 idx;
    s32 val;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return NULL;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            if (fn_801B4334((s32) arg0, 0x9C41) == 0) {
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (ent != NULL) {
                        if (ent[9] == 0) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4);
                        }
                    } else {
                        val = 0;
                    }
                }
                p = fn_801B3700(arg0, val, 0x9C41, 1);
                if (p != NULL) {
                    fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
                }
            }
        } else {
            fn_801B3A84((s32) arg0, 0x9C41);
        }
    } else {
        fn_801B3A84((s32) arg0, 0x9C41);
    }
    switch (arg1) {
    case 2:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            fn_80199E2C(p, arg0, arg1, arg2, arg3);
            M2C_FIELD(p, u8 **, 0x10) = lbl_803F9030;
            M2C_FIELD(p, u8 **, 0x34) = lbl_803F9030 + 0x38;
            fn_801B1148(M2C_FIELD(p, s32 *, 0x4C), 2, 0, -1);
            M2C_FIELD(p, u32 *, 0x48) |= 2;
        }
        return p;
    case 14:
        p = fn_8001787C(0x94);
        if (p != NULL) {
            return fn_800F8C44(p, (s32) arg0, arg1, arg2, arg3, M2C_FIELD(arg0, s32 *, 0x4CC));
        }
        return p;
    case 9:
        fn_800F87CC(arg0);
        p = fn_8001787C(0x84);
        if (p != NULL) {
            return fn_800F88F8(p, arg0, arg1, arg2, arg3, (u8 *) arg0 + 0x4CC);
        }
        return p;
    case 21:
        p = fn_8001787C(0x78);
        if (p != NULL) {
            return ((Fn5) fn_800F8E98)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    }
    return NULL;
}
#pragma use_lmw_stmw reset

void fn_800F862C(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x9C41);
    fn_801A47CC(arg0);
}

void fn_800F8668(void) {
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_800F866C(void *arg0, s32 arg1) {
    extern const f32 lbl_80572448;
    M2C_UNK fn_801C8D28(void *);
    f32 fn_800F8184(s32);
    s32 fn_80381544(f32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    f32 matrix[12];
    f32 temp_f1;
    s32 temp_r31;
    void *temp_p;
    void *temp_r4;
    s32 offset;
    s32 i;

    if (arg1 == 0x10) {
        ((ActorVt *) arg0)->v50();
        temp_p = M2C_FIELD(arg0, void **, 0x46C);
        temp_r4 = M2C_FIELD(arg0, void **, 0x8C);
        temp_f1 = M2C_FIELD(temp_r4, f32 *, 0x4F0);
        M2C_FIELD(arg0, f32 *, 0xC0) = temp_f1 + M2C_FIELD(temp_p, f32 *, 0xC0);
        fn_801C8D28(temp_p);
        fn_801C8D28(arg0);
        fn_8039E270((u8 *) arg0 + 0x150, (u8 *) temp_p + 0x150);
        temp_r31 = fn_80381544(lbl_80572448 * fn_800F8184(M2C_FIELD(arg0, s32 *, 0x4CC)));
        i = 0;
        offset = 0;
        do {
            fn_8039E28C(matrix);
            fn_8039E9C0(matrix, matrix, temp_r31);
            fn_8039E338(matrix, matrix, (u8 *) M2C_FIELD(arg0, void **, 0x8C) + offset + 0x4EC);
            fn_8039E528((u8 *) M2C_FIELD(arg0, void **, 0x8C) + offset + 0x4EC, matrix);
            i++;
            offset += 0x10;
        } while (i < 0x63);
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
        return;
    }
    ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
#pragma cplusplus reset
}
void fn_800F8774(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    M2C_UNK fn_800F87CC(void *);

    fn_801BC2B8();
    if (arg1 == 0x3F && M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        fn_800F87CC(arg0);
    }
}

#pragma global_optimizer off
M2C_UNK fn_800F87CC(void *arg0) {
 u32 fn_801B2D10(void *,s32);
 void fn_8038DAB0(s32,s32,s32);
 void fn_8038DAD0(s32,s32,s32);
 extern void *lbl_8056FF68;
 s32 end; s32 start; void *obj; s32 i; s32 *p; s32 mode; u32 index; void *table; void *entry;
 start=-1;
 mode=M2C_FIELD(lbl_8056FF68,s32 *,0x240);
 if(mode!=0) {start=1;if(mode-0x48<=2) start=5;}
 if(M2C_FIELD(arg0,s32 *,0x21C)==0) p=NULL;
 else {
 index=fn_801B2D10(arg0,0x29);
 table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(entry) {if(M2C_FIELD(entry,u8 *,8)==0) p=NULL;else p=M2C_FIELD(entry,s32 **,0);}
 else p=NULL;
 }
 obj=(void *)*p;
 end=start+2;
 for(i=0;i<8;i++) {
 if(start>=0 && start<=i && i<=end) fn_8038DAB0((s32)obj+0x40,i,4);
 else fn_8038DAD0((s32)obj+0x40,i,4);
 }
}
#pragma global_optimizer reset

void *fn_800F88F8(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, void *arg5) {
    M2C_UNK fn_801963BC(void *);
    s32 fn_80381544(f32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CBC9C(void *, void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8039E544(void *, void *);
    void fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_803F8FD0[];
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572448;
    u8 pos[0x30];
    u8 mtx[0x30];
    void *table;
    u32 index;
    void *entry;
    void *obj;
    void *cam;
    void *owner;
    s32 value;
    void *p;

    fn_801963BC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F8FD0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F8FD0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3B4) == 0) {
        *(s32 *)arg5 = fn_800F7FB4(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(lbl_8056FFBC, void **, 0xBB4));
        fn_8039E28C(mtx);
        fn_8039E9C0(mtx, mtx, fn_80381544(lbl_80572448 * fn_800F8184(*(s32 *)arg5)));
        fn_8039E2A8(pos, (u8 *)M2C_FIELD(arg0, void **, 0x4C) + 0x368, mtx);
        obj = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(obj, 0x28);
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
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3B4) == 3) {
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(p, s32 *, 0xEC);
        M2C_FIELD(arg0, s32 *, 0x74) = M2C_FIELD(p, s32 *, 0xF0);
        M2C_FIELD(arg0, s32 *, 0x78) = M2C_FIELD(p, s32 *, 0xF4);
        M2C_FIELD(arg0, s32 *, 0x7C) = M2C_FIELD(p, s32 *, 0xF8);
        M2C_FIELD(arg0, s32 *, 0x80) = 1;
        obj = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
        fn_801C8D28(obj);
        cam = (u8 *)obj + 0x29C;
        fn_801CBC9C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), cam);
        fn_801C8D28(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C));
        obj = M2C_FIELD(arg0, void **, 0x4C);
        owner = M2C_FIELD(obj, void **, 0x46C);
        if (owner != NULL) {
            fn_801C8D28(owner);
            p = (u8 *) owner + 0x150;
        } else {
            fn_801C8D28(obj);
            p = (u8 *) obj + 0x150;
        }
        fn_8039E270(pos, p);
        fn_8039E544(pos, cam);
        obj = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(obj, 0x2B);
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
    } else {
        return arg0;
    }
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x10);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
    obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x10, 0);
    M2C_FIELD(obj, u32 *, 0xE8) |= 0x20;
    fn_8039E270((u8 *)obj + 0x114, pos);
    M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    return arg0;
}

void fn_800F8BBC(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801965AC(void *);
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        M2C_FIELD(temp_r4, s32 *, 0xEC) = M2C_FIELD(arg0, s32 *, 0x70);
        M2C_FIELD(temp_r4, s32 *, 0xF0) = M2C_FIELD(arg0, s32 *, 0x74);
        M2C_FIELD(temp_r4, s32 *, 0xF4) = M2C_FIELD(arg0, s32 *, 0x78);
        M2C_FIELD(temp_r4, s32 *, 0xF8) = M2C_FIELD(arg0, s32 *, 0x7C);
        M2C_FIELD(temp_r4, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r4, s32 *, 0xB0) |= 0x40;
        fn_801C8D28(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C));
    }
    fn_801965AC(arg0);
}

void *fn_800F8C44(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803F8F70[];
    extern const f32 lbl_8057244C;

    fn_8018C9F0();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F8F70;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F8F70 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg5;
    M2C_FIELD(arg0, f32 *, 0x90) = lbl_8057244C;
    return arg0;
}

void fn_800F8CA8(void *arg0) {
    void fn_800F832C(s32);
    M2C_UNK fn_8018CC3C();

    fn_800F832C(M2C_FIELD(arg0, s32 *, 0x4C));
    fn_8018CC3C(arg0);
}

#pragma opt_lifetimes on
#pragma scheduling 750
void fn_800F8CE0(void *arg0) {
    extern s32 lbl_8056FFBC;
    struct { u32 value; } index;

    fn_8018CEA4(arg0);
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 1) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x64) <= M2C_FIELD(arg0, f32 *, 0x90)) {
        return;
    }
    {
        void **list = (void **)(lbl_8056FFBC + 0xBB4);
        u32 n = ((u32 *)list)[-1];
        for (index.value = 0; index.value < n; index.value++) {
            M2C_FIELD(list[index.value], u32 *, 0xB0) |= 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x88)++;
}
#pragma scheduling reset
#pragma opt_common_subs reset
#pragma push
#pragma dont_inline on
void fn_800F8E3C(void *arg0, s32 arg1) {


    if (arg1 == 0x2C) {
        M2C_FIELD(arg0, f32 *, 0x68) = fn_800F8154(M2C_FIELD(arg0, s32 *, 0x8C));
        M2C_FIELD(arg0, f32 *, 0x90) = fn_800F816C(M2C_FIELD(arg0, s32 *, 0x8C));
        fn_800F81BC(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x8C));
        M2C_FIELD(arg0, s32 *, 0x88) = 1;
    }
}
#pragma pop

void *fn_800F8E98(void *arg0) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803F8F18[];

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = lbl_803F8F18;
    *(void **)((char *)arg0 + 0x34) = lbl_803F8F18 + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    return arg0;
}

void fn_800F8EF0(void *arg0) {
 M2C_UNK fn_80192DD4(void *);
 void *fn_801B3700(void *,s32,s32,s32);
 M2C_UNK fn_801B3040(void *,s32,s32);
 M2C_UNK fn_801B3630(void *,void *);
 M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 extern M2C_UNK fn_80193834();
 extern const f32 lbl_8057244C;
 void *temp_r5; void *var_r4; s32 var_r4_2; void *temp_r30; s32 flags;
 fn_80192DD4(arg0);
 flags=M2C_FIELD(arg0,s32 *,4);
 if(!(flags&0x40000000) && M2C_FIELD(arg0,s32 *,0x74)==0 && (flags&1)) {
 temp_r5=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x21C);
 if(M2C_FIELD(M2C_FIELD(temp_r5,void **,0x18),u32 *,8)<=4U) var_r4=NULL;
 else var_r4=(u8 *)M2C_FIELD(temp_r5,void **,0x1C)+0x30;
 if(var_r4) {
 if(M2C_FIELD(var_r4,u8 *,9)==0) var_r4_2=0;
 else var_r4_2=M2C_FIELD(var_r4,s32 *,4);
 } else var_r4_2=0;
 temp_r30=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),var_r4_2,4,1);
 fn_801B3040(temp_r30,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C),s32 *,0x90),-1);
 fn_801B3630(temp_r30,&fn_80193834);
 M2C_FIELD(temp_r30,s32 *,0xE8)|=1;
 fn_801A1818(0x20,0,1,-1,lbl_8057244C);
 M2C_FIELD(arg0,s32 *,0x74)+=1;
 }
}

#pragma dont_inline on
s32 fn_800F8FF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

#pragma dont_inline on
M2C_UNK fn_800F9070(void *arg0, s32 arg1) {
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
M2C_UNK fn_800F90E0(void *arg0, s32 arg1) {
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
M2C_UNK fn_800F9150(void *arg0, s32 arg1) {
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
s32 fn_800F91C0(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_800F9230(s32 arg0, s32 arg1) {
    s32 fn_800F8FF8(void *, s32);
    fn_800F8FF8((char *) arg0 - 0x34, arg1);
}

void fn_800F9238(s32 arg0, s32 arg1) {
    void fn_800F8774(void *, s32);
    fn_800F8774((char *) arg0 - 0x34, arg1);
}

void fn_800F9240(s32 arg0, s32 arg1) {
    void fn_800F866C(void *, s32);
    fn_800F866C((void *) (arg0 - 0x34), arg1);
}

void fn_800F9248(s32 arg0) {
    M2C_UNK fn_800F9070();
    fn_800F9070(arg0 - 0x34);
}

void fn_800F9250(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F90E0(void *, s32);
    fn_800F90E0((void *)(arg0 - 0x34), arg1);
}

void fn_800F9258(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F9150(void *, s32);
    fn_800F9150((void *)(arg0 - 0x34), arg1);
}

void fn_800F9260(s32 arg0, s32 arg1) {
    void fn_800F8E3C(void *, s32);
    fn_800F8E3C((char *) arg0 - 0x34, arg1);
}

void fn_800F9268(s32 arg0, s32 arg1) {
    M2C_UNK fn_800F91C0(void *, s32);
    fn_800F91C0((char *)arg0 - 0x34, arg1);
}

void fn_800F9270(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800F974C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800F974C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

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
s32 fn_800F92E0(void) {
    M2C_UNK fn_8019F2E8();
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572450, lbl_80572454, lbl_80572458;
    extern const s32 lbl_803BC648[6];
    struct First800F92E0 { void *p; } first;
    void *objs[6];
    s32 ids[6];
    const s32 *src;
    f32 ratio;
    f32 value;
    u32 i, k, count;
    s32 flag;
    void *tmp;

    first.p = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1389, 0);
    if (first.p != NULL) {
        ratio = F92E0Ratio(first.p, lbl_80572450);
        if (ratio <= lbl_80572458) {
            return (s32) first.p;
        }
    }
    src = lbl_803BC648;
    for (i = 0; i < 6; i++) {
        ids[i] = *src++;
    }
    count = 0;
    for (i = 0; i < 6; i++) {
        tmp = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, ids[i], 0);
        if (tmp != NULL) {
            objs[count] = tmp;
            count++;
        }
    }
    flag = 0;
    for (i = 0; i < count; i++) {
        if (F92E0Ratio(objs[i], lbl_80572450) < lbl_80572454) {
            flag = 1;
            break;
        }
    }
    if (flag == 0) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        for (k = i + 1; k < count; k++) {
            ratio = F92E0Ratio(objs[i], lbl_80572450);
            value = F92E0Ratio(objs[k], lbl_80572450);
            if (ratio > value) {
                tmp = objs[i];
                objs[i] = objs[k];
                objs[k] = tmp;
            }
        }
    }
    return (s32) objs[0];
}
#pragma opt_propagation reset

s32 fn_800F95D4(void) {
    M2C_UNK fn_8019F2E8();
    f32 fn_80381560(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572450;
    extern const f32 lbl_80572454;
    void *obj;
    f32 ratio;
    f32 max;
    s16 total;
    s16 cur;

    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1389, 0);
    if (obj == NULL) {
        return 0;
    }
    total = M2C_FIELD(obj, s16 *, 0x72);
    if (total <= 0) {
        ratio = lbl_80572450;
    } else {
        cur = M2C_FIELD(obj, s16 *, 0x74);
        max = fn_80381560(total);
        ratio = fn_80381560(cur) / max;
        if (ratio > lbl_80572454) {
            ratio = lbl_80572454;
        }
        if (ratio < lbl_80572450) {
            ratio = lbl_80572450;
        }
    }
    if (ratio >= lbl_80572454) {
        return 0;
    }
    return (s32) obj;
}

s32 fn_800F96A4(void *arg0) {
    extern void *lbl_8056FF68;
    extern const s32 lbl_803BC660[];
    s32 ofs;
    s32 idx;

    idx = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (idx < 0 || (u32) idx >= 7) {
        if (idx > 6) {
            idx = 6;
        }
        if (idx < 0) {
            idx = 0;
        }
    }
    switch (M2C_FIELD(arg0, s32 *, 0x94)) {
    case 0x1389:
        return 0x15;
    case 0x138E:
        ofs = 0;
        break;
    case 0x138D:
    case 0x138B:
        ofs = 1;
        break;
    case 0x138C:
    case 0x138A:
        ofs = 2;
        break;
    default:
        return 0;
    }
    return ofs + lbl_803BC660[idx];
}

void *fn_800F974C(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    extern u8 lbl_803F9368[];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F9368;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F9368 + 0x38;
    fn_801C1B48(arg0, lbl_803F9368);
    return arg0;
}

void fn_800F9798(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0xC350);
    fn_801A47CC(arg0);
}

#pragma use_lmw_stmw on
void *fn_800F97D4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800F9BF8();
    void *fn_800F9CD0();
    void *fn_800FA0FC();
    void *fn_800FA468();
    M2C_UNK fn_80199E2C();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 lbl_8056FFBC;
    extern u8 lbl_803F92C0[];
    void *p;
    void *eff;
    void *tbl;
    void *ent;
    void *pos;
    u32 idx;
    s32 val;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return NULL;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 1 || arg1 == 6 || arg1 == 9) {
            if (fn_801B4334((s32) arg0, 0xC350) == 0) {
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (ent != NULL) {
                        if (M2C_FIELD(ent, u8 *, 9) == 0) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4);
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0xC350, 1);
                if (eff != NULL) {
                    p = M2C_FIELD(arg0, void **, 0x46C);
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *) p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *) arg0 + 0x150;
                    }
                    fn_8039E270((u8 *) eff + 0x114, pos);
                    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
                }
            }
        } else {
            fn_801B3A84((s32) arg0, 0xC350);
        }
    } else {
        fn_801B3A84((s32) arg0, 0xC350);
    }
    switch (arg1) {
    case 4:
        p = fn_8001787C(0x60);
        if (p) {
            p = fn_800F9BF8(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 2:
        p = fn_8001787C(0x60);
        if (p) {
            fn_80199E2C(p, arg0, arg1, arg2, arg3);
            M2C_FIELD(p, void **, 0x10) = lbl_803F92C0;
            M2C_FIELD(p, void **, 0x34) = lbl_803F92C0 + 0x38;
            fn_801B1148(M2C_FIELD(p, s32 *, 0x4C), 2, 0, -1);
            M2C_FIELD(p, u32 *, 0x48) |= 2;
        }
        return p;
    case 11:
        p = fn_8001787C(0x7C);
        if (p) {
            p = fn_800F9CD0(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 12:
        p = fn_8001787C(0x6C);
        if (p) {
            p = fn_800FA0FC(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 21:
        p = fn_8001787C(0x78);
        if (p) {
            p = fn_800FA468(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 5:
        M2C_FIELD(arg0, u32 *, 0xA4) &= ~3;
        break;
    }
    return NULL;
}
#pragma use_lmw_stmw reset

void *fn_800F9AA8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803F9168[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803F9168;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803F9168 + 0x38;
    }
    return temp_r3;
}

#pragma push
#pragma dont_inline on
void fn_800F9B0C(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0) {
        fn_800A6B68(&v, 1, 5);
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
        if (result == 1 && (M2C_FIELD(arg0, s32 *, 0xAC) & 1)) {
            fn_801B1148((s32)arg0, 5, 0, -1);
            fn_801B1148((s32)arg0, 2, 0, -1);
        }
    }
}
#pragma pop

void *fn_800F9BF8(void *arg0) {
    extern u8 lbl_803F9314[];
    s32 fn_801B4334(s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *temp_r5;
    void *var_r4;
    s32 var_r4_2;
    void *result;

    fn_801913E0(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F9314;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F9314 + 0x38;
    if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 7) != 0) {
        return arg0;
    }
    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C);
    if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8) <= 7U) {
        var_r4 = NULL;
    } else {
        var_r4 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + 0x54;
    }
    if (var_r4 != NULL) {
        if (M2C_FIELD(var_r4, u8 *, 9) == 0) {
            var_r4_2 = 0;
        } else {
            var_r4_2 = M2C_FIELD(var_r4, s32 *, 4);
        }
    } else {
        var_r4_2 = 0;
    }
    result = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r4_2, 7, 0);
    if (result != NULL) {
        fn_801B3040(result, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
    }
    return arg0;
}

void *fn_800F9CD0(void *arg0) {
    M2C_UNK fn_80199648(void *);
    extern u8 lbl_803F926C[84];
    extern const f32 lbl_80572450;

    u8 *p;

    fn_80199648(arg0);
    p = lbl_803F926C;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_80572450;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) |= 2;
    return arg0;
}

void *fn_800F9D34(void *arg0, s32 arg1) {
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

void fn_800F9DA0(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801996B0(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC351);
    fn_801996B0(arg0);
}

void fn_800F9DE0(void *arg0) {
void fn_80199718(void*); void fn_801C11E8(void*);void fn_801C0774(void*);void fn_801B6AC4(void*);
M2C_UNK fn_801C19C8();M2C_UNK fn_801CBE8C(s32);s32 fn_801B69D8(void*);void fn_801C04AC(void*,s32,s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
M2C_UNK fn_801B3040(void*,s32,s32);
extern const f32 lbl_80572450,lbl_8057245C,lbl_80572460;
extern M2C_UNK lbl_8056FF88; extern void *lbl_8056FF68;
s32 choice;
void *p,*owner,*table,*entry,*effect; s32 amount,value;
u32 index; f32 delta;
fn_80199718(arg0);
switch(M2C_FIELD(arg0,s32*,0x70)){
case 0:
p=(void*)fn_800F92E0();M2C_FIELD(arg0,void**,0x78)=p;
if(p){
p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p==NULL)amount=0;else amount=M2C_FIELD(p,s32*,0x200);
p=M2C_FIELD(arg0,void**,0x4C);M2C_FIELD(p,s32*,0xA0)+=amount;
choice=fn_800F96A4(M2C_FIELD(arg0,void**,0x78));
owner=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(owner,void**,0x21C)==NULL)value=0;
else{
index=fn_801B2D10(owner,0x44);table=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry){if((u8)choice>=M2C_FIELD(entry,u8*,9))value=0;else value=M2C_FIELD(entry,s32*,4)+((u8)choice)*12;}
else value=0;
}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0xC351,1);
fn_801B3040(effect,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x46C),s32*,0x90),-1);
fn_801C11E8(M2C_FIELD(arg0,void**,0x78));
p=M2C_FIELD(arg0,void**,0x78);
delta=lbl_8057245C*(f32)M2C_FIELD(p,s16*,0x6C);
M2C_FIELD(p,f32*,0x3D8)+=delta;
fn_801C0774(M2C_FIELD(arg0,void**,0x78));
fn_801B6AC4(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x464));
p=M2C_FIELD(arg0,void**,0x4C);M2C_FIELD(p,u32*,0xA4)|=1;
p=M2C_FIELD(arg0,void**,0x4C);fn_801BFED8(p,M2C_FIELD(p,s16*,0x7E));
p=M2C_FIELD(arg0,void**,0x4C);
table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
delta=(f32)-M2C_FIELD(table,s16*,0x250);
M2C_FIELD(p,f32*,0x3DC)+=delta;
fn_801C0774(M2C_FIELD(arg0,void**,0x4C));
if(!(M2C_FIELD(arg0,u32*,0x48)&0x11)){
p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL;
fn_801A0C20(M2C_FIELD(p,s32*,0x48),0x14,0,1,-1,lbl_80572450);
}
if(!(M2C_FIELD(arg0,u32*,0x48)&0x101))fn_801C19C8(M2C_FIELD(arg0,void**,0x4C),2);
fn_801CBE8C(M2C_FIELD(arg0,s32*,0x4C));
}
#pragma cplusplus on
((ActorVt*)M2C_FIELD(arg0,void**,0x4C))->v18(0x23);
#pragma cplusplus reset
M2C_FIELD(arg0,f32*,0x74)=lbl_80572450;
M2C_FIELD(arg0,s32*,0x70)++;
case 1:
p=M2C_FIELD(arg0,void**,0x78);
if(p){
p=M2C_FIELD(p,void**,0x464);
if(p && fn_801B69D8(p)==0)break;
if(M2C_FIELD(arg0,f32*,0x74)<lbl_80572460)break;
}
value=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B8);
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,0x3C)=value;
fn_801C04AC(M2C_FIELD(arg0,void**,0x4C),0,0);
fn_801BFC14(M2C_FIELD(arg0,s32*,0x4C));break;
}
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)delta=lbl_80572450;
else delta=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x74)+=delta;
}

void *fn_800FA0FC(void *arg0) {
    M2C_UNK fn_80199F04(void *);
    s32 fn_800F95D4(void);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern u8 lbl_803F9218[];
    extern const f32 lbl_80572450;
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *actor;
    void *chr;
    void *owner;
    void *pos;

    fn_80199F04(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F9218;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F9218 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80572450;
    M2C_FIELD(arg0, s32 *, 0x68) = fn_800F95D4();
    obj = M2C_FIELD(arg0, void **, 0x4C);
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
    obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0xC353, 1);
    actor = M2C_FIELD(arg0, void **, 0x4C);
    owner = M2C_FIELD(actor, void **, 0x46C);
    if (owner != NULL) {
        fn_801C8D28(owner);
        pos = (u8 *) owner + 0x150;
    } else {
        fn_801C8D28(actor);
        pos = (u8 *) actor + 0x150;
    }
    fn_8039E270((u8 *) obj + 0x114, pos);
    M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    chr = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(chr, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(chr, 0x45);
        table = M2C_FIELD(chr, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) <= 1) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4) + 0xC;
            }
        } else {
            value = 0;
        }
    }
    obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0xC352, 0);
    fn_801B3040(obj, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
    M2C_FIELD(arg0, u32 *, 0x48) |= 2;
    return arg0;
}

void *fn_800FA2E8(void *arg0, s32 arg1) {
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

void fn_800FA354(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8019A0C4(s32);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC353);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC352);
    fn_8019A0C4(arg0);
}

void fn_800FA3A8(void *arg0) {
    M2C_UNK fn_8019A17C();
    s32 fn_801B69D8(void *);
    M2C_UNK fn_801BFC14(s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572450;
    extern const f32 lbl_80572460;
    f32 v;
    void *p;
    void *q;

    fn_8019A17C(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x60)) {
    case 0:
        q = M2C_FIELD(arg0, void **, 0x68);
        if (q != NULL) {
            q = M2C_FIELD(q, void **, 0x464);
            if (q != NULL) {
                if (fn_801B69D8(q) == 0) {
                    break;
                }
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x64) < lbl_80572460) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x60) += 1;
    case 1:
        fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
        break;
    }
    p = lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80572450;
    } else {
        v = M2C_FIELD(p, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x64) + v;
}

void *fn_800FA468(void *arg0) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803F91C4[];

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = lbl_803F91C4;
    *(void **)((char *)arg0 + 0x34) = lbl_803F91C4 + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 8;
    return arg0;
}

void fn_800FA4C0(void *arg0) {
 M2C_UNK fn_80192DD4(void *);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void *fn_801B3700(void *,s32,s32,s32);
 M2C_UNK fn_801B3040(void *,s32,s32);
 M2C_UNK fn_801B3630(void *,void *);
 M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
 extern M2C_UNK fn_80193834();
 extern const f32 lbl_80572450;
 void *temp_r5; void *var_r4; s32 var_r4_2; void *temp_r30;
 fn_80192DD4(arg0);
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x1B4)==5)
 fn_801B1148(M2C_FIELD(arg0,s32*,0x4C),9,0,-1);
 if(M2C_FIELD(arg0,s32 *,0x74)==0 && (M2C_FIELD(arg0,s32*,4)&1)) {
 temp_r5=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x21C);
 if(M2C_FIELD(M2C_FIELD(temp_r5,void **,0x18),u32 *,8)<=4U) var_r4=NULL;
 else var_r4=(u8 *)M2C_FIELD(temp_r5,void **,0x1C)+0x30;
 if(var_r4) {
 if(M2C_FIELD(var_r4,u8 *,9)==0) var_r4_2=0;
 else var_r4_2=M2C_FIELD(var_r4,s32 *,4);
 } else var_r4_2=0;
 temp_r30=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),var_r4_2,4,1);
 fn_801B3040(temp_r30,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C),s32 *,0x90),-1);
 fn_801B3630(temp_r30,&fn_80193834);
 M2C_FIELD(temp_r30,s32 *,0xE8)|=1;
 fn_801A1818(0x20,0,1,-1,lbl_80572450);
 M2C_FIELD(arg0,s32 *,0x74)+=1;
 }
}

#pragma cplusplus on
extern "C" s32 fn_800F92E0();
extern "C" s32 fn_800F95D4();
extern "C" s32 fn_801C8110(void *, s32);
extern "C" s32 fn_800FA5E0(void *arg0, s32 arg1) {
    switch (arg1) {
    case 7:
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            return 0;
        }
        if (((ActorVt *) arg0)->v18(6) != 0) {
            return 0;
        }
        if (fn_800F95D4() == 0) {
            return 0;
        }
        break;
    case 6:
        if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
            return 0;
        }
        if (fn_800F92E0() == 0) {
            return 0;
        }
        break;
    }
    return fn_801C8110(arg0, arg1);
}
#pragma cplusplus reset
s32 fn_800FA6A8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800F92E0();
    s32 fn_801C7CC8();
    s32 temp_r3;

    if (arg2 == 0) {
        temp_r3 = fn_800F92E0();
        return ((s32) ~((temp_r3 - arg1) | (arg1 - temp_r3)) >> 0x1F) & 0x64;
    }
    return fn_801C7CC8();
}

void fn_800FA6F8(void *arg0) {
    M2C_UNK fn_801A5624(s32);

    M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    fn_801A5624((s32) arg0);
}

#pragma dont_inline on
s32 fn_800FA714(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32) arg0;
}

#pragma dont_inline on
s32 fn_800FA78C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_800FA7FC(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_800FA86C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_800FA8DC(void *arg0, s32 arg1) {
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
M2C_UNK fn_800FA94C(void *arg0, s32 arg1) {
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

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800FA9BC(s32 arg0, s32 arg1) {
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

void fn_800FAA28(s32 arg0, s32 arg1) {
    s32 fn_800FA714(void *, s32);
    fn_800FA714((char *) arg0 - 0x34, arg1);
}

void fn_800FAA30(s32 arg0, s32 arg1) {
    void fn_800F9B0C(void *, s32);
    fn_800F9B0C((void *)(arg0 - 0x34), arg1);
}

void fn_800FAA38(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA78C(void *, s32);
    fn_800FA78C((char *)arg0 - 0x34, arg1);
}

void fn_800FAA40(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA7FC(void *, s32);
    fn_800FA7FC((char *)arg0 - 0x34, arg1);
}

void fn_800FAA48(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA86C(void *, s32);
    fn_800FA86C((char *)arg0 - 0x34, arg1);
}

void fn_800FAA50(s32 arg0) {
    M2C_UNK fn_800FA8DC();
    fn_800FA8DC(arg0 - 0x34);
}

void fn_800FAA58(s32 arg0) {
    M2C_UNK fn_800FA94C();
    fn_800FA94C(arg0 - 0x34);
}

void fn_800FAA60(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FA9BC(s32, s32);
    fn_800FA9BC(arg0 - 0x34, arg1);
}

void fn_800FAA68(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FAAD8();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800FAAD8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800FAAD8(void *arg0) {
    extern u8 lbl_803F94A4[];
    M2C_UNK fn_801A3E10();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;
    M2C_UNK fn_801B3040(void *,s32,s32);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F94A4;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F94A4 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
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
    p = fn_801B3700(arg0, var_r4, 0xEA60, 0);
    fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0,void **,0x46C),s32 *,0x90), -1);
    return arg0;
}

void fn_800FABB8(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);

    fn_801B3A84(arg0, 0xEA60);
    fn_801A47CC(arg0);
}

#pragma use_lmw_stmw on
void *fn_800FABF4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803F9450[84];
    void *obj;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return NULL;
    }
    if (arg1 == 0x15) {
        obj = fn_8001787C(0x74);
        if (obj != NULL) {
            fn_80192BB8(obj, arg0, arg1, arg2, arg3);
            M2C_FIELD(obj, u8 **, 0x10) = lbl_803F9450;
            M2C_FIELD(obj, u8 **, 0x34) = lbl_803F9450 + 0x38;
            M2C_FIELD(obj, s32 *, 0x48) |= 8;
        }
        return obj;
    }
    return NULL;
}

#pragma global_optimizer off
void fn_800FAC98(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    s32 fn_801B4334(s32,s32);
    f64 fn_802240F0(f64);
    f32 fn_80381560(s32);
    extern const f32 lbl_80572470, lbl_80572474, lbl_80572478, lbl_8057247C;
    f32 total;
    f32 delta;
    f32 value;
    f32 ratio;
    s32 state;
    s32 obj;
    fn_801BC2B8((void *)arg0,arg1);
    if (arg1 == 14) {
        value = M2C_FIELD(arg0,f32 *,0x3D8);
        if (value < lbl_80572470) delta = -(f32)fn_802240F0(-value);
        else delta = (f32)fn_802240F0(value);
        total = fn_80381560(M2C_FIELD(arg0,s16 *,0x6E));
        total += delta;
        if (total <= lbl_80572470) state = 3;
        else {
            ratio = total / fn_80381560(M2C_FIELD(arg0,s16 *,0x6C));
            if (ratio > lbl_80572474) ratio = lbl_80572474;
            if (ratio < lbl_80572470) ratio = lbl_80572470;
            if (lbl_80572478 >= ratio) state = 2;
            else state = lbl_8057247C >= ratio;
        }
        if (M2C_FIELD(arg0,s32 *,0x4CC) != state) {
            obj = fn_801B4334(arg0,0xEA60);
            if (obj != 0) {
                SelectionChange((void *)obj,M2C_FIELD(arg0,s32 *,0x4CC),state);
                M2C_FIELD(arg0,s32 *,0x4CC) = state;
            }
        }
    }
}
#pragma global_optimizer reset

#pragma dont_inline on
s32 fn_800FADF8(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_800FAE70(void *arg0, s32 arg1) {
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

void fn_800FAEE0(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FADF8(void *, s32);
    fn_800FADF8((void *)(arg0 - 0x34), arg1);
}

void fn_800FAEE8(s32 arg0) {
    void fn_800FAC98();
    fn_800FAC98(arg0 - 0x34);
}

void fn_800FAEF0(s32 arg0) {
    M2C_UNK fn_800FAE70();
    fn_800FAE70(arg0 - 0x34);
}

void fn_800FAEF8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800FAF68();
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4F4);
    if (temp_r3 != NULL) {
        fn_800FAF68(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma opt_lifetimes off
void *fn_800FAF68(void *arg0) {
    M2C_UNK fn_801A3E10();
    s32 fn_801B2D98(s32, s32, s32);
    s32 fn_8036B1F4(s32, s32, s32, s32);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EA04(void *, void *, s32);
    extern void *lbl_8056FF68;
    extern u8 lbl_803F95E8[];
    extern f32 lbl_80572480, lbl_80572484, lbl_80572488, lbl_8057248C, lbl_80572490, lbl_80572494;
    s32 p;
    s32 v7[4];
    s32 v9[4];
    s32 v15[4];
    s32 v21[4];
    f32 z, y, x;
    s32 flags;
    s32 zero;
    s32 one;

    fn_801A3E10(arg0);
    zero = 0;
    one = 1;
    x = 0.0f;
    y = -24.0f;
    z = 24.0f;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F95E8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F95E8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, f32 *, 0x4D0) = x;
    M2C_FIELD(arg0, s32 *, 0x4DC) = one;
    M2C_FIELD(arg0, s32 *, 0x4E0) = one;
    M2C_FIELD(arg0, s32 *, 0x4E4) = zero;
    M2C_FIELD(arg0, s32 *, 0x4E8) = zero;
    M2C_FIELD(arg0, s32 *, 0x4EC) = zero;
    M2C_FIELD(arg0, f32 *, 0x4D4) = y;
    M2C_FIELD(arg0, f32 *, 0x4D8) = z;
    fn_801B2D98((s32) arg0, 0x4C, 1);
    fn_801B2D98((s32) arg0, 0xB, 1);
    fn_801B2D98((s32) arg0, 0xD, 1);
    fn_801B2D98((s32) arg0, 0x11, 1);
    fn_801B2D98((s32) arg0, 0x13, 1);
    fn_801B2D98((s32) arg0, 0x17, 1);
    fn_801B2D98((s32) arg0, 0x19, 1);
    switch (M2C_FIELD(lbl_8056FF68, s32 *, 0)) {
    case 0:
        flags = M2C_FIELD(arg0, s32 *, 0xAC);
        M2C_FIELD(arg0, s32 *, 0x48) = 2;
        M2C_FIELD(arg0, s32 *, 0xAC) = flags | 0x200;
        M2C_FIELD(arg0, u32 *, 0x54) &= ~0x2000;
        M2C_FIELD(arg0, u32 *, 0x54) &= ~0x80000;
        break;
    case 6:
        fn_801B2D98((s32) arg0, 0x1D, 1);
        fn_801B2D98((s32) arg0, 7, 1);
        p = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 7, 0, 0);
        v7[0] = 0; v7[1] = 0; v7[2] = 0; v7[3] = 0;
        *(f32 *) v7 = lbl_8057248C;
        fn_8039E338((void *) p, (void *) p, v7);
        p = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 8, 0, 0);
        fn_8039EA04((void *) p, (void *) p, 0x3BBB);
        p = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 9, 0, 0);
        v9[0] = 0; v9[1] = 0; v9[2] = 0; v9[3] = 0;
        *(f32 *) v9 = lbl_80572490;
        ((f32 *) v9)[1] = lbl_80572494;
        ((f32 *) v9)[2] = lbl_80572480;
        fn_8039E338((void *) p, (void *) p, v9);
        p = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 0xE, 0, 0);
        fn_8039EA04((void *) p, (void *) p, 0x3BBB);
        p = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 0xF, 0, 0);
        v15[0] = 0; v15[1] = 0; v15[2] = 0; v15[3] = 0;
        *(f32 *) v15 = lbl_80572490;
        ((f32 *) v15)[1] = lbl_80572494;
        ((f32 *) v15)[2] = lbl_80572480;
        fn_8039E338((void *) p, (void *) p, v15);
        p = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 0x14, 0, 0);
        fn_8039EA04((void *) p, (void *) p, 0x3BBB);
        p = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 0x15, 0, 0);
        v21[0] = 0; v21[1] = 0; v21[2] = 0; v21[3] = 0;
        *(f32 *) v21 = lbl_80572490;
        ((f32 *) v21)[1] = lbl_80572494;
        ((f32 *) v21)[2] = lbl_80572480;
        fn_8039E338((void *) p, (void *) p, v21);
        break;
    }
    return arg0;
}
#pragma opt_lifetimes reset
void fn_800FB234(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A0DC8(s32, s32);
    M2C_UNK fn_801A47CC(s32);
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r3;

    fn_801B3A84(arg0, 0);
    temp_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x9C);
    if (temp_r3 != 0) {
        fn_801A0DC8(M2C_FIELD(temp_r3, s32 *, 0x48), 0x3C);
    }
    fn_801A47CC(arg0);
}

s32 fn_800FB288(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_800FB91C(void *);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 old;
    s32 value;
    u32 index;
    void *table;
    u8 *entry;
    void *r;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    old = M2C_FIELD(arg0, s32 *, 0x4CC);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (old >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                value = 0;
            } else {
                index = fn_801B2D10(arg0, 0x43);
                table = M2C_FIELD(arg0, void **, 0x21C);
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
            r = fn_801B3700(arg0, value, 0x2B5C, 1);
            if (r != NULL) {
                fn_801B3040(r, M2C_FIELD(arg0, s32 *, 0x90), -1);
            }
        }
    }
    fn_801B3A84((s32) arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x4F0) = 0;
    if (arg1 == 0xE) {
        r = fn_8001787C(0x88);
        if (r != NULL) {
            return ((s32 (*)(void *, void *, s32, s32, s32)) fn_800FB91C)(r, arg0, arg1, arg2, arg3);
        }
        return (s32) r;
    }
    return 0;
}

void fn_800FB44C(void *arg0) {
void fn_800FB8F8(void *);
M2C_UNK fn_8019F2E8();
u32 fn_801B2D10(void *,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3A84(s32,s32);
void fn_80345F70(s32,void *,s32);
void fn_80346190(void *,s32,f32);
s32 fn_8036B1F4(s32,s32,s32,s32);
s32 fn_80381544(f32);
M2C_UNK fn_803ABC68(void *);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FFC8;
extern f32 lbl_80572480,lbl_80572498,lbl_8057249C,lbl_805724A0,lbl_805724A4,lbl_805724A8,lbl_805724AC,lbl_805724B0,lbl_805724B4;

    f32 sp68[12];
    f32 sp38[12];
    f32 sp8[12];
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 threshold;
f32 var_f2;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 var_r3_2;
    s32 var_r4;
    u32 temp_r3;
    s32 manager;
void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r5;
    void *var_r3;

    fn_803ABC68(arg0);
    if (!(M2C_FIELD(arg0,s32 *,0x4) & 0x40000000)) {
        if ((s32) M2C_FIELD(arg0,s32 *,0x3F8) == 9) {
            if ((s32) M2C_FIELD(arg0,s32 *,0x3B4) == 0) {
                if ((s32) M2C_FIELD(arg0,void **,0x4F0) == 0) {
                    if ((void *) M2C_FIELD(arg0,void * *,0x21C) == NULL) {
                        var_r4 = 0;
                    } else {
                        temp_r3 = fn_801B2D10(arg0, 0x2A);
                        temp_r5 = M2C_FIELD(arg0,void * *,0x21C);
                        if (temp_r3 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5,void * *,0x18),s32 *,0x8)) {
                            var_r3 = NULL;
                        } else {
                            var_r3 = M2C_FIELD(temp_r5,u8 **,0x1C) + (temp_r3 * 0xC);
                        }
                        if (var_r3 != NULL) {
                            if ((s32) M2C_FIELD(var_r3,u8 *,0x9) == 0) {
                                var_r4 = 0;
                            } else {
                                var_r4 = M2C_FIELD(var_r3,s32 *,0x4);
                            }
                        } else {
                            var_r4 = 0;
                        }
                    }
                    M2C_FIELD(arg0,void **,0x4F0) = fn_801B3700(arg0, var_r4, 0, 0);
                    fn_801B3040(M2C_FIELD(arg0,void **,0x4F0), M2C_FIELD(arg0,s32 *,0x90), -1);
                }
            } else {
                fn_801B3A84((s32)arg0, 0);
                M2C_FIELD(arg0,void **,0x4F0) = 0;
            }
        }
        manager=lbl_8056FFBC;
temp_r3_2 = M2C_FIELD(manager,void * *,0x68);
        if (temp_r3_2 == NULL || M2C_FIELD(temp_r3_2,s32 *,0x94) >= 0x3E8 || M2C_FIELD(manager,s32 *,0x10) == 3) goto reset;
{
            var_r3_2 = ManagerBusyFB44C(manager);
            if (var_r3_2 == 0) goto animate;
reset:
fn_800FB8F8(arg0);
goto after;
animate:
            if (((s32) M2C_FIELD(arg0,s32 *,0x4DC) != 0) && ((s32) M2C_FIELD(arg0,s32 *,0x4E0) != 0)) {
                if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void * *,0x5C),u32 *,0x18) & 0x0ED00000) == 0x0ED00000U) {
                    var_f2 = lbl_80572480;
                } else {
                    var_f2 = M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
                }
                temp_f1 = M2C_FIELD(arg0,f32 *,0x4D0);
threshold=lbl_80572498;
temp_f1 += var_f2;
M2C_FIELD(arg0,f32 *,0x4D0) = temp_f1;
                if ((threshold <= temp_f1) && (temp_f1 < lbl_8057249C)) {
                    temp_f1=M2C_FIELD(arg0,f32 *,0x4D4); threshold=lbl_805724A0; var_f2=M2C_FIELD(arg0,f32 *,0x4D8);
temp_f1=temp_f1 - threshold; var_f2=var_f2 + threshold;
M2C_FIELD(arg0,f32 *,0x4D4)=temp_f1;
M2C_FIELD(arg0,f32 *,0x4D8)=var_f2;
                } else {
                    threshold=lbl_8057249C;
temp_f1_2 = M2C_FIELD(arg0,f32 *,0x4D0);
                    if ((!(threshold <= temp_f1_2)) || !(temp_f1_2 < lbl_805724A4)) {
                        threshold=lbl_805724A4;
temp_f1_3 = M2C_FIELD(arg0,f32 *,0x4D0);
                        if ((threshold <= temp_f1_3) && (temp_f1_3 < lbl_805724A8)) {
                            temp_f1=M2C_FIELD(arg0,f32 *,0x4D4); threshold=lbl_805724A0; var_f2=M2C_FIELD(arg0,f32 *,0x4D8);
temp_f1=temp_f1 + threshold; var_f2=var_f2 - threshold;
M2C_FIELD(arg0,f32 *,0x4D4)=temp_f1;
M2C_FIELD(arg0,f32 *,0x4D8)=var_f2;
                        } else {
                            if (lbl_805724A8 <= M2C_FIELD(arg0,f32 *,0x4D0)) {
                                fn_800FB8F8(arg0);
                            }
                        }
                    }
                }
            }
        }
after:
        if ((s32) M2C_FIELD(arg0,s32 *,0x4DC) != 0) {
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3ED, 0) == 0) {
                M2C_FIELD(arg0,s32 *,0x4DC) = 0;
                M2C_FIELD(arg0,s32 *,0x4E8) = 0;
            } else {
                temp_f1=M2C_FIELD(arg0,f32 *,0x4D4);
M2C_FIELD(arg0,s32 *,0x4E8) = fn_80381544(lbl_805724AC * temp_f1);
            }
        }
        temp_r3_3 = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3ED, 0);
        if (temp_r3_3 != NULL) {
            temp_r30 = fn_8036B1F4(M2C_FIELD(temp_r3_3,s32 *,0x1A8), 0, 0, 0);
            fn_80346190(sp68, 0x59, lbl_805724B0 * (f32) M2C_FIELD(arg0,s32 *,0x4E8));
            fn_80345F70(temp_r30, sp68, temp_r30);
        }
        if ((s32) M2C_FIELD(arg0,s32 *,0x4E0) != 0) {
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EE, 0) == 0) {
                M2C_FIELD(arg0,s32 *,0x4E0) = 0;
                M2C_FIELD(arg0,s32 *,0x4EC) = 0;
            } else {
                temp_f1=M2C_FIELD(arg0,f32 *,0x4D8);
M2C_FIELD(arg0,s32 *,0x4EC) = fn_80381544(lbl_805724AC * temp_f1);
            }
        }
        temp_r3_4 = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EE, 0);
        if (temp_r3_4 != NULL) {
            temp_r30_2 = fn_8036B1F4(M2C_FIELD(temp_r3_4,s32 *,0x1A8), 0, 0, 0);
            fn_80346190(sp38, 0x59, lbl_805724B0 * (f32) M2C_FIELD(arg0,s32 *,0x4EC));
            fn_80345F70(temp_r30_2, sp38, temp_r30_2);
        }
        temp_r30_3 = fn_8036B1F4(M2C_FIELD(arg0,s32 *,0x1A8), 0x1C, 0, 0);
        fn_80346190(sp8, 0x58, lbl_805724B4);
        fn_80345F70(temp_r30_3, sp8, temp_r30_3);
    }
}

#pragma push
#pragma auto_inline off
void fn_800FB878(void *arg0, s32 arg1) {
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801BC2B8();
    extern f32 lbl_80572480;

    switch (arg1) {
    case 12:
        fn_801A1880(0x3C);
        break;
    case 0:
    case 13:
        fn_801A1818(0x3C, 1, 1, -1, lbl_80572480);
        break;
    }
    fn_801BC2B8(arg0, arg1);
}

#pragma scheduling off
#pragma global_optimizer off
void fn_800FB8F8(void *arg0) {
    extern f32 lbl_80572480;
    extern f32 lbl_80572484;
    extern f32 lbl_80572488;
    f32 z, y, x;
    s32 zero;
    f32 *q = (f32 *)((u8 *)arg0 + 0x4D0);
    x = lbl_80572480;
    zero = 0;
    y = lbl_80572484;
    z = lbl_80572488;
    q[0] = x;
    q[1] = y;
    q[2] = z;
    M2C_FIELD(arg0, s32 *, 0x4E4) = zero;
}
#pragma global_optimizer reset
#pragma scheduling reset

extern u8 lbl_803F9588[];
void *fn_800FB91C(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F9588;
    *(void **)((char *)arg0 + 0x34) = lbl_803F9588 + 0x38;
    return arg0;
}

void fn_800FB960(void *arg0) {
    M2C_UNK fn_803ABC68();
    void *temp_r3;

    fn_803ABC68();
    temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x08000000);
}

void fn_800FB99C(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_8056FFBC;
    void *temp_r3;

    if (arg1 == 0x2C) {
        temp_r3 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        M2C_FIELD(temp_r3, s32 *, 0xEC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r3, s32 *, 0xB0) |= 0x40;
    }
}
#pragma pop

#pragma dont_inline on
s32 fn_800FB9D0(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_800FBA48(void *arg0, s32 arg1) {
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

void fn_800FBAB8(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FB9D0(void *, s32);
    fn_800FB9D0((void *)(arg0 - 0x34), arg1);
}

void fn_800FBAC0(s32 arg0, s32 arg1) {
    void fn_800FB878(void *, s32);
    fn_800FB878((void *)(arg0 - 0x34), arg1);
}

void fn_800FBAC8(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FBA48(void *, s32);
    fn_800FBA48((void *)(arg0 - 0x34), arg1);
}

void fn_800FBAD0(s32 arg0, s32 arg1) {
    void fn_800FB99C(void *, s32);
    fn_800FB99C((void *)(arg0 - 0x34), arg1);
}

void fn_800FBAD8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FBB48();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800FBB48(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800FBB48(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803F96D0[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803F96D0;
    *(void **)((char *)arg0 + 0x34) = lbl_803F96D0 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_800FBB94(void *arg0, s32 arg1) {
extern s32 lbl_8056FFBC;
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);
M2C_UNK fn_801B3A84(s32, s32);

    s32 old, value;
    u32 index;
    void *table, *entry, *p;
    if (M2C_FIELD(arg0,u32*,4)&0x40000000) return 0;
    old=M2C_FIELD(arg0,s32*,0x4CC);
    if (M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,4)==arg0 && M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=2) {
        if ((u32)(arg1-3)<=3 || arg1==9) M2C_FIELD(arg0,s32*,0x4CC)=0x182B8;
        else M2C_FIELD(arg0,s32*,0x4CC)=-1;
    } else M2C_FIELD(arg0,s32*,0x4CC)=-1;
    if(old!=M2C_FIELD(arg0,s32*,0x4CC)) {
        if(old>=0) fn_801B3A84((s32)arg0,0x2B5C);
        if(M2C_FIELD(arg0,s32*,0x4CC)>=0) {
            if(M2C_FIELD(arg0,void**,0x21C)==0) value=0;
            else {
                index=fn_801B2D10(arg0,0x43);
                table=M2C_FIELD(arg0,void**,0x21C);
                if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
                else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
                if(entry) {
                    if(M2C_FIELD(entry,u8*,9)==0) value=0;
                    else value=M2C_FIELD(entry,s32*,4);
                } else value=0;
            }
            p=fn_801B3700(arg0,value,0x2B5C,1);
            if(p) fn_801B3040(p,M2C_FIELD(M2C_FIELD(arg0,void**,0x46C),s32*,0x90),-1);
        }
    }
    return 0;
}

#pragma dont_inline on
s32 fn_800FBCF4(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

void fn_800FBD6C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FBCF4(void *, s32);
    fn_800FBCF4((void *)(arg0 - 0x34), arg1);
}

void fn_800FBD74(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FBDE4();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_800FBDE4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800FBDE4(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    void fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_803F97B8[];
    void *temp_r3;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F97B8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F97B8 + 0x38;
    fn_801C1B48(arg0, lbl_803F97B8);
    temp_r3 = M2C_FIELD(arg0, void **, 0x184);
    if (temp_r3 != NULL) {
        fn_8039E9C0(temp_r3, temp_r3, 0x8000);
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_800FBE64(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

void fn_800FBEDC(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FBE64(void *, s32);
    fn_800FBE64((void *)(arg0 - 0x34), arg1);
}

void fn_800FBEE4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FBF54();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_800FBF54(temp_r3, arg0, arg1, arg2, arg3);
    }
}

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);
M2C_UNK fn_801C1B48(void *a, u8 *b);
void fn_8039E9C0(void *a, void *b, s32 c);
void *fn_800FBF54(void *arg0) {
    struct { s32 x; s32 y; s32 z; s32 w; } v;
    void *p;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F9958;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F9958 + 0x38;
    fn_801C1B48(arg0, lbl_803F9958);
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    p = M2C_FIELD(arg0, void **, 0x184);
    if (p != 0) {
        switch (M2C_FIELD(arg0, s32 *, 0x94)) {
        case 0x3F1:
            fn_8039E9C0(p, p, 0x4000);
            break;
        case 0x3F2:
            fn_8039E9C0(p, p, -0x4000);
            break;
        }
        p = M2C_FIELD(arg0, void **, 0x184);
        v.y = 0;
        v.x = 0;
        v.z = 0;
        v.w = 0;
        *(f32 *)&v.y = lbl_805724C0;
        fn_8039E338(p, p, &v);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    return arg0;
}

s32 fn_800FC034(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_800FC3EC();
    void *fn_800FCED0();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
        break;
    case 0xE:
        fn_801B4100((s32)arg0, 0x28, 10);
        fn_801B4100((s32)arg0, 0x28, 20);
        fn_801B4100((s32)arg0, 0x28, 30);
        var_r3 = (s32) fn_8001787C(0x90);
        if (var_r3 != 0) {
            return (s32) fn_800FC3EC((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x80);
        if (var_r3 != 0) {
            return (s32) fn_800FCED0((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        break;
    }
    return 0;
}

void fn_800FC24C(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    extern s32 lbl_8056FFBC;
    void *p;
    void *var_r3;
    void *temp_r5;
    s32 var_r4;
    u32 n;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000)
        || M2C_FIELD(lbl_8056FFBC, u32 *, 0x68) != (u32)arg0
        || M2C_FIELD(arg0, s32 *, 0x3F8) != 9
        || M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0) == 0
        || M2C_FIELD(arg0, s32 *, 0x4D0) != 0) return;
    {
        if (fn_801B4334((s32)arg0, 0x28) == 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                n = fn_801B2D10(arg0, 0x28);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (n >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8 *)M2C_FIELD(temp_r5, void **, 0x1C) + n * 0xC;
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
            p = fn_801B3700(arg0, var_r4, 0x28, 0);
        }
        switch (M2C_FIELD(arg0, s32 *, 0x94)) {
        case 0x3EF:
            fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            fn_801B4074((s32)arg0, 0x28, 0xA, 1);
            break;
        case 0x3F1:
            fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            fn_801B4074((s32)arg0, 0x28, 0x14, 1);
            break;
        case 0x3F2:
            fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            fn_801B4074((s32)arg0, 0x28, 0x1E, 1);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x4D0) = 1;
    }
}

void *fn_800FC3EC(void *arg0) {
 M2C_UNK fn_8018C9F0(void *);
 s32 fn_8036B1F4(s32,s32,s32,s32);
 M2C_UNK fn_8039E338(void *,void *,void *);
 M2C_UNK fn_8039E28C(void *);
 s32 v[4];
 s32 obj; s32 p;
 fn_8018C9F0(arg0);
 M2C_FIELD(arg0,void **,0x10)=lbl_803F98F8;
 M2C_FIELD(arg0,void **,0x34)=lbl_803F98F8+0x38;
 M2C_FIELD(arg0,u32 *,0x48)|=8;
 obj=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C),s32 *,0x1A8);
 p=fn_8036B1F4(obj,7,0,0);
 v[0]=0; v[1]=0; v[2]=0; v[3]=0;
 *(f32 *)v=lbl_805724C0;
 fn_8039E338((void *)p,(void *)p,v);
 fn_8039E28C((void *)fn_8036B1F4(obj,8,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,9,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,14,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,15,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,20,0,0));
fn_8039E28C((void *)fn_8036B1F4(obj,21,0,0));
 M2C_FIELD(arg0,s32 *,0x8C)=-1;
 return arg0;
}

void fn_800FC524(void *arg0) {
    M2C_UNK fn_8018CC3C();
    s32 fn_8036B1F4(s32, s32, s32, s32);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EA04(void *, void *, s32);
    extern const f32 lbl_805724C4, lbl_805724C8, lbl_805724CC, lbl_805724D0;
    s32 obj;
    s32 p;
    s32 v7[4];
    s32 v9[4];
    s32 v15[4];
    s32 v21[4];

    fn_8018CC3C(arg0);
    obj = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x1A8);
    p = fn_8036B1F4(obj, 7, 0, 0);
    v7[0] = 0; v7[1] = 0; v7[2] = 0; v7[3] = 0;
    *(f32 *) v7 = lbl_805724C4;
    fn_8039E338((void *) p, (void *) p, v7);
    p = fn_8036B1F4(obj, 8, 0, 0);
    fn_8039EA04((void *) p, (void *) p, 0x3BBB);
    p = fn_8036B1F4(obj, 9, 0, 0);
    v9[0] = 0; v9[1] = 0; v9[2] = 0; v9[3] = 0;
    *(f32 *) v9 = lbl_805724C8;
    ((f32 *) v9)[1] = lbl_805724CC;
    ((f32 *) v9)[2] = lbl_805724D0;
    fn_8039E338((void *) p, (void *) p, v9);
    p = fn_8036B1F4(obj, 0xE, 0, 0);
    fn_8039EA04((void *) p, (void *) p, 0x3BBB);
    p = fn_8036B1F4(obj, 0xF, 0, 0);
    v15[0] = 0; v15[1] = 0; v15[2] = 0; v15[3] = 0;
    *(f32 *) v15 = lbl_805724C8;
    ((f32 *) v15)[1] = lbl_805724CC;
    ((f32 *) v15)[2] = lbl_805724D0;
    fn_8039E338((void *) p, (void *) p, v15);
    p = fn_8036B1F4(obj, 0x14, 0, 0);
    fn_8039EA04((void *) p, (void *) p, 0x3BBB);
    p = fn_8036B1F4(obj, 0x15, 0, 0);
    v21[0] = 0; v21[1] = 0; v21[2] = 0; v21[3] = 0;
    *(f32 *) v21 = lbl_805724C8;
    ((f32 *) v21)[1] = lbl_805724CC;
    ((f32 *) v21)[2] = lbl_805724D0;
    fn_8039E338((void *) p, (void *) p, v21);
    if (M2C_FIELD(arg0, void **, 0x4C) != NULL) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

static u8 lbl_803BC680[400] = {
0x00,0x00,0x00,0x00,0x43,0x90,0x00,0x00,0x44,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0xC2,0x20,0x00,0x00,0x43,0x96,0x00,0x00,0x44,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0x42,0x00,0x00,0x00,0x43,0x81,0x00,0x00,0x44,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0x42,0x20,0x00,0x00,0x43,0x96,0x00,0x00,0x44,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0xC2,0x00,0x00,0x00,0x43,0x81,0x00,0x00,0x44,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0x00,0x00,0x00,0x00,0x43,0xA4,0x00,0x00,0x44,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0x44,0x43,0x00,0x00,0x43,0xC6,0x00,0x00,0x41,0x20,0x00,0x00,0x00,0x00,0x00,0x00,
0x44,0x43,0x00,0x00,0x43,0xCC,0x00,0x00,0xC1,0xF0,0x00,0x00,0x00,0x00,0x00,0x00,
0x44,0x43,0x00,0x00,0x43,0xB7,0x00,0x00,0x42,0x28,0x00,0x00,0x00,0x00,0x00,0x00,
0x44,0x43,0x00,0x00,0x43,0xCC,0x00,0x00,0x42,0x48,0x00,0x00,0x00,0x00,0x00,0x00,
0x44,0x43,0x00,0x00,0x43,0xB7,0x00,0x00,0xC1,0xB0,0x00,0x00,0x00,0x00,0x00,0x00,
0x44,0x43,0x00,0x00,0x43,0xDA,0x00,0x00,0x41,0x20,0x00,0x00,0x00,0x00,0x00,0x00,
0xC4,0x43,0x00,0x00,0x43,0xC6,0x00,0x00,0x41,0x20,0x00,0x00,0x00,0x00,0x00,0x00,
0xC4,0x43,0x00,0x00,0x43,0xCC,0x00,0x00,0xC1,0xF0,0x00,0x00,0x00,0x00,0x00,0x00,
0xC4,0x43,0x00,0x00,0x43,0xB7,0x00,0x00,0x42,0x28,0x00,0x00,0x00,0x00,0x00,0x00,
0xC4,0x43,0x00,0x00,0x43,0xCC,0x00,0x00,0x42,0x48,0x00,0x00,0x00,0x00,0x00,0x00,
0xC4,0x43,0x00,0x00,0x43,0xB7,0x00,0x00,0xC1,0xB0,0x00,0x00,0x00,0x00,0x00,0x00,
0xC4,0x43,0x00,0x00,0x43,0xDA,0x00,0x00,0x41,0x20,0x00,0x00,0x00,0x00,0x00,0x00,
0x00,0x00,0x00,0x00,0x44,0x04,0x00,0x00,0xC4,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0xC2,0x20,0x00,0x00,0x44,0x07,0x00,0x00,0xC4,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0x42,0x00,0x00,0x00,0x43,0xF9,0x00,0x00,0xC4,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0x42,0x20,0x00,0x00,0x44,0x07,0x00,0x00,0xC4,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0xC2,0x00,0x00,0x00,0x43,0xF9,0x00,0x00,0xC4,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0x00,0x00,0x00,0x00,0x44,0x0E,0x00,0x00,0xC4,0x43,0x00,0x00,0x00,0x00,0x00,0x00,
0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x00,0x3F,0x80,0x00,0x00,0x00,0x00,0x00,0x00,
};
#pragma push
#pragma dont_inline off
#pragma opt_propagation off
void fn_800FC6F0(void *arg0) {
extern u8 lbl_803BC680[];
extern const f32 lbl_805724D0,lbl_805724D4;
extern const f64 lbl_805724D8,lbl_805724E0;
M2C_UNK fn_8036AEF4(s32,s32); f32 fn_8035FA74(s32);
M2C_UNK fn_8039E750(void*,void*,void*); M2C_UNK fn_8039EBFC(void*,void*,s32);
M2C_UNK fn_803A11D0(f32*,f32*,s32); M2C_UNK fn_801C19C8(void*,s32);
Vec4f_ED64 dir,out;
u32 i,index; struct {void **p;} list; void *obj,*table,*entry;
u8 *d,*c,*b,*a,*base;
f32 rate; u32 v3,v2,v1,v0;
base=lbl_803BC680;
fn_803ABC68(arg0);
c=M2C_FIELD(arg0,void**,0x4c);
switch(M2C_FIELD(c,s32*,0x94)){
case 1007:
if(!M2C_FIELD(c,void**,0x21c))c=NULL;
else {
index=fn_801B2D10(c,0x16);table=M2C_FIELD(c,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,8) == 0)c=NULL;else c=(u8*)M2C_FIELD(entry,void**,0)+0;}else c=NULL;
}break;
case 1009:
if(!M2C_FIELD(c,void**,0x21c))c=NULL;
else {
index=fn_801B2D10(c,0x16);table=M2C_FIELD(c,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,8) <= 1)c=NULL;else c=(u8*)M2C_FIELD(entry,void**,0)+40;}else c=NULL;
}break;
case 1010:
if(!M2C_FIELD(c,void**,0x21c))c=NULL;
else {
index=fn_801B2D10(c,0x16);table=M2C_FIELD(c,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry){if(M2C_FIELD(entry,u8*,8) <= 2)c=NULL;else c=(u8*)M2C_FIELD(entry,void**,0)+80;}else c=NULL;
}break;
}
fn_8036AEF4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x46c),s32*,0x1a8),M2C_FIELD(c,s32*,4));
rate=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0xed00000)==0xed00000)?lbl_805724D0:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x88)+=rate;
if(M2C_FIELD(arg0,f32*,0x88)>=fn_8035FA74(M2C_FIELD(c,s32*,4)))M2C_FIELD(arg0,f32*,0x88)=lbl_805724D0;
v0=M2C_FIELD(base,u32*,0x180);v1=M2C_FIELD(base,u32*,0x184);v2=M2C_FIELD(base,u32*,0x188);v3=M2C_FIELD(base,u32*,0x18c);
((u32*)&dir)[0]=v0;((u32*)&dir)[1]=v1;((u32*)&dir)[2]=v2;((u32*)&dir)[3]=v3;
list.p=(void**)((u8*)lbl_8056FFBC+0xbb4);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x184))fn_8039E750(&dir,M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x184),&dir);
a=base;b=base+0x60;c=base+0xc0;d=base+0x120;
for(i=0;i<M2C_FIELD(lbl_8056FFBC,u32*,0xbb0);i++){
ActorPositionFC6F0(*list.p);
if(dir.v[2]>lbl_805724D4)fn_8039EBFC(&out,a,16);
else if(dir.v[0]>lbl_805724D8)fn_8039EBFC(&out,b,16);
else if(dir.v[0]<lbl_805724E0)fn_8039EBFC(&out,c,16);
else fn_8039EBFC(&out,d,16);
fn_803A11D0(out.v,out.v,(s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x46c)+0xbc);
obj=*list.p++;
M2C_FIELD(obj,f32*,0xbc)=out.v[0];M2C_FIELD(obj,f32*,0xc0)=out.v[1];M2C_FIELD(obj,f32*,0xc4)=out.v[2];M2C_FIELD(obj,f32*,0xc8)=out.v[3];
M2C_FIELD(obj,u32*,0xa4)|=0x2000000;M2C_FIELD(obj,u32*,0xb0)|=0x40;
a+=16;b+=16;c+=16;d+=16;
}
obj=M2C_FIELD(arg0,void**,0x4c);
if(obj && M2C_FIELD(arg0,s32*,0x8c)>=0){
switch(++M2C_FIELD(arg0,s32*,0x8c)){
case 15:fn_801C19C8(obj,6);break;
case 45:fn_801C19C8(obj,6);break;
case 80:fn_801C19C8(obj,6);M2C_FIELD(arg0,s32*,0x8c)=-1;break;
}
}
}
#pragma pop

void fn_800FCB24(void *arg0, s32 arg1) {
    typedef struct { f32 x, y, z; } V3_800FCB24;
    typedef struct { f32 x, y, z, w; } V4_800FCB24;
    extern const V3_800FCB24 lbl_803BC810;
    extern const V4_800FCB24 lbl_803BC820;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805724D0, lbl_805724D4, lbl_805724E8;
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    M2C_UNK fn_8036AEF4(s32, s32);
    V3_800FCB24 w;
    V4_800FCB24 q;
    void **list;
    void *owner;
    void *obj;
    f32 *pw;
    s32 v;
    void *eff;
    u32 i;
    s32 j;
    void *table;
    u8 *entry;
    u32 index;
    f32 f;

    switch (arg1) {
    case 0x1C:
        switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) {
        case 0x3EF: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x28, 0xA, 1); break;
        case 0x3F1: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x28, 0x14, 1); break;
        case 0x3F2: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x28, 0x1E, 1); break;
        }
        break;
    case 0x2C:
        if (!GetField88()) break;
        list = (void **)(lbl_8056FFBC + 0xBB4);
        w = lbl_803BC810;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C)) fn_801B2D10(M2C_FIELD(arg0, void **, 0x4C), 0x16);
        M2C_FIELD(arg0, f32 *, 0x88) = lbl_805724D0;
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) {
        case 0x3EF: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0xA, 1); break;
        case 0x3F1: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x14, 1); break;
        case 0x3F2: fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x1E, 1); break;
        }
        q = lbl_803BC820;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184)) fn_8039E750(&q, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184), &q);
        if (q.z > lbl_805724D4) fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x6E, 1);
        else if (q.x > lbl_805724D4) fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x78, 1);
        else if (q.x < lbl_805724E8) fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x82, 1);
        else fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x8C, 1);
        owner = M2C_FIELD(arg0, void **, 0x4C);
        if (!M2C_FIELD(owner, void **, 0x21C)) v = 0;
        else {
            index = fn_801B2D10(owner, 0x1B);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = 0;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) { if (!M2C_FIELD(entry, u8 *, 9)) v = 0; else v = M2C_FIELD(entry, s32 *, 4); } else v = 0;
        }
        for (i = 0; i < *SelectedCount37EB4(lbl_8056FFBC); i++) {
            obj = *list;
            pw = &w.x;
            for (j = 0; j < 3; j++) {
                f = *pw;
                eff = (void *)fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), v, 0x2774, 0);
                fn_801B3040(eff, M2C_FIELD(obj, s32 *, 0x90), -1);
                M2C_FIELD(eff, f32 *, 0xFC) = f;
                pw++;
            }
            list++;
        }
        break;
    case 0xD:
        owner = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        if (!M2C_FIELD(owner, void **, 0x21C)) table = 0;
        else {
            index = fn_801B2D10(owner, 2);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = 0;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) { if (!M2C_FIELD(entry, u8 *, 8)) table = 0; else table = M2C_FIELD(entry, void **, 0); } else table = 0;
        }
        fn_8036AEF4(M2C_FIELD(owner, s32 *, 0x1A8), M2C_FIELD(table, s32 *, 4));
        break;
    }
}

void *fn_800FCED0(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803F98A0[88];
    extern const f32 lbl_805724D0;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803F98A0;
    v = lbl_805724D0;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return arg0;
}

void fn_800FCF28(void) {
    M2C_UNK fn_80192CA0();
    fn_80192CA0();
}

void fn_800FCF2C(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805724D0, lbl_805724EC;
    s32 r;
    void *obj;
    f32 v;
    f32 cur;

    fn_803ABC68(arg0);
    r = fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 4);
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && r != 0) {
        obj = M2C_FIELD(arg0, void **, 0x4C);
        switch (M2C_FIELD(obj, s32 *, 0x94)) {
        case 0x3EF:
            fn_801B4074((s32) obj, 4, 0xA, 1);
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 4, 0x6E, 1);
            break;
        case 0x3F1:
            fn_801B4074((s32) obj, 4, 0x14, 1);
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 4, 0x78, 1);
            break;
        case 0x3F2:
            fn_801B4074((s32) obj, 4, 0x1E, 1);
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 4, 0x82, 1);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_805724D0;
    } else {
        v = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    cur = M2C_FIELD(arg0, f32 *, 0x74) + v;
    M2C_FIELD(arg0, f32 *, 0x74) = cur;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0 && cur > lbl_805724EC) {
        obj = M2C_FIELD(arg0, void **, 0x4C);
        switch (M2C_FIELD(obj, s32 *, 0x94)) {
        case 0x3EF:
            fn_801B2D98(M2C_FIELD(obj, s32 *, 0x46C), 0xA, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0xC, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0xB, 0);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0xD, 0);
            break;
        case 0x3F1:
            fn_801B2D98(M2C_FIELD(obj, s32 *, 0x46C), 0x10, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x12, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x11, 0);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x13, 0);
            break;
        case 0x3F2:
            fn_801B2D98(M2C_FIELD(obj, s32 *, 0x46C), 0x16, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x18, 1);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x17, 0);
            fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x19, 0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    }
}

#pragma dont_inline on
s32 fn_800FD17C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_800FD1F4(void *arg0, s32 arg1) {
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
M2C_UNK fn_800FD264(void *arg0, s32 arg1) {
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

void fn_800FD2D4(s32 arg0) {
    M2C_UNK fn_800FD17C();
    fn_800FD17C(arg0 - 0x34);
}

void fn_800FD2DC(s32 arg0) {
    M2C_UNK fn_800FD1F4();
    fn_800FD1F4(arg0 - 0x34);
}

void fn_800FD2E4(s32 arg0, s32 arg1) {
    void fn_800FCB24(void *, s32);
    fn_800FCB24((void *)(arg0 - 0x34), arg1);
}

void fn_800FD2EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FD264(void *, s32);
    fn_800FD264((void *)(arg0 - 0x34), arg1);
}

void fn_800FD2F4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FD364();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800FD364(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800FD364(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    extern u8 lbl_803F9AA0[232];
    extern void *lbl_8056FF68;

    fn_801A3E10();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F9AA0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F9AA0 + 0x38;
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0) >= 6) {
        fn_801B2C3C((s32) arg0, 5, 0x44);
    }
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_800FD3D0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern u8 lbl_803F9AA0[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F9AA0;
        M2C_FIELD(arg0, void **, 0x34) = lbl_803F9AA0 + 0x38;
        fn_801B3A84((s32) arg0, 0x4E20);
        if (arg0 != NULL) {
            fn_80174E6C((char *) arg0 + 0x2E0, -1);
            fn_8019A2F0((void *) ((s32) arg0 + 0x34), 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_800FD468(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_800FD600(void *);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern void *lbl_8056FF68;
    void *p;
    void *tbl;
    u32 idx;
    s32 val;
    u8 *ent;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 9:
        if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
            val = 0;
        } else {
            idx = fn_801B2D10(arg0, 0x2A);
            tbl = M2C_FIELD(arg0, void **, 0x21C);
            if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                ent = NULL;
            } else {
                ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 12;
            }
            if (ent != NULL) {
                if (ent[9] == 0) {
                    val = 0;
                } else {
                    val = M2C_FIELD(ent, s32 *, 4);
                }
            } else {
                val = 0;
            }
        }
        p = fn_801B3700(arg0, val, 0x4E20, 0);
        M2C_FIELD(arg0, void **, 0x4CC) = p;
        fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
        break;
    case 14:
        if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
            fn_801B3A84((s32) arg0, 0x4E20);
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
        }
        p = fn_8001787C(0x88);
        if (p != NULL) {
            p = ((void *(*)(void *, void *, s32, s32, s32))fn_800FD600)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0) {
            p = M2C_FIELD(arg0, void **, 0x46C);
            if (p != NULL) {
                M2C_FIELD(p, u32 *, 0xAC) &= ~0x200;
                M2C_FIELD(p, s32 *, 0x48) = 1;
                M2C_FIELD(p, u32 *, 0x54) |= 0x2000;
                M2C_FIELD(p, u32 *, 0x54) |= 0x80000;
            }
        }
        break;
    }
    return 0;
}

#pragma pop

extern u8 lbl_803F9A40[];
void *fn_800FD600(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F9A40;
    *(void **)((char *)arg0 + 0x34) = lbl_803F9A40 + 0x38;
    return arg0;
}

#pragma push
#pragma opt_propagation off
void fn_800FD644(void *arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    extern s32 lbl_8056FFBC;
    extern const Vec4 lbl_803BC830;
    Vec4 q;
    s32 zero;
    void *p;
    s32 a;
    s32 b;

    if (arg1 == 0x2C) {
        q = lbl_803BC830;
        fn_803A11D0(&q.x, &q.x, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) + 0xBC);
        p = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        zero = 0;
        M2C_FIELD(p, f32 *, 0xBC) = q.x;
        M2C_FIELD(p, f32 *, 0xC0) = q.y;
        M2C_FIELD(p, f32 *, 0xC4) = q.z;
        M2C_FIELD(p, f32 *, 0xC8) = q.w;
        a = M2C_FIELD(p, s32 *, 0xA4) | 0x02000000;
        b = M2C_FIELD(p, s32 *, 0xB0) | 0x40;
        M2C_FIELD(p, s32 *, 0xEC) = zero;
        M2C_FIELD(p, s32 *, 0xA4) = a;
        M2C_FIELD(p, s32 *, 0xB0) = b;
    }
}
#pragma pop

#pragma dont_inline on
M2C_UNK fn_800FD6F0(void *arg0, s32 arg1) {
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

void fn_800FD760(s32 arg0, s32 arg1) {
    void *fn_800FD3D0(void *, s32);
    fn_800FD3D0((char *) arg0 - 0x34, arg1);
}

void fn_800FD768(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FD6F0(void *, s32);
    fn_800FD6F0((void *)(arg0 - 0x34), arg1);
}

void fn_800FD770(s32 arg0, s32 arg1) {
    void fn_800FD644(void *, s32);
    fn_800FD644((char *) arg0 - 0x34, arg1);
}

void fn_800FD778(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FD7E8();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_800FD7E8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800FD7E8(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    extern u8 lbl_803F9C40[232];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803F9C40;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803F9C40 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 0x200000);
    return arg0;
}

s32 fn_800FD840(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_800FDA28();
    void *fn_800FE194();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 0xE:
        var_r3 = (s32) fn_8001787C(0x88);
        if (var_r3 != 0) {
            return (s32) fn_800FDA28((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x7C);
        if (var_r3 != 0) {
            return (s32) fn_800FE194((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void *fn_800FDA28(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803F9BE0[];
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F9BE0;
    *(void **)((char *)arg0 + 0x34) = lbl_803F9BE0 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}

void fn_800FDA78(void *arg0) {
    f32 fn_80377728(void *, void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803ABC68(void *);
    extern s32 lbl_8056FFBC;
    extern const Vec4 lbl_803BC840;
    extern const f32 lbl_805724F0, lbl_805724F4;
    Vec4 q, tmp, result;
    void **list;
    u32 j;
    void **cursor;
    void *actor;
    u32 count;
    s32 bestIndex;
    u32 i;
    f32 limit, best, d;

    q = lbl_803BC840;
    best = lbl_805724F0;
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    fn_803A11D0(&q.x, &q.x, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) + 0xBC);
    limit = lbl_805724F4;
    list = (void **) (lbl_8056FFBC + 0xBB4);
    for (i = 0, cursor = list; i < count; cursor++, i++) {
        actor = *cursor;
        tmp.x = M2C_FIELD(actor, f32 *, 0xBC);
        tmp.y = M2C_FIELD(actor, f32 *, 0xC0);
        tmp.z = M2C_FIELD(actor, f32 *, 0xC4);
        tmp.w = M2C_FIELD(actor, f32 *, 0xC8);
        d = fn_80377728(&tmp, &q);
        if (d < best || best < limit) {
            best = d;
            bestIndex = i;
        }
    }
    actor = list[bestIndex];
    tmp.x = M2C_FIELD(actor, f32 *, 0xBC);
    tmp.y = M2C_FIELD(actor, f32 *, 0xC0);
    tmp.z = M2C_FIELD(actor, f32 *, 0xC4);
    tmp.w = M2C_FIELD(actor, f32 *, 0xC8);
    fn_803A1240(&result, &q, &tmp);
    for (j = 0; j < count; j++) {
        actor = list[j];
        tmp.x = M2C_FIELD(actor, f32 *, 0xBC);
        tmp.y = M2C_FIELD(actor, f32 *, 0xC0);
        tmp.z = M2C_FIELD(actor, f32 *, 0xC4);
        tmp.w = M2C_FIELD(actor, f32 *, 0xC8);
        fn_803A11D0(&tmp.x, &tmp.x, (s32) &result);
        actor = list[j];
        M2C_FIELD(actor, f32 *, 0xBC) = tmp.x;
        M2C_FIELD(actor, f32 *, 0xC0) = tmp.y;
        M2C_FIELD(actor, f32 *, 0xC4) = tmp.z;
        M2C_FIELD(actor, f32 *, 0xC8) = tmp.w;
        M2C_FIELD(actor, s32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(actor, s32 *, 0xB0) |= 0x40;
    }
    fn_803ABC68(arg0);
}

void fn_800FDC48(void *arg0, s32 arg1)
{
  extern M2C_UNK lbl_8056FF88;
  extern s32 lbl_8056FFBC;
  extern void *lbl_8056FF68;
  extern const f32 lbl_805724F4;
  extern const f32 lbl_805724F8;
  extern const f32 lbl_805724FC;
  extern const f32 lbl_80572500;
  extern const f32 lbl_80572504;
  extern const f32 lbl_80572508;
  extern const f32 lbl_8057250C;
  s32 res;
  extern const f32 lbl_80572510;
  extern const f32 lbl_80572514;
  extern const f32 lbl_80572518;
  M2C_UNK fn_801AF97C(void *, s32);
  u32 fn_801B2D10(void *, s32);
  void *fn_801B3700(void *, s32, s32, s32);
  M2C_UNK fn_801B3040(void *, s32, s32);
  M2C_UNK fn_801B444C(void *, s32, s32, f32);
  M2C_UNK fn_801B4100(s32, s32, s32);
  M2C_UNK fn_801B4074(s32, s32, s32, s32);
  s32 fn_801B4334(s32, s32);
  M2C_UNK fn_8039EBA4(void *);
  M2C_UNK fn_8039EA04(void *, void *, s32);
  M2C_UNK fn_8039E270(void *, void *);
  u8 mtxA[0x30];
  u8 mtxB[0x30];
  Vec4f_ED64 saved;
  u32 count;
  u32 i;
  void **actors;
  void *eff;
  void *actor;
  f32 value;
  count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
  fn_801AF97C((((void *) lbl_8056FF88) != NULL) ? (M2C_FIELD(lbl_8056FF88, void **, 0x88)) : (NULL), 0);
  switch (arg1)
  {
    case 0x2C:
      actors = M2C_FIELD(arg0, void **, 0x4C);
      {
        s32 id = (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B;
        u32 index;
        void *table;
        void *entry;
        if (!M2C_FIELD(actors, void **, 0x21C)) res = 0;
        else {
          index = fn_801B2D10(actors, id);
          table = M2C_FIELD(actors, void **, 0x21C);
          if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
          else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
          if (entry) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) res = 0;
            else res = M2C_FIELD(entry, s32 *, 4);
          } else res = 0;
        }
      }
      actors = (void **) (lbl_8056FFBC + 0xBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = M2C_FIELD(actor, f32 *, 0xBC);
      saved.v[1] = M2C_FIELD(actor, f32 *, 0xC0);
      saved.v[2] = M2C_FIELD(actor, f32 *, 0xC4);
      saved.v[3] = M2C_FIELD(actor, f32 *, 0xC8);
      value = lbl_805724F8 + ((lbl_805724FC - saved.v[1]) / lbl_80572500);
      if ((*((s32 *) lbl_8056FF68)) >= 6)
      {
        value += lbl_80572504;
      }
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), res, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = value;
      fn_801B3040(eff, M2C_FIELD((*actors), s32 *, 0x90), -1);
      eff = *actors;
      M2C_FIELD(eff, f32 *, 0xBC) = saved.v[0];
      M2C_FIELD(eff, f32 *, 0xC0) = saved.v[1];
      M2C_FIELD(eff, f32 *, 0xC4) = saved.v[2];
      M2C_FIELD(eff, f32 *, 0xC8) = saved.v[3];
      M2C_FIELD(eff, u32 *, 0xA4) |= 0x02000000;
      M2C_FIELD(eff, u32 *, 0xB0) |= 0x40;
    }

      break;

    case 0x2D:
      actors = M2C_FIELD(arg0, void **, 0x4C);
      res = ActorSubResFDC48(actors, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B);
      actors = (void **) (lbl_8056FFBC + 0xBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = M2C_FIELD(actor, f32 *, 0xBC);
      saved.v[1] = M2C_FIELD(actor, f32 *, 0xC0);
      saved.v[2] = M2C_FIELD(actor, f32 *, 0xC4);
      saved.v[3] = M2C_FIELD(actor, f32 *, 0xC8);
      value = lbl_80572508 + ((lbl_805724FC - saved.v[1]) / lbl_8057250C);
      if ((*((s32 *) lbl_8056FF68)) >= 6)
      {
        value += lbl_80572510;
      }
      ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(actor, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2773, value);
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), res, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = value;
      fn_801B3040(eff, M2C_FIELD((*actors), s32 *, 0x90), -1);
      fn_8039EBA4(mtxA);
      fn_8039EA04(mtxA, mtxA, -0x238E);
      fn_8039E270(((u8 *) eff) + 0x114, mtxA);
      M2C_FIELD(eff, u32 *, 0xE8) |= 2;
    }

      fn_801B4100(M2C_FIELD(arg0, s32 *, 0x4C), 0x1B, -1);
      fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x1C, -1, 1);
      eff = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x17);
      M2C_FIELD(eff, f32 *, 0xFC) = lbl_805724F4;
      break;

    case 0x2E:
      actors = M2C_FIELD(arg0, void **, 0x4C);
      res = ActorSubResFDC48(actors, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B);
      actors = (void **) (lbl_8056FFBC + 0xBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = M2C_FIELD(actor, f32 *, 0xBC);
      saved.v[1] = M2C_FIELD(actor, f32 *, 0xC0);
      saved.v[2] = M2C_FIELD(actor, f32 *, 0xC4);
      saved.v[3] = M2C_FIELD(actor, f32 *, 0xC8);
      value = lbl_80572514 + ((lbl_805724FC - saved.v[1]) / lbl_80572518);
      if ((*((s32 *) lbl_8056FF68)) >= 6)
      {
        value += lbl_80572504;
      }
      ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(actor, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2773, value);
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), res, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = value;
      fn_801B3040(eff, M2C_FIELD((*actors), s32 *, 0x90), -1);
      fn_8039EBA4(mtxB);
      fn_8039EA04(mtxB, mtxB, 0x2888);
      fn_8039E270(((u8 *) eff) + 0x114, mtxB);
      M2C_FIELD(eff, u32 *, 0xE8) |= 2;
    }

      fn_801B4100(M2C_FIELD(arg0, s32 *, 0x4C), 0x1C, -1);
      fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x1D, -1, 1);
      eff = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x18);
      M2C_FIELD(eff, f32 *, 0xFC) = lbl_805724F4;
      break;

  }

}

void *fn_800FE194(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803F9B88[88];
    extern const f32 lbl_805724F4;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803F9B88;
    v = lbl_805724F4;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void fn_800FE1E8(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805724F4;
    extern const f32 lbl_80572518;
    f32 var_f1;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805724F4;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_80572518) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x49, 1);
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x3B, 1);
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x3D, 1);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

#pragma dont_inline on
s32 fn_800FE2A4(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_800FE31C(void *arg0, s32 arg1) {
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
s32 fn_800FE38C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_800FE3FC(s32 arg0) {
    M2C_UNK fn_800FE2A4();
    fn_800FE2A4(arg0 - 0x34);
}

void fn_800FE404(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FE31C(void *, s32);
    fn_800FE31C((void *)(arg0 - 0x34), arg1);
}

void fn_800FE40C(s32 arg0) {
    void fn_800FDC48();
    fn_800FDC48(arg0 - 0x34);
}

void fn_800FE414(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FE38C(void *, s32);
    fn_800FE38C((char *)arg0 - 0x34, arg1);
}

void fn_800FE41C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FE48C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4EC);
    if (temp_r3 != NULL) {
        fn_800FE48C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800FE48C(void *arg0) {
    M2C_UNK fn_801A3E10();
    f32 fn_800B4758(s32);
    f32 fn_8039DF18(f32);
    extern u8 lbl_803F9E68[];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F9E68;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F9E68 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E8) = 0;
    M2C_FIELD(arg0, f32 *, 0x4E0) = M2C_FIELD(arg0, s16 *, 0x6E);
    M2C_FIELD(arg0, f32 *, 0x4E4) = fn_8039DF18(fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7AC));
    return arg0;
}

void *fn_800FE524(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803F9D28[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803F9D28;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803F9D28 + 0x38;
    }
    return temp_r3;
}

s32 fn_800FE588(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_800FEF04();void *fn_800FF1FC();
M2C_UNK fn_801B3040(void*,s32,s32);
extern M2C_UNK lbl_8056FFBC;
s32 old,value,allocated;u32 index;void *table,*entry,*result;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return 0;
old=M2C_FIELD(arg0,s32*,0x4d4);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),void**,4)==arg0 && M2C_FIELD((void*)lbl_8056FFBC,s32*,0x10)!=2) {
if((u32)(arg1-3)<=3U || arg1==9)M2C_FIELD(arg0,s32*,0x4d4)=0x182b8;
else M2C_FIELD(arg0,s32*,0x4d4)=-1;
}else M2C_FIELD(arg0,s32*,0x4d4)=-1;
if(old!=M2C_FIELD(arg0,s32*,0x4d4)) {
if(old>=0)fn_801B3A84((s32)arg0,0x2b5c);
if(M2C_FIELD(arg0,s32*,0x4d4)>=0) {
if(M2C_FIELD(arg0,void**,0x21c)==0) value=0;
else { index=fn_801B2D10(arg0,0x43); table=M2C_FIELD(arg0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);} else value=0;}
result=fn_801B3700(arg0,value,0x2b5c,1);if(result) {
fn_801B3040(result,M2C_FIELD(M2C_FIELD(arg0,void**,0x46c),s32*,0x90),-1);
}
}}
switch(arg1) {
case 9:
if(M2C_FIELD(arg0,void**,0x21c)==0) value=0;
else { index=fn_801B2D10(arg0,0x2a); table=M2C_FIELD(arg0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);} else value=0;}
result=fn_801B3700(arg0,value,0x4e20,0);
M2C_FIELD(arg0,void**,0x4d0)=result;
fn_801B3040(result,M2C_FIELD(M2C_FIELD(arg0,void**,0x46c),s32*,0x90),-1);
break;
case 14:
if(M2C_FIELD(arg0,void**,0x4d0)) {fn_801B3A84((s32)arg0,0x4e20);M2C_FIELD(arg0,void**,0x4d0)=0;}
allocated=(s32)fn_8001787C(0x94);if(allocated)allocated=(s32)fn_800FEF04((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
case 21:allocated=(s32)fn_8001787C(0x84);if(allocated)return (s32)fn_800FF1FC((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
}
return 0;
}

void fn_800FE830(void *arg0) {
    extern void *lbl_8056FFC8;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572528, lbl_8057252C;
    M2C_UNK fn_803ABC68(void *);
    s32 fn_800FED50(void *);
    void fn_800FED64(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B28A4(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    void *table, *entry, *obj;
    s32 res;
    void *p;
    s32 name;
    u32 index;
    f32 v;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) return;
    fn_800FED50(arg0);
    switch (M2C_FIELD(arg0, s32 *, 0x4D8)) {
    case 1:
        if (!M2C_FIELD(arg0, void **, 0x21C)) entry = 0;
        else {
            index = fn_801B2D10(arg0, 0x44);
            table = M2C_FIELD(arg0, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) obj = 0;
            else obj = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (obj) { if (!M2C_FIELD(obj, u8 *, 8)) entry = 0; else entry = M2C_FIELD(obj, void **, 0); }
            else entry = 0;
        }
        res = M2C_FIELD(entry, s32 *, 4);
        if (!M2C_FIELD(arg0, void **, 0x21C)) name = 0;
        else {
            index = fn_801B2D10(arg0, 0x43);
            table = M2C_FIELD(arg0, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) obj = 0;
            else obj = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (obj) { if (M2C_FIELD(obj, u8 *, 9) <= 1) name = 0; else name = M2C_FIELD(obj, s32 *, 4) + 0xC; }
            else name = 0;
        }
        p = fn_801B3700(arg0, name, 0x4E22, 1);
        if (!res || !p) break;
        fn_801B27DC(M2C_FIELD(arg0, void **, 0x46C), res);
        fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
        M2C_FIELD(arg0, f32 *, 0x4DC) = lbl_80572528;
        fn_801A1818(0x49, 0, 1, -1, lbl_80572528);
        M2C_FIELD(arg0, s32 *, 0x4D8) = 2;
    case 2:
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) v = lbl_80572528;
        else v = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x4DC) += v;
        if (M2C_FIELD(arg0, f32 *, 0x4DC) > lbl_8057252C) {
            fn_801B28A4(M2C_FIELD(arg0, s32 *, 0x46C));
            fn_800FED64((s32)arg0, 1);
            M2C_FIELD(lbl_8056FFBC, s32 *, 8) = 0;
            M2C_FIELD(arg0, s32 *, 0x4E8) = 0;
        }
        break;
    }
}

void fn_800FEA48(void *arg0, s32 arg1) {
#pragma dont_inline on
M2C_UNK fn_801BC2B8();
void fn_800FEBF4(void *);
s32 fn_800FED50(void *);
void fn_800FED64(s32,s32);
M2C_UNK fn_801C319C(s32);
extern s32 lbl_8056FFBC, lbl_8056FF88;
extern void *lbl_8056FF68;
s16 health; s32 p; s32 obj;
fn_801BC2B8(arg0,arg1);
switch(arg1){
case 12: M2C_FIELD(arg0,f32 *,0x4E0)=M2C_FIELD(arg0,s16 *,0x6E); break;
case 15:
if(fn_800FED50(arg0)&&M2C_FIELD(arg0,s32 *,0x4D8)==0){
health=M2C_FIELD(arg0,s16 *,0x6E);
if(M2C_FIELD(arg0,f32 *,0x4E0)-(f32)health>M2C_FIELD(arg0,f32 *,0x4E4)){
M2C_FIELD(arg0,f32 *,0x4E0)=(f32)health;
fn_800FEBF4(arg0);
M2C_FIELD(lbl_8056FFBC,s32 *,8)=1;
M2C_FIELD(arg0,s32 *,0x4D8)=1;
}}
break;
case 78:
if(M2C_FIELD(lbl_8056FF68,s32 *,0x2A0)==M2C_FIELD(arg0,s32 *,0x4CC)){
p=fn_800FED50(arg0);
M2C_FIELD(p,u32 *,0xAC)&=~8;
fn_800FED64((s32)arg0,0);
if(lbl_8056FF88) obj=M2C_FIELD(lbl_8056FF88,s32 *,0x88);
else obj=0;
fn_801C319C(obj);
}
break;
}
}

s32 fn_800FEB94(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 fn_800FEBC8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    fn_8037EDD0(arg0 + 0x4CC, arg1, 4);
    return 4;
}

static inline s32 fn_800FEBF4_GetEntry(void *list) {
    if (M2C_FIELD(list, void **, 0x28) == NULL || M2C_FIELD(list, u32 *, 0x24) <= 1) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD(list, void **, 0x28), s32 *, 4);
}

#pragma dont_inline off
#pragma dont_inline off
void fn_800FEBF4(void *arg0) {
    s32 fn_800FED50(void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801C319C(s32);
    extern const Vec4 lbl_803BC850;
    extern const f32 lbl_80572528;
    Vec4 a;
    Vec4 b;
    void *owner;
    void *list;
    void *q;
    u32 temp;
    s32 obj;
    s32 var_r30;
    void *temp_r3 = (void *) fn_800FED50(arg0);

    if (temp_r3 != NULL) {
        list = M2C_FIELD(arg0, void **, 0x220);
        q = M2C_FIELD(list, void **, 0x28);
        if (q == NULL || M2C_FIELD(list, u32 *, 0x24) <= 1) {
            var_r30 = 0;
        } else {
            var_r30 = M2C_FIELD(q, s32 *, 4);
        }
        if (var_r30 != 0) {
            a = lbl_803BC850;
            owner = M2C_FIELD(arg0, void **, 0x46C);
            b.x = M2C_FIELD(owner, f32 *, 0xBC);
            b.y = M2C_FIELD(owner, f32 *, 0xC0);
            b.z = M2C_FIELD(owner, f32 *, 0xC4);
            b.w = M2C_FIELD(owner, f32 *, 0xC8);
            fn_803A11D0(&a.x, &a.x, (s32) &b.x);
            M2C_FIELD(temp_r3, u32 *, 0xAC) &= ~8;
            M2C_FIELD(temp_r3, u32 *, 0xB0) |= 8;
            M2C_FIELD(temp_r3, f32 *, 0xBC) = a.x;
            M2C_FIELD(temp_r3, f32 *, 0xC0) = a.y;
            M2C_FIELD(temp_r3, f32 *, 0xC4) = a.z;
            M2C_FIELD(temp_r3, f32 *, 0xC8) = a.w;
            temp = M2C_FIELD(temp_r3, u32 *, 0xA4);
            M2C_FIELD(temp_r3, s32 *, 0xEC) = 0;
            M2C_FIELD(temp_r3, s32 *, 0xF0) = 0;
            M2C_FIELD(temp_r3, s32 *, 0xF4) = 0;
            M2C_FIELD(temp_r3, u32 *, 0xA4) = temp | 0x02000000;
            M2C_FIELD(temp_r3, u32 *, 0xB0) |= 0x40;
            fn_801B27DC(temp_r3, var_r30);
            M2C_FIELD(temp_r3, f32 *, 0x1C8) = lbl_80572528;
            if (lbl_8056FF88) {
                obj = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x88);
            } else {
                obj = 0;
            }
            fn_801C319C(obj);
        }
    }
}

#pragma push
#pragma auto_inline off
s32 fn_800FED50(void *arg0) {
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    extern s32 lbl_8056FFBC;
    return fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4CC), 0, lbl_8056FFBC);
}

#pragma push
#pragma global_optimizer off
#pragma opt_aliasing on
void fn_800FED64(s32 arg0, s32 arg1) {
    extern Vec4i_ED64 lbl_803BC860;
    extern Vec4i_ED64 lbl_803BC870;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF88;
    extern const f32 lbl_80572528;
    extern const f32 lbl_80572530;
    s32 fn_800FED50(void *);
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    M2C_UNK fn_801B28A4();
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_801CBE8C(s32);
    s32 obj;
    Vec4i_ED64 a;
    Vec4i_ED64 b;
    Vec4f_ED64 out;
    void *p;
    u32 temp;
    u32 temp_a4;

    obj = fn_800FED50((void *)arg0);
    if (obj != 0) {
        fn_801B28A4();
        fn_801A5B18((void *)obj, 2, 0, 0, 1, lbl_80572528);
        *(u32 *)(obj + 0xB0) &= ~8;
        if (arg1 != 0) {
            a = lbl_803BC860;
            b = lbl_803BC870;
            if (lbl_8056FF88) {
                p = (void *)*(s32 *)(lbl_8056FF88 + 0x80);
            } else {
                p = NULL;
            }
            ((s32 (*)(s32, void *, void *, void *, s32, s32, f32))fn_80142D94)(
                fn_801866F0(p, *(s32 *)(arg0 + 0x454)),
                &out, *(u8 **)(obj + 0x238) + 0x294, &a, 0, 2, lbl_80572530);
            ((f32 *)(obj + 0xBC))[0] = out.v[0];
            ((f32 *)(obj + 0xBC))[1] = out.v[1];
            ((f32 *)(obj + 0xBC))[2] = out.v[2];
            ((f32 *)(obj + 0xBC))[3] = out.v[3];
            temp = *(u32 *)(obj + 0xA4);
            temp_a4 = temp | 0x02000000;
            temp = *(u32 *)(obj + 0xB0);
            temp |= 0x40;
            *(Vec4i_ED64 *)(obj + 0xEC) = b;
            *(u32 *)(obj + 0xA4) = temp_a4;
            *(u32 *)(obj + 0xB0) = temp;
            fn_801C8D28((void *)obj);
            fn_801CBE8C(obj);
            fn_801CAC58((void *)obj);
        }
    }
    *(s32 *)(arg0 + 0x4CC) = 0;
    *(s32 *)(arg0 + 0x4D8) = 0;
    *(f32 *)(arg0 + 0x4DC) = 0.0f;
    if (lbl_8056FF6C == 0) {
        *(s32 *)((u8 *)lbl_8056FF68 + 0x240) = 0;
    }
}
#pragma pop
void *fn_800FEF04(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803F9E08[];
    extern const f32 lbl_80572528;

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F9E08;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F9E08 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, f32 *, 0x90) = lbl_80572528;
    M2C_FIELD(arg0, s32 *, 0x48) |= 0x30;
    return arg0;
}

void fn_800FEF64(void *arg0) {
M2C_UNK fn_8018CC3C();
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C8D28(void *);
M2C_UNK fn_801B28A4(s32);
M2C_UNK fn_801C319C(s32);
extern s32 lbl_8056FFBC, lbl_8056FF6C, lbl_8056FF88;
extern void *lbl_8056FF68;
extern const f32 lbl_80572534,lbl_80572538,lbl_8057253C,lbl_80572540;
void *p; s32 id; s32 obj;
fn_8018CC3C(arg0);
p=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
M2C_FIELD(arg0,void **,0x88)=p;
M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x4CC)=M2C_FIELD(p,s32 *,0x94);
p=M2C_FIELD(arg0,void **,0x88);
M2C_FIELD(p,u32 *,0xAC)|=8;
id=M2C_FIELD(M2C_FIELD(arg0,void **,0x88),s32 *,0x94);
if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x240)=id;
p=M2C_FIELD(arg0,void **,0x88);
M2C_FIELD(p,f32 *,0xBC)=lbl_80572534;
M2C_FIELD(p,f32 *,0xC0)=lbl_80572538;
M2C_FIELD(p,f32 *,0xC4)=lbl_8057253C;
M2C_FIELD(p,f32 *,0xC8)=lbl_80572540;
M2C_FIELD(p,u32 *,0xA4)|=0x2000000;
M2C_FIELD(p,u32 *,0xB0)|=0x40;
fn_801CBE8C(M2C_FIELD(arg0,s32 *,0x88));
fn_801C8D28(M2C_FIELD(arg0,void **,0x88));
fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x46C));
if (lbl_8056FF88) obj=M2C_FIELD(lbl_8056FF88,s32 *,0x88); else obj=0;
fn_801C319C(obj);
}

#pragma cplusplus on
extern "C" void fn_800FF048(void *arg0) {
extern void *lbl_8056FFC8;
extern s32 lbl_8056FF88;
extern const f32 lbl_80572528, lbl_80572544;
M2C_UNK fn_801C319C(s32);
f32 var_f1; s32 var_r3; void *temp_r3; void *temp_r4;
fn_803ABC68(arg0);
if (!(M2C_FIELD(arg0,u32 *,4)&0x40000000)) {
switch(M2C_FIELD(arg0,s32 *,0x8C)) {
case 0:
temp_r3=M2C_FIELD(arg0,void **,0x4C);
((ActorVt *)temp_r3)->v44(0x19,1,-1);
M2C_FIELD(arg0,s32 *,0x8C)=1;
case 1:
if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000) var_f1=lbl_80572528;
else var_f1=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
M2C_FIELD(arg0,f32 *,0x90)+=var_f1;
temp_r4=M2C_FIELD(arg0,void **,0x88);
if (!(M2C_FIELD(temp_r4,s32 *,0xAC)&8) && M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C),f32 *,0x1C8)>lbl_80572544) {
M2C_FIELD(temp_r4,volatile s32 *,0xAC)|=8;
if(lbl_8056FF88) var_r3=M2C_FIELD(lbl_8056FF88,s32 *,0x88); else var_r3=0;
fn_801C319C(var_r3);
}
break;
}
}
}
#pragma cplusplus reset
void fn_800FF144(s32 arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572540;
    extern const f32 lbl_80572548;
    extern const f32 lbl_8057254C;
    extern const f32 lbl_80572550;
    f32 q[4];
    void *p;

    if (arg1 == 0x2C) {
        q[0] = lbl_80572548;
        q[1] = lbl_8057254C;
        q[2] = lbl_80572550;
        q[3] = lbl_80572540;
        fn_803A11D0(q, q, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) + 0xBC);
        p = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        M2C_FIELD(p, f32 *, 0xBC) = q[0];
        M2C_FIELD(p, f32 *, 0xC0) = q[1];
        M2C_FIELD(p, f32 *, 0xC4) = q[2];
        M2C_FIELD(p, f32 *, 0xC8) = q[3];
        M2C_FIELD(p, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(p, s32 *, 0xB0) |= 0x40;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x4CC) = M2C_FIELD(p, s32 *, 0x94);
        M2C_FIELD(arg0, void **, 0x88) = p;
    }
}
#pragma pop

void *fn_800FF1FC(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803F9DB0[];
    extern const f32 lbl_80572528;

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F9DB0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803F9DB0 + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_80572528;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = fn_800FED50(M2C_FIELD(arg0, void **, 0x4C));
    return arg0;
}

void fn_800FF260(void *arg0) {
    M2C_UNK fn_80192CA0(void *);
    
    fn_80192CA0(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        fn_800FED64(M2C_FIELD(arg0, s32 *, 0x4C), 1);
    }
}

void fn_800FF2A4(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    M2C_UNK fn_801B4100(s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572528;
    extern const f32 lbl_80572554;
    extern const f32 lbl_80572558;
    void *obj, *table, *entry, *p;
    u32 index;
    s32 value;
    f32 v;
    f32 cur;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80572528;
    } else {
        v = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    cur = M2C_FIELD(arg0, f32 *, 0x74) + v;
    M2C_FIELD(arg0, f32 *, 0x74) = cur;
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0 && M2C_FIELD(arg0, s32 *, 0x80) == 0 && cur > lbl_80572554) {
        fn_800FEBF4(M2C_FIELD(arg0, void **, 0x4C));
        fn_801B4100(M2C_FIELD(arg0, s32 *, 0x4C), 4, 100);
        obj = M2C_FIELD(arg0, void **, 0x4C);
        if (!M2C_FIELD(obj, void **, 0x21C)) value = 0;
        else {
            index = fn_801B2D10(obj, 0x43);
            table = M2C_FIELD(obj, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) <= 1) value = 0;
                else value = M2C_FIELD(entry, s32 *, 4) + 12;
            } else value = 0;
        }
        p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x4E22, 1);
        if (p) fn_801B3040(p, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        M2C_FIELD(arg0, s32 *, 0x80) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_80572558) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x26, 1);
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x28, 1);
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    }
}

M2C_UNK fn_800FF440(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    extern u8 lbl_803F9D84[];
    extern u8 lbl_803BC880[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F9D84;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803F9D84 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x414C4742;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = fn_800FED50(M2C_FIELD(arg0, void **, 0x2C));
    fn_8000ECA8(lbl_803BC880);
    return (M2C_UNK) arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_800FF4C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803F9D84[];
    extern u8 lbl_803BC880[];

    if (arg0 != 0) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F9D84;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803F9D84 + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x4E21);
        fn_8000ECA8(lbl_803BC880 + 0x2C);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810((void *)arg0);
        }
    }
    return arg0;
}

void fn_800FF550(void *arg0) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801C319C(s32);
    M2C_UNK fn_801C19C8();
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88, lbl_8056FFBC;
    extern const f32 lbl_80572528;
    void *owner;
    void *table;
    void *entry;
    u32 index;
    s32 value;
    void *obj1;
    void *obj2;
    void *cam;
    void *t;
    f32 angle;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x43);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) <= 2) value = 0;
                else value = M2C_FIELD(entry, s32 *, 4) + 0x18;
            } else value = 0;
        }
        obj1 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x4E21, 1);
        owner = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(owner, void **, 0x21C) == NULL) value = 0;
        else {
            index = fn_801B2D10(owner, 0x45);
            table = M2C_FIELD(owner, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) == 0) value = 0;
                else value = M2C_FIELD(entry, s32 *, 4);
            } else value = 0;
        }
        obj2 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x4E21, 0);
        if (obj1 == NULL || obj2 == NULL) break;
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_80572528);
        fn_801B3040(obj1, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C), s32 *, 0x90), -1);
        fn_801B3040(obj2, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C), s32 *, 0x90), -1);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
#pragma cplusplus on
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x1A, 1, -1);
#pragma cplusplus reset
        t = M2C_FIELD(arg0, void **, 0x2C);
        fn_801BFED8(t, M2C_FIELD(t, s16 *, 0x7E));
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    case 1:
        if (++M2C_FIELD(arg0, s32 *, 0x38) == 5) {
            fn_801C19C8(M2C_FIELD(arg0, void **, 0x2C), 0x14);
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) <= 100) break;
#pragma cplusplus on
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xC);
#pragma cplusplus reset
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
    case 2:
        cam = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x88) : 0;
        if (cam == NULL) break;
        angle = fn_801AFD10(cam, M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(arg0, void **, 0x3C), 0, 0, 1);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u32 *, 0xA4) |= 0x01000000;
        fn_801AF724(cam, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x90), 0, 1, lbl_80572528, angle, lbl_80572528);
        fn_801AF724(cam, -1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), 0, 1, lbl_80572528, -angle, lbl_80572528);
#pragma cplusplus on
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xD);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xE);
#pragma cplusplus reset
        t = M2C_FIELD(arg0, void **, 0x3C);
        if ((f32)M2C_FIELD(t, s16 *, 0x6E) <= -angle) {
            M2C_FIELD(t, u32 *, 0xB0) |= 4;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u32 *, 0xAC) &= ~8;
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x4CC) = 0;
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 0;
            }
            fn_801C319C(lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0x88) : 0);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
    case 3:
        if (M2C_FIELD((void *)lbl_8056FFBC, s32 *, 0x10) != 2) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        }
        break;
    }
}

#pragma push
#pragma peephole on
s32 fn_800FF940(void *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();
    extern void *lbl_8056FF68;
    s32 x;
 s16 a,b,rem;
 s32 v;
    if (M2C_FIELD((s32 *) arg0 + arg1, s32 *, 0x60) != 0) return 0;
    x = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    switch (arg1) {
    case 3:
        if (x == 0) {
            arg0=M2C_FIELD(arg0,void**,0x4C);
            b=M2C_FIELD(arg0,s16*,0x7E);
            a=M2C_FIELD(arg0,s16*,0x7C);
            rem=a%b;
            v=rem ? rem : b;
            if((s16)(a+(b-v))>0) return 1;
        }
        return 0;
    case 10: {
        s16 a,b,rem;
        s32 v;
        if (x > 0) {
            arg0=M2C_FIELD(arg0,void**,0x4C);
            b=M2C_FIELD(arg0,s16*,0x7E);
            a=M2C_FIELD(arg0,s16*,0x7C);
            rem=a%b;
            v=rem ? rem : b;
            if((s16)(a+(b-v))>0) return 1;
        }
        return 0;
    }
    }
    return fn_801C8110();
}
#pragma pop

s32 fn_800FFA20(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_800FFA38(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_800FF440(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return fn_800FF440(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
s32 fn_800FFA98(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_800FFB10(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_800FFB80(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_800FFBF0(s32 arg0, s32 arg1) {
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

void fn_800FFC5C(s32 arg0) {
    M2C_UNK fn_800FFA98();
    fn_800FFA98(arg0 - 0x34);
}

void fn_800FFC64(s32 arg0) {
    void fn_800FEA48();
    fn_800FEA48(arg0 - 0x34);
}

void fn_800FFC6C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FFB10(void *, s32);
    fn_800FFB10((char *)arg0 - 0x34, arg1);
}

void fn_800FFC74(s32 arg0, s32 arg1) {
    void fn_800FF144(s32, s32);
    fn_800FF144(arg0 - 0x34, arg1);
}

void fn_800FFC7C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FFB80(void *, s32);
    fn_800FFB80((char *)arg0 - 0x34, arg1);
}

void fn_800FFC84(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FF4C0(s32, s32);
    fn_800FF4C0(arg0 - 0x14, arg1);
}

void fn_800FFC8C(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FFBF0(s32, s32);
    fn_800FFBF0(arg0 - 0x34, arg1);
}

void fn_800FFC94(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FFD04();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_800FFD04(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_800FFD04(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    extern u8 lbl_803FA008[];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FA008;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FA008 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    return arg0;
}

s32 fn_800FFD58(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_80100000();void *fn_80100404();
M2C_UNK fn_801B3040(void*,s32,s32);
extern M2C_UNK lbl_8056FFBC;
s32 old,value,allocated;u32 index;void *table,*entry,*result;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return 0;
old=M2C_FIELD(arg0,s32*,0x4cc);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),void**,4)==arg0 && M2C_FIELD((void*)lbl_8056FFBC,s32*,0x10)!=2) {
if((u32)(arg1-3)<=3U || arg1==9)M2C_FIELD(arg0,s32*,0x4cc)=0x182b8;
else M2C_FIELD(arg0,s32*,0x4cc)=-1;
}else M2C_FIELD(arg0,s32*,0x4cc)=-1;
if(old!=M2C_FIELD(arg0,s32*,0x4cc)) {
if(old>=0)fn_801B3A84((s32)arg0,0x2b5c);
if(M2C_FIELD(arg0,s32*,0x4cc)>=0) {
if(M2C_FIELD(arg0,void**,0x21c)==0) value=0;
else { index=fn_801B2D10(arg0,0x43); table=M2C_FIELD(arg0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);} else value=0;}
result=fn_801B3700(arg0,value,0x2b5c,1);if(result) {
fn_801B3040(result,M2C_FIELD(M2C_FIELD(arg0,void**,0x46c),s32*,0x90),-1);
}
}}
switch(arg1) {
case 9:
if(M2C_FIELD(arg0,void**,0x21c)==0) value=0;
else { index=fn_801B2D10(arg0,0x2a); table=M2C_FIELD(arg0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);} else value=0;}
result=fn_801B3700(arg0,value,0,0);
M2C_FIELD(arg0,void**,0x4d0)=result;
fn_801B3040(result,M2C_FIELD(M2C_FIELD(arg0,void**,0x46c),s32*,0x90),-1);
break;
case 14:
if(M2C_FIELD(arg0,void**,0x4d0)) {fn_801B3A84((s32)arg0,0);M2C_FIELD(arg0,void**,0x4d0)=0;}
allocated=(s32)fn_8001787C(0x88);if(allocated)allocated=(s32)fn_80100000((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
case 21:allocated=(s32)fn_8001787C(0x7c);if(allocated)return (s32)fn_80100404((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
}
return 0;
}

void *fn_80100000(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803F9FA8[];
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F9FA8;
    *(void **)((char *)arg0 + 0x34) = lbl_803F9FA8 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}

void fn_80100050(void *arg0, s32 arg1)
{
  M2C_UNK fn_801AF97C(void *, s32);
  u32 fn_801B2D10(void *, s32);
  void *fn_801B3700(void *, s32, s32, s32);
  M2C_UNK fn_801B3040(void *, s32, s32);
  M2C_UNK fn_801B444C(void *, s32, s32, f32);
  M2C_UNK fn_801B4100(s32, s32, s32);
  M2C_UNK fn_801B4074(s32, s32, s32, s32);
  M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
  extern s32 lbl_8056FFBC;
  extern const Vec4 lbl_803BC8E8;
  typedef struct 
  {
    f32 x;
    f32 y;
    f32 z;
  } Vec3;
  extern const Vec3 lbl_803BC8D8;
  extern const f32 lbl_80572560;
  Vec3 w;
  Vec4 q;
  void *p;
  void *table;
  void *entry;
  void *eff;
  void *owner;
  u32 index;
  s32 v;
  struct Flag {s32 n;} a,b;
  s32 key;
  struct Global {s32 value;} global;
  extern M2C_UNK lbl_8056FF88;
  w = lbl_803BC8D8;
  global = *(struct Global *)&lbl_8056FF88;
  fn_801AF97C(global.value ? M2C_FIELD(global.value,void**,0x88) : NULL, 0);
  switch (arg1)
  {
    case 0x2C:
      q = lbl_803BC8E8;
      fn_803A11D0(&q.x, &q.x, (M2C_FIELD((M2C_FIELD(arg0, void **, 0x4C)), s32 *, 0x46C)) + 0xBC);
      p = M2C_FIELD(((void *) lbl_8056FFBC), void **, 0xBB4);
      M2C_FIELD(p, f32 *, (0xBC & 0xFFu)) = q.x;
      M2C_FIELD(p, f32 *, 0xC0) = q.y;
      M2C_FIELD(p, f32 *, 0xC4) = q.z;
      M2C_FIELD(p, f32 *, 0xC8) = q.w;
      a = *(struct Flag *)((u8*)p+0xA4);
      b = *(struct Flag *)((u8*)p+0xB0);
      M2C_FIELD(p, s32 *, 0xEC) = 0;
      M2C_FIELD(p, s32 *, 0xF0) = 0xA000;
      M2C_FIELD(p, s32 *, 0xF4) = 0;
      M2C_FIELD(p, s32 *, 0xA4) = a.n | 0x02000000;
      M2C_FIELD(p, s32 *, 0xB0) = b.n | 0x40;
      owner = M2C_FIELD(arg0, void **, 0x4C);
      key = (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B;
      if (!(M2C_FIELD(owner, void **, 0x21C)))
    {
      v = 0;
    }
    else
    {
      index = fn_801B2D10(owner, key);
      table = M2C_FIELD(owner, void **, 0x21C);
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
          v = 0;
        }
        else
        {
          v = M2C_FIELD(entry, s32 *, 4);
        }
      }
      else
      {
        v = 0;
      }
    }
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), v, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = ((f32 *) (&w))[M2C_FIELD(arg0, s32 *, 0x60)];
      fn_801B3040(eff, M2C_FIELD(p, s32 *, 0x90), -1);
      break;

    case 0x2D:
      owner = M2C_FIELD(arg0, void **, 0x4C);
      key = (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B;
      if (!(M2C_FIELD(owner, void **, 0x21C)))
    {
      owner = 0;
    }
    else
    {
      index = fn_801B2D10(owner, key);
      table = M2C_FIELD(owner, void **, 0x21C);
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
          owner = 0;
        }
        else
        {
          owner = M2C_FIELD(entry, void **, 4);
        }
      }
      else
      {
        owner = 0;
      }
    }
      fn_801B444C(p = M2C_FIELD(((void *) lbl_8056FFBC), void **, 0xBB4), (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2773, lbl_8056FFBC, ((f32 *) (&w))[M2C_FIELD(arg0, s32 *, 0x60)]);
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (s32)owner, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = lbl_80572560;
      fn_801B3040(eff, M2C_FIELD(p, s32 *, 0x90), -1);
      fn_801B4100((s32) (M2C_FIELD(arg0, void **, 0x4C)), 0x1B, -1);
      fn_801B4074((s32) (M2C_FIELD(arg0, void **, 0x4C)), 0x1C, -1, 1);
      break;

    case 0x2E:
      owner = M2C_FIELD(arg0, void **, 0x4C);
      key = (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B;
      if (!(M2C_FIELD(owner, void **, 0x21C)))
    {
      owner = 0;
    }
    else
    {
      index = fn_801B2D10(owner, key);
      table = M2C_FIELD(owner, void **, 0x21C);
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
          owner = 0;
        }
        else
        {
          owner = M2C_FIELD(entry, void **, 4);
        }
      }
      else
      {
        owner = 0;
      }
    }
      fn_801B444C(p = M2C_FIELD(((void *) lbl_8056FFBC), void **, 0xBB4), (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2773, lbl_8056FFBC, ((f32 *) (&w))[M2C_FIELD(arg0, s32 *, 0x60)]);
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (s32)owner, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = lbl_80572560;
      fn_801B3040(eff, M2C_FIELD(p, s32 *, 0x90), -1);
      fn_801B4100((s32) (M2C_FIELD(arg0, void **, 0x4C)), 0x1C, -1);
      fn_801B4074((s32) (M2C_FIELD(arg0, void **, 0x4C)), 0x1D, -1, 1);
      break;

  }

}

void *fn_80100404(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803F9F50[88];
    extern const f32 lbl_80572560;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803F9F50;
    v = lbl_80572560;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void fn_80100458(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572560;
    extern const f32 lbl_80572564;
    f32 var_f1;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572560;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_80572564) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x26, 1);
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x28, 1);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

#pragma dont_inline on
s32 fn_80100500(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_80100578(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_801005E8(void *arg0, s32 arg1) {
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

void fn_80100658(s32 arg0) {
    M2C_UNK fn_80100500();
    fn_80100500(arg0 - 0x34);
}

void fn_80100660(s32 arg0, s32 arg1) {
    M2C_UNK fn_80100578(void *, s32);
    fn_80100578((char *)arg0 - 0x34, arg1);
}

void fn_80100668(s32 arg0) {
        ((M2C_UNK (*)(s32))fn_80100050)(arg0 - 0x34);
}

void fn_80100670(s32 arg0) {
    M2C_UNK fn_801005E8();
    fn_801005E8(arg0 - 0x34);
}

void fn_80100678(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801006E8();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_801006E8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801006E8(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803FA14C[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FA14C;
    *(void **)((char *)arg0 + 0x34) = lbl_803FA14C + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_80100734(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_80100944(void *, void *, s32, s32, s32);
    s32 old, value;
    u32 index;
    void *table, *entry, *p;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    old = M2C_FIELD(arg0, s32 *, 0x4CC);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0
        && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (old >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                value = 0;
            } else {
                index = fn_801B2D10(arg0, 0x43);
                table = M2C_FIELD(arg0, void **, 0x21C);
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
            p = fn_801B3700(arg0, value, 0x2B5C, 1);
            if (p != NULL) {
                fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    if (arg1 == 0xE) {
        void *q = fn_8001787C(0x104);
        if (q != NULL) {
            return (s32) fn_80100944(q, arg0, arg1, arg2, arg3);
        }
        return (s32) q;
    }
    return 0;
}

#pragma push
#pragma auto_inline off
void fn_801008E8(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    extern s32 lbl_8056FFBC;

    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0x1C && M2C_FIELD(lbl_8056FFBC, void **, 0x68) == arg0) {
        M2C_FIELD(arg0, u32 *, 0xA4) &= ~0x08000000;
    }
}

#pragma opt_common_subs off
#pragma opt_strength_reduction off
M2C_UNK fn_80100944(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8018C9F0();
    f32 fn_800B4758(s32);
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    extern u8 lbl_803FA0F0[];
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572568, lbl_8057256C, lbl_80572570;
    void *temp_r30;
    s32 var_r4;
    s32 var_r30;
    s32 var_r29;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3;
    void *temp_r3_2;
    f32 *p;
    f32 temp_f2;
    f32 one;
    f32 minusone;
    f32 vec[4];

    fn_8018C9F0();
    temp_r30 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FA0F0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FA0F0 + 0x38;
    if (M2C_FIELD(temp_r30, void **, 0x21C) == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, 0x16);
        temp_r5 = M2C_FIELD(temp_r30, void **, 0x21C);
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
    fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), var_r4, -1, 0);
    M2C_FIELD(arg0, f32 *, 0xF8) = fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x238) + 0x7AC);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0xF8);
    M2C_FIELD(arg0, f32 *, 0xFC) = temp_f2 / lbl_80572568;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    one = lbl_80572570;
    minusone = lbl_8057256C;
    M2C_FIELD(vec, s32 *, 4) = 0;
    M2C_FIELD(vec, s32 *, 0) = 0;
    M2C_FIELD(vec, s32 *, 8) = 0;
    M2C_FIELD(vec, s32 *, 12) = 0;
    vec[1] = temp_f2;
    var_r29 = 0;
    var_r30 = 0;
    while (var_r29 < 7) {
        temp_r3_2 = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, var_r29 + 1, 0);
        if (temp_r3_2 == NULL || !(M2C_FIELD(temp_r3_2, u32 *, 0xA4) & 0x01000000) || (M2C_FIELD(temp_r3_2, u32 *, 0xAC) & 8)) {
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) = minusone;
        } else {
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x88) = M2C_FIELD(temp_r3_2, f32 *, 0xBC);
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) = M2C_FIELD(temp_r3_2, f32 *, 0xC0);
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x90) = M2C_FIELD(temp_r3_2, f32 *, 0xC4);
            *(f32 *) ((u8 *) arg0 + var_r30 + 0x94) = M2C_FIELD(temp_r3_2, f32 *, 0xC8);
            p = (f32 *) ((u8 *) arg0 + var_r30 + 0x88);
            fn_803A11D0(p, p, (s32) vec);
            if (*(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) > one) {
                *(f32 *) ((u8 *) arg0 + var_r30 + 0x8C) = one;
            }
        }
        var_r29++;
        var_r30 += 0x10;
    }
    M2C_FIELD(arg0, u32 *, 0x48) |= 0x20;
    return (M2C_UNK) arg0;
}
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

void fn_80100B30(void *arg0) {
    s32 fn_80100D98();
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_801CBE8C();
    M2C_UNK fn_801CAC58();
    extern s32 lbl_8056FFBC;
    extern f32 lbl_80572574, lbl_80572578, lbl_8057257C;
    f32 z, y, x;
    void *p;
    void *obj;
    s32 n;
    s32 i;

    fn_8018CC3C(arg0);
    x = lbl_80572574;
    p = arg0;
    y = lbl_80572578;
    n = 0;
    z = lbl_8057257C;
    i = 0;
    do {
        if (!(M2C_FIELD(p, f32 *, 0x8C) < x)) {
            obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, i + 1, 0);
            if (obj != NULL) {
                M2C_FIELD(obj, f32 *, 0xBC) = M2C_FIELD(p, f32 *, 0x88);
                M2C_FIELD(obj, f32 *, 0xC0) = M2C_FIELD(p, f32 *, 0x8C);
                M2C_FIELD(obj, f32 *, 0xC4) = M2C_FIELD(p, f32 *, 0x90);
                M2C_FIELD(obj, f32 *, 0xC8) = M2C_FIELD(p, f32 *, 0x94);
                M2C_FIELD(obj, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
                while (fn_80100D98(arg0, obj) != 0) {
                    n++;
                    {
                        f32 t = M2C_FIELD(obj, f32 *, 0xC4);
                        f32 nx = M2C_FIELD(obj, f32 *, 0xBC) + x;
                        f32 ny = M2C_FIELD(obj, f32 *, 0xC0) + y;
                        M2C_FIELD(obj, f32 *, 0xBC) = nx;
                        M2C_FIELD(obj, f32 *, 0xC0) = ny;
                        M2C_FIELD(obj, f32 *, 0xC4) = t + x;
                    }
                    M2C_FIELD(obj, f32 *, 0xC8) = z;
                    M2C_FIELD(obj, u32 *, 0xA4) |= 0x02000000;
                    M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
                    if (n > 0x64) {
                        break;
                    }
                }
                fn_801C8D28(obj);
                fn_801CBE8C(obj);
                fn_801CAC58(obj);
            }
        }
        i++;
        p = (u8 *) p + 0x10;
    } while (i < 7);
}

void fn_80100C9C(void *arg0){
extern s32 lbl_8056FFBC;
extern f32 lbl_80572574,lbl_8057257C;
M2C_UNK fn_8019F2E8();
f32 one,zero;
u8 *p;
s32 i;
void *obj;
fn_803ABC68(arg0);
if(++M2C_FIELD(arg0,s32 *,0x100)>10){
zero=lbl_80572574;
p=arg0;
one=lbl_8057257C;
for(i=0;i<7;i++,p+=0x10){
if(!(M2C_FIELD(p,f32 *,0x8C)<zero)){
obj=(void *)fn_8019F2E8(lbl_8056FFBC+0x64,i+1,0);
if(obj){
f32 dy=M2C_FIELD(arg0,f32 *,0xFC);
f32 x=M2C_FIELD(obj,f32 *,0xBC)+zero;
f32 z=M2C_FIELD(obj,f32 *,0xC4)+zero;
f32 y=M2C_FIELD(obj,f32 *,0xC0)+dy;
M2C_FIELD(obj,f32 *,0xBC)=x;
M2C_FIELD(obj,f32 *,0xC0)=y;
M2C_FIELD(obj,f32 *,0xC4)=z;
M2C_FIELD(obj,f32 *,0xC8)=one;
M2C_FIELD(obj,u32 *,0xA4)|=0x2000000;
M2C_FIELD(obj,u32 *,0xB0)|=0x40;
}
}
}
}
}

#pragma pop

s32 fn_80100D98(void *arg0, void *arg1) {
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

#pragma dont_inline on
s32 fn_80100EFC(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_80100F74(void *arg0, s32 arg1) {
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

void fn_80100FE4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80100EFC(void *, s32);
    fn_80100EFC((void *)(arg0 - 0x34), arg1);
}

void fn_80100FEC(s32 arg0, s32 arg1) {
    void fn_801008E8(void *, s32);
    fn_801008E8((void *)(arg0 - 0x34), arg1);
}

void fn_80100FF4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80100F74(void *, s32);
    fn_80100F74((void *)(arg0 - 0x34), arg1);
}

void fn_80100FFC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010106C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_8010106C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8010106C(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    extern u8 lbl_803FA2B8[];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FA2B8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FA2B8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    return arg0;
}

void *fn_801010C0(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FA230[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FA230;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FA230 + 0x38;
    }
    return temp_r3;
}

s32 fn_80101124(void *arg0, s32 arg1) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern s32 lbl_8056FFBC;
    s32 old;
    u32 n;
    void *temp_r5;
    s32 var_r4;
    void *var_r3;
    void *p;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    old = M2C_FIELD(arg0, s32 *, 0x4D0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0
        && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4D0) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4D0)) {
        if (old >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4D0) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                n = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (n >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + n * 0xC;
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
            p = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (p != NULL) {
                fn_801B3040(p, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    return 0;
}

s32 fn_80101284(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 fn_801012B8(s32 arg0, void *arg1) {
    M2C_UNK fn_8037EDD0();
    s32 fn_8036B1F4(s32, s32, s32, s32);
    M2C_UNK fn_8039E97C(s32, s32, s32);
    void *p;
    s32 h;

    fn_8037EDD0(arg0 + 0x4CC, arg1, 4);
    p = M2C_FIELD(arg0, void **, 0x46C);
    if (p != NULL) {
        h = fn_8036B1F4(M2C_FIELD(p, s32 *, 0x1A8), 7, 0, 0);
        fn_8039E97C(h, h, M2C_FIELD(arg0, s32 *, 0x4CC));
    }
    return 4;
}

void *fn_8010131C(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    f32 fn_8039E128(f32);
    void *fn_800A6B60();
    extern u8 lbl_803FA28C[];
    extern u8 lbl_803BC8F8[];
    extern const f32 lbl_80572580;
    extern const f32 lbl_80572584;
    s32 zero;
    void *temp_r3;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    zero = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FA28C;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FA28C + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x43524742;
    M2C_FIELD(arg0, s32 *, 0x34) = zero;
    M2C_FIELD(arg0, s32 *, 0x3C) = zero;
    if (fn_8039E128(lbl_80572580) < lbl_80572584) {
        M2C_FIELD(arg0, s32 *, 0x38) = zero;
    } else {
        M2C_FIELD(arg0, s32 *, 0x38) = 1;
    }
    temp_r3 = fn_800A6B60();
    M2C_FIELD(temp_r3, u32 *, 0x18) |= 0x0EF08000;
    fn_8000ECA8(lbl_803BC8F8);
    return arg0;
}

#pragma dont_inline on
M2C_UNK fn_801013D0(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803FA28C[];
    extern u8 lbl_803BC8F8[];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FA28C;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FA28C + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x4E20);
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(lbl_803BC8F8 + 0x2B);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma opt_common_subs off
void fn_80101478(void *arg0) {
 u32 fn_801B2D10(void*,s32); M2C_UNK fn_801B27DC(void*,s32); M2C_UNK fn_801B28A4(s32);
 s32 fn_8036B1F4(s32,s32,s32,s32); M2C_UNK fn_8039E97C(s32,s32,s32); void fn_8039E9C0(void*,void*,s32);
 M2C_UNK fn_8019F2E8();
 extern const f32 lbl_80572588;
 s32 n,pressed,h,value;
 void *owner,*table,*entry,*item,*obj,*mat,*last;
 u32 index;
 switch(M2C_FIELD(arg0,s32*,0x34)) {
 case 0:
 owner=M2C_FIELD(arg0,void**,0x2c);n=M2C_FIELD(arg0,s32*,0x38);
 if(!M2C_FIELD(owner,void**,0x21c))item=0;
 else {
 index=fn_801B2D10(owner,0x44);table=M2C_FIELD(owner,void**,0x21c);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
 if(entry) {
 if((u8)n>=M2C_FIELD(entry,u8*,8))item=0;
 else item=(u8*)M2C_FIELD(entry,void**,0)+(u8)n*0x28;
 }else item=0;
 }
 value=M2C_FIELD(item,s32*,4);
 owner=M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),void**,0x46c);
 if(!value)return;
 if(!(M2C_FIELD(owner,f32*,0x1c8)<lbl_80572588))return;
 fn_801B27DC(owner,value);
 M2C_FIELD(arg0,s32*,0x3c)=0;
 M2C_FIELD(arg0,s32*,0x34)=1;
 #pragma cplusplus on
 ((ActorVt*)M2C_FIELD(arg0,void**,0x2c))->v44(0x19,1,-1);
 #pragma cplusplus reset
 case 1:
 M2C_FIELD(arg0,s32*,0x3c)++;
 if(M2C_FIELD(arg0,s32*,0x3c)<=99) {
 if(!lbl_8056FF40 || !fn_80188764())pressed=0;
 else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
 if(!pressed)break;
 }
 if(M2C_FIELD(arg0,s32*,0x38)==0) {
 owner=M2C_FIELD(arg0,void**,0x2c);n=0x4000;M2C_FIELD(owner,s32*,0x4cc)+=0x4000;
 }else {
 owner=M2C_FIELD(arg0,void**,0x2c);n=-0x4000;M2C_FIELD(owner,s32*,0x4cc)-=0x4000;
 }
 h=fn_8036B1F4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),void**,0x46c),s32*,0x1a8),7,0,0);
 fn_8039E97C(h,h,n);
 obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x3ef,0);
 if(obj){mat=M2C_FIELD(obj,void**,0x184);if(mat)fn_8039E9C0(mat,mat,-n);}
 obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x3f1,0);
 if(obj){mat=M2C_FIELD(obj,void**,0x184);if(mat)fn_8039E9C0(mat,mat,-n);}
 obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x3f2,0);
 if(obj){mat=M2C_FIELD(obj,void**,0x184);if(mat)fn_8039E9C0(mat,mat,-n);}
 last=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,0x3f5,0);
 if(last){mat=M2C_FIELD(last,void**,0x184);if(mat)fn_8039E9C0(mat,mat,-n);}
 if(last){M2C_FIELD(last,u32*,0xa4)|=0x02000000;M2C_FIELD(last,u32*,0xb0)|=0x40;}
 fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0,void**,0x2c),s32*,0x46c));
 M2C_FIELD(arg0,s32*,0x34)=2;
 break;
 case 2: M2C_FIELD(arg0,u32*,4)|=0x08000000;break;
 }
}
#pragma opt_common_subs reset

s32 fn_8010177C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80101794(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_801017AC(void *arg0, s32 arg1) {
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
        return (s32) fn_8010131C(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
s32 fn_8010180C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline on
void *fn_80101884(void *arg0, s32 arg1) {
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

void fn_801018F0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010180C(void *, s32);
    fn_8010180C((void *)(arg0 - 0x34), arg1);
}

void fn_801018F8(s32 arg0) {
    M2C_UNK fn_801013D0();
    fn_801013D0(arg0 - 0x14);
}

void fn_80101900(s32 arg0, s32 arg1) {
    void *fn_80101884(void *, s32);
    fn_80101884((char *) arg0 - 0x34, arg1);
}

void fn_80101908(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80101D5C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_80101D5C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80101978(void *arg0, void *arg1) {
    f32 fn_80381560(s32);
    extern const f32 lbl_80572590, lbl_80572594, lbl_80572598;
    f32 f30;
    f32 f29;
    f32 f31;
    s16 t;

    f30 = lbl_80572590;
    f29 = f30;
    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s16 *, 0x6C) <= 0) {
            f30 = lbl_80572594;
        } else {
            t = M2C_FIELD(arg0, s16 *, 0x6E);
            f31 = fn_80381560(M2C_FIELD(arg0, s16 *, 0x6C));
            f30 = fn_80381560(t) / f31;
            if (f30 > lbl_80572598) {
                f30 = lbl_80572598;
            }
            if (f30 < lbl_80572594) {
                f30 = lbl_80572594;
            }
        }
    }
    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, s16 *, 0x6C) <= 0) {
            f29 = lbl_80572594;
        } else {
            t = M2C_FIELD(arg1, s16 *, 0x6E);
            f31 = fn_80381560(M2C_FIELD(arg1, s16 *, 0x6C));
            f29 = fn_80381560(t) / f31;
            if (f29 > lbl_80572598) {
                f29 = lbl_80572598;
            }
            if (f29 < lbl_80572594) {
                f29 = lbl_80572594;
            }
        }
    }
    if (f30 > lbl_80572594 && f29 > lbl_80572594) {
        if (f30 < f29) {
            return arg0;
        }
        return arg1;
    }
    if (f30 > lbl_80572594 && f29 < lbl_80572594) {
        return arg0;
    }
    if (f29 > lbl_80572594 && f30 < lbl_80572594) {
        return arg1;
    }
    return NULL;
}

s32 fn_80101B00(void) {
    s32 fn_8019F2E8();
    f32 fn_80381560(s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572594, lbl_80572598, lbl_8057259C;
    f32 ratio;
    f32 denom;
    s16 t;
    void *obj;
    void *actor;

    if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 0) {
        actor = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F0, 0);
        if (actor == NULL) {
            actor = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3E8, 0);
        }
    } else {
        actor = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F5, 0);
        if (actor != NULL) {
            if (M2C_FIELD(actor, s16 *, 0x6C) <= 0) {
                ratio = lbl_80572594;
            } else {
                t = M2C_FIELD(actor, s16 *, 0x6E);
                denom = fn_80381560(M2C_FIELD(actor, s16 *, 0x6C));
                ratio = fn_80381560(t) / denom;
                if (ratio > lbl_80572598) {
                    ratio = lbl_80572598;
                }
                if (ratio < lbl_80572594) {
                    ratio = lbl_80572594;
                }
            }
        }
        obj = fn_80101978(actor, NULL);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F0, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EA, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F3, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EF, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F1, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3F2, 0), obj);
        obj = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3E9, 0), obj);
        actor = fn_80101978((void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3EC, 0), obj);
    }
    if (M2C_FIELD(actor, s16 *, 0x6C) <= 0) {
        ratio = lbl_80572594;
    } else {
        t = M2C_FIELD(actor, s16 *, 0x6E);
        denom = fn_80381560(M2C_FIELD(actor, s16 *, 0x6C));
        ratio = fn_80381560(t) / denom;
        if (ratio > lbl_80572598) {
            ratio = lbl_80572598;
        }
        if (ratio < lbl_80572594) {
            ratio = lbl_80572594;
        }
    }
    if (ratio > lbl_8057259C) {
        actor = NULL;
    }
    return (s32) actor;
}

void *fn_80101D5C(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803FA4C0[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FA4C0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FA4C0 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

void *fn_80101DA8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FA410[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FA410;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FA410 + 0x38;
    }
    return temp_r3;
}

s32 fn_80101E0C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80101FCC(void *);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 old;
    s32 var_r4;
    u32 idx;
    void *tbl;
    u8 *entry;
    void *r;

    old = M2C_FIELD(arg0, s32 *, 0x4CC);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9 || arg1 == 11) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (old >= 0) {
            fn_801B3A84((s32)arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                idx = fn_801B2D10(arg0, 0x43);
                tbl = M2C_FIELD(arg0, void **, 0x21C);
                if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                    entry = NULL;
                } else {
                    entry = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                }
                if (entry != NULL) {
                    if (entry[9] == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(entry, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            r = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (r != NULL) {
                fn_801B3040(r, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 11:
        r = fn_8001787C(0x7C);
        if (r != NULL) {
            return ((s32 (*)(void *, void *, s32, s32, s32))fn_80101FCC)(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    case 5:
        M2C_FIELD(arg0, u32 *, 0xA4) &= ~3;
        break;
    }
    return 0;
}

void *fn_80101FCC(void *arg0) {
    M2C_UNK fn_80199648(void *);
    extern u8 lbl_803FA46C[];

    fn_80199648(arg0);
    *(void **)((char *)arg0 + 0x10) = lbl_803FA46C;
    *(void **)((char *)arg0 + 0x34) = lbl_803FA46C + 0x38;
    *(s32 *)((char *)arg0 + 0x70) = 0;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 0x22;
    return arg0;
}

void fn_8010202C(void *arg0) {
    M2C_UNK fn_801996B0(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E21);
    fn_801996B0(arg0);
}

void fn_80102074(void *arg0) {
M2C_UNK fn_8019F2E8(); M2C_UNK fn_801B4074(s32,s32,s32,s32); s32 fn_80102468(s32,void*); s32 fn_801024F8(s32,void*); f32 fn_80381560(s32);
void fn_80199718(void*); void fn_801C11E8(void*);void fn_801C0774(void*);void fn_801B6AC4(void*);
s32 fn_801B69D8(void*);void fn_801C04AC(void*,s32,s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32); M2C_UNK fn_801B3040(void*,s32,s32);
void fn_801C123C(void*);
extern const f32 lbl_80572594,lbl_805725A0;
extern M2C_UNK lbl_8056FF88; extern void *lbl_8056FF68;
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    void *temp_r29;
    void *temp_r29_2;
    void *temp_r30;
    void *temp_r3;
    void *temp_r3_10;
    void *temp_r3_11;
    void *temp_r3_12;
    void *temp_r3_4;
    void *temp_r3_5;
    void *temp_r3_6;
    void *temp_r3_7;
    void *temp_r3_8;
    void *temp_r3_9;
    void *temp_r4;
    void *temp_r5;
    void *temp_r5_2;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_3;

    fn_80199718(arg0);
    temp_r30 = (void*)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x3E8, 0);
    temp_r0 = M2C_FIELD(arg0,s32 *,0x74);
    switch (temp_r0) {                              /* irregular */
    case 0:
        temp_r3 = (void*)fn_80101B00();
        M2C_FIELD(arg0,void **,0x70) = temp_r3;
        if (temp_r3 != NULL) {
            M2C_FIELD(arg0,s32 *,0x74) = 1;
        } else { M2C_FIELD(arg0,s32 *,0x74)=3; return; }
        case 1:
            temp_r29 = M2C_FIELD(arg0,void **,0x4C);
            if ((void *) M2C_FIELD(temp_r29,void **,0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3_2 = fn_801B2D10(temp_r29, 0x13);
                temp_r5 = M2C_FIELD(temp_r29,void **,0x21C);
                if (temp_r3_2 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5,void **,0x18),s32 *,0x8)) {
                    var_r3 = NULL;
                } else {
                    var_r3 = (u8*)M2C_FIELD(temp_r5,void **,0x1C) + (temp_r3_2 * 0xC);
                }
                if (var_r3 != NULL) {
                    if ((s32) M2C_FIELD(var_r3,u8 *,0x9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3,s32 *,0x4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            if (var_r4 != 0) {
                if ((temp_r3 = fn_801B3700(M2C_FIELD(arg0,void **,0x4C), var_r4, 0x4E20, 0)) != 0) {
                    fn_801B3040(temp_r3, M2C_FIELD(temp_r30,s32 *,0x90), -1);
                    fn_801B3A84((s32)M2C_FIELD(arg0,void **,0x4C), 0x2B5C);
                    temp_r29_2 = M2C_FIELD(arg0,void **,0x4C);
                    if ((void *) M2C_FIELD(temp_r29_2,void **,0x21C) == NULL) {
                        var_r4_2 = 0;
                    } else {
                        temp_r3_3 = fn_801B2D10(temp_r29_2, 0x44);
                        temp_r5_2 = M2C_FIELD(temp_r29_2,void **,0x21C);
                        if (temp_r3_3 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_2,void **,0x18),s32 *,0x8)) {
                            var_r3_2 = NULL;
                        } else {
                            var_r3_2 = (u8*)M2C_FIELD(temp_r5_2,void **,0x1C) + (temp_r3_3 * 0xC);
                        }
                        if (var_r3_2 != NULL) {
                            if ((s32) M2C_FIELD(var_r3_2,u8 *,0x9) == 0) {
                                var_r4_2 = 0;
                            } else {
                                var_r4_2 = M2C_FIELD(var_r3_2,s32 *,0x4);
                            }
                        } else {
                            var_r4_2 = 0;
                        }
                    }
                    temp_r3 = fn_801B3700(M2C_FIELD(arg0,void **,0x4C), var_r4_2, 0x4E21, 1);
                    fn_801B3040(temp_r3, M2C_FIELD(temp_r30,s32 *,0x90), -1);
                    fn_801B4074((s32)M2C_FIELD(arg0,void **,0x4C), 0x4E20, fn_80102468((s32)arg0, M2C_FIELD(arg0,void **,0x70)), 1);
                    fn_801B4074((s32)M2C_FIELD(arg0,void **,0x4C), 0x4E21, fn_801024F8((s32)arg0, M2C_FIELD(arg0,void **,0x70)), 1);
                    temp_r3_4 = M2C_FIELD(arg0,void **,0x4C);
                    fn_801BFED8(temp_r3_4, M2C_FIELD(temp_r3_4,s16 *,0x7E));
                    if ((void *) lbl_8056FF88 != NULL) {
                        var_r3_3 = M2C_FIELD(lbl_8056FF88,void **,0x9C);
                    } else {
                        var_r3_3 = NULL;
                    }
                    fn_801A0C20(M2C_FIELD(var_r3_3,s32 *,0x48), 0x14, 0, 1, -1, lbl_80572594);
                    M2C_FIELD(arg0,s32 *,0x74) = 2;
                    M2C_FIELD(arg0,s32 *,0x78) = 0;
                }
            case 2:
                temp_r0_2 = M2C_FIELD(arg0,s32 *,0x78) + 1;
                M2C_FIELD(arg0,s32 *,0x78) = temp_r0_2;
                if (temp_r0_2 > 0x14) {
                    temp_r3_5 = M2C_FIELD(lbl_8056FFBC,void **,0x50);
                    if (temp_r3_5 == NULL) {
                        var_r4_3 = 0;
                    } else {
                        var_r4_3 = M2C_FIELD(temp_r3_5,s32 *,0x200);
                    }
                    temp_r3_6 = M2C_FIELD(arg0,void **,0x4C);
                    M2C_FIELD(temp_r3_6,s32 *,0xA0) = (s32) (M2C_FIELD(temp_r3_6,s32 *,0xA0) + var_r4_3);
                    temp_f31 = fn_80381560(M2C_FIELD(M2C_FIELD(arg0,void **,0x70),s16 *,0x6C));
 temp_f31 *= lbl_805725A0;
                    fn_801C11E8(M2C_FIELD(arg0,void **,0x70));
                    temp_r3_7 = M2C_FIELD(arg0,void **,0x70);
                    M2C_FIELD(temp_r3_7,f32 *,0x3D8) = (f32) (M2C_FIELD(temp_r3_7,f32 *,0x3D8) + temp_f31);
                    fn_801C0774(M2C_FIELD(arg0,void **,0x70));
                    fn_801B6AC4(M2C_FIELD(M2C_FIELD(arg0,void **,0x70),void **,0x464));
                    M2C_FIELD(arg0,s32 *,0x74) = 3;
                    temp_r3_8 = M2C_FIELD(arg0,void **,0x4C);
                    M2C_FIELD(temp_r3_8,s32 *,0xA4) = (s32) (M2C_FIELD(temp_r3_8,s32 *,0xA4) | 1);
                    temp_r3_9 = M2C_FIELD(arg0,void **,0x4C);
                    temp_r4 = M2C_FIELD(lbl_8056FFBC,void **,0x50);
                    temp_f1 = (f32) -M2C_FIELD(temp_r4,s16 *,0x250);
                    M2C_FIELD(temp_r3_9,f32 *,0x3DC) = (f32) (M2C_FIELD(temp_r3_9,f32 *,0x3DC) + temp_f1);
                    fn_801C0774(M2C_FIELD(arg0,void **,0x4C));
                    temp_r3_10 = M2C_FIELD(arg0,void **,0x4C);
                    
#pragma cplusplus on
((ActorVt*)temp_r3_10)->v18(0x23);
#pragma cplusplus reset

                case 3:
                    temp_r3_11 = M2C_FIELD(arg0,void **,0x70);
                    if (temp_r3_11 != NULL) {
                        if (((s32) M2C_FIELD(temp_r3_11,void **,0x464) == 0) || (fn_801B69D8(M2C_FIELD(temp_r3_11,void **,0x464)) != 0)) {
                            fn_801C123C(M2C_FIELD(arg0,void **,0x70));
                            goto block_43;
                        }
                    } else {
block_43:
                        temp_r3_12 = M2C_FIELD(arg0,void **,0x4C);
                        
#pragma cplusplus on
((ActorVt*)temp_r3_12)->v18(0x24);
#pragma cplusplus reset

                        temp_r0 = M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x3B8);
                        if ((s32) lbl_8056FF6C == 0) {
                            M2C_FIELD(lbl_8056FF68,s32 *,0x3C) = temp_r0;
                        }
                        fn_801C04AC(M2C_FIELD(arg0,void **,0x4C), 0, 0);
                        fn_801BFC14((s32)M2C_FIELD(arg0,void **,0x4C));
                        M2C_FIELD(arg0,s32 *,0x74) = 4;
                    }
                }
            }
            return;

    }
}

s32 fn_80102468(s32 arg0, void *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    switch (M2C_FIELD(arg1, s32 *, 0x94)) {
    case 1000:
    case 1008:
        return 700;
    case 1002:
        return 710;
    case 1003:
    case 1011:
        return 720;
    case 1005:
        return 730;
    case 1007:
        return 740;
    case 1009:
        return 750;
    case 1010:
        return 760;
    case 1001:
        return 770;
    case 1004:
        return 780;
    case 1013:
        return 790;
    default:
        return 0;
    }
}

s32 fn_801024F8(s32 arg0, void *arg1) {
    M2C_UNK fn_8039E750(void *, void *, void *);
    extern const Vec4 lbl_803BC950;
    extern const f32 lbl_805725B0;
    extern const f32 lbl_805725B4;
    Vec4 q;

    if (arg1 == NULL) {
        return 0;
    }
    q = lbl_803BC950;
    if (M2C_FIELD(arg1, s32 *, 0x184) != 0) {
        fn_8039E750(&q, M2C_FIELD(arg1, void **, 0x184), &q);
    }
    switch (M2C_FIELD(arg1, s32 *, 0x94)) {
    case 1000:
    case 1008:
        return 0x2BC;
    case 1002:
        return 0x2C6;
    case 1003:
    case 1011:
        return 0x2D0;
    case 1005:
        return 0x2DA;
    case 1001:
        return 0x302;
    case 1004:
        return 0x30C;
    case 1007:
    case 1009:
    case 1010:
    case 1013:
        if (M2C_FIELD(arg1, s32 *, 0x184) == 0 || q.z > lbl_805725B0) {
            return 0x2E4;
        }
        if (q.x > lbl_805725B0) {
            return 0x2EE;
        }
        if (q.x < lbl_805725B4) {
            return 0x2F8;
        }
        return 0x316;
    default:
        return 0x30C;
    }
}

s32 fn_8010261C(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80101B00();
    s32 fn_801C7CC8();
    s32 temp_r3;

    if (arg2 == 0) {
        temp_r3 = fn_80101B00();
        return ((s32) ~((temp_r3 - arg1) | (arg1 - temp_r3)) >> 0x1F) & 0x64;
    }
    return fn_801C7CC8();
}

#pragma dont_inline on
s32 fn_8010266C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_801026E4(void *arg0, s32 arg1) {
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
void *fn_80102754(void *arg0, s32 arg1) {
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

void fn_801027C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010266C(void *, s32);
    fn_8010266C((void *)(arg0 - 0x34), arg1);
}

void fn_801027C8(s32 arg0) {
    M2C_UNK fn_801026E4();
    fn_801026E4(arg0 - 0x34);
}

void fn_801027D0(s32 arg0, s32 arg1) {
    void *fn_80102754(void *, s32);
    fn_80102754((char *) arg0 - 0x34, arg1);
}

void fn_801027D8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80102848();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80102848(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FA608[];
void *fn_80102848(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FA608;
    *(void **)((char *)arg0 + 0x34) = lbl_803FA608 + 0x38;
    return arg0;
}

s32 fn_8010288C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80102920();
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0xE) {
        temp_r3 = fn_8001787C(0x88);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80102920(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

extern u8 lbl_803FA5A8[];
void *fn_80102920(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FA5A8;
    *(void **)((char *)arg0 + 0x34) = lbl_803FA5A8 + 0x38;
    return arg0;
}

#pragma push
#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void fn_80102964(void *arg0, s32 arg1) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805725B8, lbl_805725BC, lbl_805725C0, lbl_805725C4, lbl_805725C8,
        lbl_805725CC, lbl_805725D0, lbl_805725D4, lbl_805725D8;
    void *owner;
    u32 n;
    void **objs;

    owner = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
    n = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    objs = (void **)(lbl_8056FFBC + 0xBB4);
    switch (arg1) {
    case 0x2C:
    case 0x2D:
        { void *obj;
        for (u32 i = 0; i < n; ++i) {
            obj = *objs;
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725B8, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725C0, lbl_805725BC, lbl_805725BC);
            ++objs;
        }
        }
        break;
    case 0x2E:
        { u32 i; void *obj;
        for (i = 0; i < n; ++i) {
            obj = *objs;
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725C4, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725C8, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725CC, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725D0, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725D4, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725D8, lbl_805725BC, lbl_805725BC);
            ++objs;
        }
        }
        break;
    }
}
#pragma pop

#pragma dont_inline on
s32 fn_80102B4C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_80102BC4(void *arg0, s32 arg1) {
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

void fn_80102C34(s32 arg0, s32 arg1) {
    M2C_UNK fn_80102B4C(void *, s32);
    fn_80102B4C((void *)(arg0 - 0x34), arg1);
}

void fn_80102C3C(s32 arg0) {
    M2C_UNK fn_80102BC4();
    fn_80102BC4(arg0 - 0x34);
}

void fn_80102C44(s32 arg0) {
    void fn_80102964();
    fn_80102964(arg0 - 0x34);
}

void fn_80102C4C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80102CBC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x5A8);
    if (temp_r3 != NULL) {
        fn_80102CBC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80102CBC(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern u8 lbl_803FA7D8[];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FA7D8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FA7D8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4F4) = -1;
    M2C_FIELD(arg0, s32 *, 0x500) = 0;
    M2C_FIELD(arg0, s32 *, 0x504) = 0;
    M2C_FIELD(arg0, s32 *, 0x508) = 0;
    M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D4) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D8) = -1;
    M2C_FIELD(arg0, s32 *, 0x4DC) = -1;
    M2C_FIELD(arg0, s32 *, 0x4E0) = -1;
    M2C_FIELD(arg0, s32 *, 0x4E4) = -1;
    M2C_FIELD(arg0, s32 *, 0x4E8) = -1;
    fn_8037EEDC((s32) arg0 + 0x50C, 0, 0x9C);
    M2C_FIELD(arg0, s32 *, 0x58C) = 6;
    M2C_FIELD(arg0, s32 *, 0x590) = 6;
    return arg0;
}

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on
s32 fn_80102D5C(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
#pragma dont_inline on
void *fn_8001787C(s32);
void *fn_80103B7C();
void *fn_80103E00();
void fn_80103B20(void *,void *);
s32 fn_8019F2E8();
extern s32 lbl_8056FFBC,lbl_8056FF6C;
extern void *lbl_8056FF68;
void *obj;
s32 offset;
void *p;
s32 i;
if(M2C_FIELD(arg0,u32*,4)&0x40000000) return 0;
switch(arg1) {
case 14:
obj=fn_8001787C(0x94);
if(obj) obj=fn_80103B7C(obj,arg0,arg1,arg2,arg3);
return (s32)obj;
case 15:
obj=fn_8001787C(0xB8);
if(obj) obj=fn_80103E00(obj,arg0,arg1,arg2,arg3);
return (s32)obj;
case 5:
for(i=1;i<8;i++) {
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,i,0);
if(obj) {
p=(u8*)arg0+i*4;
if(M2C_FIELD(p,s32*,0x4CC)==1) {
if(lbl_8056FF6C==0) {
s32 sum=(1<<i)+M2C_FIELD(lbl_8056FF68,s32*,0x248);
if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x248)=sum;
}
}
if(M2C_FIELD(p,s32*,0x4CC)==0) fn_80103B20(arg0,obj);
if(M2C_FIELD(p,s32*,0x4CC)>=0) M2C_FIELD(p,s32*,0x4CC)--;
}
}
}
return 0;
}

void fn_80102EAC(u8 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801CC084(s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A1100(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80381560(s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_80103810(s32, s32, s32);
    M2C_UNK fn_801CBE8C(s32);
    s32 fn_80103A4C(void *, void *);
    void fn_80103ABC(s32, s32);
    M2C_UNK fn_8016FB80(s32);
    M2C_UNK fn_800B167C(s32, f32 *);
    extern M2C_UNK lbl_8056FFBC, lbl_8056FF88;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_805725E0, lbl_805725E4, lbl_805725E8, lbl_805725EC, lbl_805725F0, lbl_805725F4, lbl_805725F8, lbl_805725FC, lbl_80572600, lbl_80572604;
    extern const f32 lbl_803BC960[];
    f32 dir[3];
    f32 pos[4];
    f32 tmp[3];
    f32 vec[4];
    f32 scale;
    f32 x, y, z;
    f32 sumX;
    void *obj;
    s32 effect;
    u8 **list;
    s32 i;
    s32 n;
    s32 flag;
    u8 *p;
    s32 off;
    s32 j;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4FC) == 0) {
        i = 0;
        n = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
        list = (u8 **)(lbl_8056FFBC + 0x228);
        while (i < n) {
            flag = fn_801CC084(M2C_FIELD(*list, s32 *, 0x94)) == 0;
            if (flag) {
                M2C_FIELD(*list, u8 **, 0x3D4) = arg0 + 0x50C;
            }
            list++;
            i++;
        }
        M2C_FIELD(arg0, s32 *, 0x4FC) = 1;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x500)) {
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x3F8) == 0xE) {
            break;
        }
        for (j = 0, off = 0; j < M2C_FIELD(arg0, s32 *, 0x4F0); off += 4, j++) {
            p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off);
            if (M2C_FIELD(p, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x284) ||
                M2C_FIELD(p, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x288)) {
                continue;
            }
            scale = lbl_803BC960[M2C_FIELD(arg0, s32 *, 0x508)] / lbl_805725E0;
            pos[0] = M2C_FIELD(p, f32 *, 0xBC);
            pos[1] = M2C_FIELD(p, f32 *, 0xC0);
            pos[2] = M2C_FIELD(p, f32 *, 0xC4);
            pos[3] = M2C_FIELD(p, f32 *, 0xC8);
            fn_803A1240(dir, *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off) + 0xBC, arg0 + 0xBC);
            fn_803A1100(dir, dir);
            fn_803A12B0(dir, dir, scale);
            fn_803A12B0(tmp, dir, fn_80381560(10 - M2C_FIELD(arg0, s32 *, 0x504)));
            fn_803A11D0(tmp, tmp, (s32)pos);
            if ((lbl_805725E4 < tmp[0] && tmp[0] < lbl_805725E8) ||
                (lbl_805725EC < tmp[0] && tmp[0] < lbl_805725F0) ||
                (lbl_805725E4 < tmp[2] && tmp[2] < lbl_805725E8) ||
                (lbl_805725EC < tmp[2] && tmp[2] < lbl_805725F0)) {
                fn_803A12B0(dir, dir, lbl_805725F4);
            }
            if (fn_80103810((s32)arg0, (s32)*(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off), (s32)dir) == 0) {
                p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off);
                x = dir[0]; z = dir[2]; y = dir[1];
                sumX = M2C_FIELD(p, f32 *, 0xBC) + x;
                z = M2C_FIELD(p, f32 *, 0xC4) + z;
                y = M2C_FIELD(p, f32 *, 0xC0) + y;
                M2C_FIELD(p, f32 *, 0xBC) = sumX;
                M2C_FIELD(p, f32 *, 0xC0) = y;
                M2C_FIELD(p, f32 *, 0xC4) = z;
                M2C_FIELD(p, f32 *, 0xC8) = lbl_805725F8;
                M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            }
        }
        if (++M2C_FIELD(arg0, s32 *, 0x504) < 10) {
            break;
        }
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x4F0); i++) {
            p = M2C_FIELD(arg0, u8 ***, 0x4EC)[i];
            pos[0] = M2C_FIELD(p, f32 *, 0xBC);
            pos[1] = M2C_FIELD(p, f32 *, 0xC0);
            pos[2] = M2C_FIELD(p, f32 *, 0xC4);
            pos[3] = M2C_FIELD(p, f32 *, 0xC8);
            if (lbl_805725E4 < pos[0] && pos[0] < lbl_805725E8) {
                pos[0] = lbl_805725E8;
            }
            if (lbl_805725EC < pos[0] && pos[0] < lbl_805725F0) {
                pos[0] = lbl_805725EC;
            }
            if (lbl_805725E4 < pos[2] && pos[2] < lbl_805725FC) {
                pos[2] = lbl_805725E8;
            }
            if (lbl_805725EC < pos[2] && pos[2] < lbl_805725F0) {
                pos[2] = lbl_805725EC;
            }
            p = M2C_FIELD(arg0, u8 ***, 0x4EC)[i];
            M2C_FIELD(p, f32 *, 0xBC) = pos[0];
            M2C_FIELD(p, f32 *, 0xC0) = pos[1];
            M2C_FIELD(p, f32 *, 0xC4) = pos[2];
            M2C_FIELD(p, f32 *, 0xC8) = pos[3];
            M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            fn_801CBE8C((s32)M2C_FIELD(arg0, u8 ***, 0x4EC)[i]);
            if (fn_80103A4C(arg0, M2C_FIELD(arg0, u8 ***, 0x4EC)[i]) == 0) {
                M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x4EC)[i], u32 *, 0xAC) |= 0x20;
                n = M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0x4EC)[i], s32 *, 0x94);
                if (lbl_8056FF6C == 0) {
                    s32 sum = (1 << n) + M2C_FIELD(lbl_8056FF68, s32 *, 0x244);
                    if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = sum;
                }
            }
        }
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x8) = 0;
        M2C_FIELD(arg0, s32 *, 0x500) = 0;
        M2C_FIELD(arg0, s32 *, 0x508) = 0;
        M2C_FIELD(arg0, s32 *, 0x4F8) = 1;
        break;
    case 2:
        if ((void *)lbl_8056FF88 != NULL) {
            obj = M2C_FIELD(lbl_8056FF88, void **, 0x8C);
        } else {
            obj = NULL;
        }
        i = M2C_FIELD(obj, s32 *, 0x50);
        for (effect = 0, off = 0; effect < M2C_FIELD(arg0, s32 *, 0x4F0); off += 4, effect++) {
            p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + off);
            if (!(M2C_FIELD(p, u32 *, 0xAC) & 1) && (M2C_FIELD(p, u32 *, 0xAC) & 0x20)) {
                vec[0] = M2C_FIELD(p, f32 *, 0xBC);
                vec[1] = M2C_FIELD(p, f32 *, 0xC0);
                vec[2] = M2C_FIELD(p, f32 *, 0xC4);
                vec[3] = M2C_FIELD(p, f32 *, 0xC8);
                fn_800B167C(i, vec);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x500) = 3;
    case 3:
        for (off = 0, i = 0; off < M2C_FIELD(arg0, s32 *, 0x4F0); i += 4, off++) {
            p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + i);
            if (!(M2C_FIELD(p, u32 *, 0xAC) & 1) && (M2C_FIELD(p, u32 *, 0xAC) & 0x20)) {
                fn_803A1240(dir, p + 0xBC, arg0 + 0xBC);
                dir[1] = lbl_80572600;
                fn_803A1100(dir, dir);
                p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + i);
                x = dir[0]; z = dir[1];
                z = M2C_FIELD(p, f32 *, 0xC4) + z;
                y = M2C_FIELD(p, f32 *, 0xC0) + lbl_80572604;
                sumX = M2C_FIELD(p, f32 *, 0xBC) + x;
                M2C_FIELD(p, f32 *, 0xBC) = sumX;
                M2C_FIELD(p, f32 *, 0xC0) = y;
                M2C_FIELD(p, f32 *, 0xC4) = z;
                M2C_FIELD(p, f32 *, 0xC8) = lbl_805725F8;
                M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            }
        }
        if (++M2C_FIELD(arg0, s32 *, 0x504) == 25) {
            fn_8016FB80(1);
        }
        if (M2C_FIELD(arg0, s32 *, 0x504) >= 30) {
            for (off = 0, i = 0; off < M2C_FIELD(arg0, s32 *, 0x4F0); i += 4, off++) {
                u32 flags;
                p = *(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + i);
                flags = M2C_FIELD(p, u32 *, 0xAC);
                if (!(flags & 1) && (flags & 0x20)) {
                    M2C_FIELD(arg0 + M2C_FIELD(p, s32 *, 0x94) * 4, s32 *, 0x4CC) = 2;
                    fn_80103ABC((s32)arg0, (s32)*(u8 **)((u8 *)M2C_FIELD(arg0, u8 ***, 0x4EC) + i));
                }
            }
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x8) = 0;
            M2C_FIELD(arg0, s32 *, 0x500) = 0;
            M2C_FIELD(arg0, s32 *, 0x4F8) = 0;
        }
        break;
    }
}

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
void fn_8010351C(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_8016FB80(s32);
    void fn_80103B20(void *, void *);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF88;
    void *obj;
    void *node;
    void *parent;
    s32 idx;
    s32 base;
    struct { s32 v; } flag;
    struct { s32 n; } sh;
    struct { s32 m; } mask;

    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0xC:
        if (M2C_FIELD(lbl_8056FFBC, void **, 0x68) == arg0) {
            M2C_FIELD(arg0, void **, 0x4EC) = (u8 *)lbl_8056FFBC + 0xBB4;
            M2C_FIELD(arg0, s32 *, 0x4F0) = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 0;
            }
        }
        break;
    case 0xF:
        if (M2C_FIELD(lbl_8056FFBC, void **, 0x68) == arg0 && M2C_FIELD(arg0, s32 *, 0x4F8) != 0) {
            parent = NULL;
            M2C_FIELD(arg0, void **, 0x504) = parent;
            node = (void *)lbl_8056FF88;
            base = (s32)lbl_8056FFBC + 0x64;
            if (node != NULL) {
                parent = M2C_FIELD(node, void **, 0x8C);
            }
            node = M2C_FIELD(parent, void **, 0x68);
            obj = (void *)fn_8019F284(base, (s32)node);
            if (obj != NULL && !(M2C_FIELD(obj, s32 *, 0xAC) & 1) && (M2C_FIELD(obj, s32 *, 0xAC) & 0x20)) {
                M2C_FIELD(arg0, s32 *, 0x500) = 3;
            } else {
                M2C_FIELD(arg0, s32 *, 0x500) = 2;
            }
            fn_8016FB80(0);
            M2C_FIELD(lbl_8056FFBC, s32 *, 8) = 1;
        }
        break;
    case 0x49:
        M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0xAC) &= ~0x800;
        M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0xB0) &= ~0x4;
        M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x48) = 0;
        break;
    case 0x4A:
        flag.v = lbl_8056FF6C;
        sh.n = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x94);
        mask.m = 1 << sh.n;
        if (flag.v == 0) {
            s32 sum = mask.m + M2C_FIELD(lbl_8056FF68, s32 *, 0x24C);
            if (flag.v == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = sum;
        }
        M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0xAC) &= ~0x20;
        break;
    case 0x4E:
        idx = M2C_FIELD(lbl_8056FF68, s32 *, 0x2A0);
        obj = (void *)fn_8019F2E8((s32)lbl_8056FFBC + 0x64, idx, 0);
        if (M2C_FIELD(obj, s32 *, 0xAC) & 0x800) {
            M2C_FIELD((u8 *)arg0 + idx * 4, s32 *, 0x4CC) = -1;
            M2C_FIELD(obj, s32 *, 0xAC) &= ~0x20;
            fn_80103B20(arg0, obj);
            M2C_FIELD(obj, s32 *, 0xAC) &= ~0x800;
            M2C_FIELD(obj, s32 *, 0xB0) &= ~0x4;
            M2C_FIELD(obj, s32 *, 0x48) = 0;
        }
        break;
    }
}

#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset

s32 fn_80103750(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 0x20);
    return 0x20;
}

s32 fn_80103784(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    M2C_UNK fn_8019F2E8();
    void fn_80103ABC(s32, s32);
    extern s32 lbl_8056FFBC;
    s32 *var_r31;
    s32 var_r30;

    fn_8037EDD0(arg0 + 0x4CC, arg1, 0x20);
    var_r31 = (s32 *) (arg0 + 4);
    for (var_r30 = 1; var_r30 < 8; var_r30++) {
        if (M2C_FIELD(var_r31, s32 *, 0x4CC) >= 0) {
            fn_80103ABC(arg0, fn_8019F2E8(lbl_8056FFBC + 0x64, var_r30, 0));
        }
        var_r31++;
    }
    return 0x20;
}

s32 fn_80103810(s32 self, s32 arg1, s32 arg2) {
    M2C_UNK fn_80174E00();
    M2C_UNK fn_80175364();
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_8037EDD0();
    M2C_UNK fn_8006063C();
    s32 fn_80060E00();
    M2C_UNK fn_80174E6C();
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_8037686C(void *, void *);
    extern s32 lbl_8056FFBC;
    s32 sp1C[5];
    s32 sp8[5];
    Blob24 info;
    Blob24 cur;
    Blob24 tmp;
    s32 work[25];
    void *base;
    void **list;
    void *obj;
    s32 count;
    s32 i;
    void *var;

    if (arg1 == 0) {
        return 0;
    }
    sp1C[4] = 0;
    sp1C[0] = 0;
    sp1C[1] = 0;
    sp1C[2] = 0;
    sp1C[3] = 0;
    fn_80174E00(&info, 0);
    base = (void *) lbl_8056FFBC;
    count = M2C_FIELD(base, s32 *, 0x3B4);
    fn_8039EBFC(&cur, (u8 *) arg1 + 0xBC, 0x10);
    fn_803A11D0((f32 *) ((u8 *) &cur + 0x10), (f32 *) &cur, arg2);
    fn_801C8D28(arg1);
    M2C_FIELD(&cur, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0x264);
    list = (void **) ((u8 *) base + 0x228);
    for (i = 0; i < count; list++, i++) {
        if (*list != (void *) arg1) {
            fn_8039EBFC(sp8, (u8 *) *list + 0xBC, 0x10);
            base = *list;
            fn_801C8D28(base);
            M2C_FIELD(sp8, f32 *, 0x10) = M2C_FIELD(base, f32 *, 0x264);
            if (fn_8037686C(sp8, &cur) != 0) {
                fn_80174E6C(&info, -1);
                return 1;
            }
        }
    }
    fn_80175364(sp1C, 6);
    fn_801C8D28(arg1);
    fn_8037EDD0(&tmp, (u8 *) arg1 + 0x244, 0x24);
    fn_803A11D0((f32 *) &tmp, (f32 *) &tmp, arg2);
    fn_803A11D0((f32 *) ((u8 *) &tmp + 0x10), (f32 *) ((u8 *) &tmp + 0x10), arg2);
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    M2C_FIELD(work, s32 *, 0x1C) = 1;
    fn_8006063C((u8 *) work + 0x28, &info);
    { s32 limit = M2C_FIELD(work, s16 *, 0x5E); s32 value = M2C_FIELD(arg1, s32 *, 0x90); M2C_FIELD(work, s16 *, 0x5C) = value; value = (s16)value; if (limit < 0) M2C_FIELD(work, s16 *, 0x5E) = value; }
    M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60), u32 *, 0xF4) &= 0xFFFFFFEF;
    obj = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x60);
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (fn_80060E00((u8 *) obj + 0x48, var, &info, sp1C, 0) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

s32 fn_80103A4C(void *arg0, void *arg1) {
    extern const f32 lbl_805725E4;
    extern const f32 lbl_805725F0;
    f32 r[4];

    if (arg1 == NULL) {
        return 0;
    }
    r[0] = M2C_FIELD(arg1, f32 *, 0xBC);
    r[1] = M2C_FIELD(arg1, f32 *, 0xC0);
    r[2] = M2C_FIELD(arg1, f32 *, 0xC4);
    r[3] = M2C_FIELD(arg1, f32 *, 0xC8);
    if (r[0] > lbl_805725E4 || r[0] < lbl_805725F0 || r[2] > lbl_805725E4 || r[2] < lbl_805725F0) {
        return 0;
    }
    return 1;
}

#pragma push
#pragma scheduling 7455
void fn_80103ABC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801CBE8C(s32);
    extern const f32 lbl_80572608;
    extern const f32 lbl_8057260C;
    extern const f32 lbl_805725F8;
    u32 a4;
    u32 ac;
    u32 b0;
#pragma scheduling 7450

    if (arg1 != 0) {
        b0 = M2C_FIELD(arg1, u32 *, 0xB0);
        a4 = M2C_FIELD(arg1, u32 *, 0xA4);
        ac = M2C_FIELD(arg1, u32 *, 0xAC);
        M2C_FIELD(arg1, u32 *, 0xAC) = ac | 0xA20;
        M2C_FIELD(arg1, s32 *, 0x48) = 2;
        M2C_FIELD(arg1, f32 *, 0xBC) = lbl_80572608;
        M2C_FIELD(arg1, f32 *, 0xC0) = lbl_8057260C;
        M2C_FIELD(arg1, f32 *, 0xC4) = lbl_80572608;
        M2C_FIELD(arg1, f32 *, 0xC8) = lbl_805725F8;
        M2C_FIELD(arg1, u32 *, 0xA4) = a4 | 0x2000000;
        M2C_FIELD(arg1, u32 *, 0xB0) = b0 | 0x44;
        M2C_FIELD(arg1, s32 *, 0x3D4) = arg0 + 0x50C;
        fn_801CBE8C(arg1);
    }
}
#pragma scheduling reset
#pragma pop
#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma global_optimizer on
void fn_80103B20(void *arg0, void *arg1) {
    s16 v;

    if (arg1 != NULL) {
        M2C_FIELD(arg1, u32 *, 0xAC) &= ~0x200;
        v = M2C_FIELD(arg1, s16 *, 0x78);
        M2C_FIELD(arg1, s16 *, 0x7A) = v;
        M2C_FIELD(arg1, s16 *, 0x7C) = v;
        ClearField248Bits(1 << M2C_FIELD(arg1, s32 *, 0x94));
    }
}
#pragma pop
#pragma pop
void *fn_80103B7C(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FA778[];
    extern s32 lbl_8056FFBC;

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FA778;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FA778 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x8C) = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
    M2C_FIELD(arg0, s32 *, 0x88) = lbl_8056FFBC + 0xBB4;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    return arg0;
}

void fn_80103BE0(void *arg0) {
    M2C_UNK fn_8018CC3C();
    u32 i;

    fn_8018CC3C(arg0);
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x8C); i++) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x88)[i], u32 *, 0xB0) &= ~1;
    }
}

#pragma use_lmw_stmw on
void fn_80103C40(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_8001FFA0(s32, s32, s32, s32, s32, s32);
    extern void *lbl_8056FF68;
    u32 i;
    s32 handle;
    void *item;
    void *table;
    void *data;
    s32 value;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0 || M2C_FIELD(arg0, u32 *, 0x60) != 4) {
        return;
    }
    if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x1A) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        return;
    }
    table = fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C));
    if (table == NULL) {
        return;
    }
    handle = M2C_FIELD(table, s32 *, 0xE4);
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x8C); i++) {
        item = *(void **) ((u8 *) M2C_FIELD(arg0, void **, 0x88) + i * 4);
        if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x284)) {
            continue;
        }
        if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x288)) {
            continue;
        }
        fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x1A, i, 1);
        table = M2C_FIELD(item, void **, 0x220);
        data = M2C_FIELD(table, void **, 0x18);
        if (data == NULL || M2C_FIELD(table, s32 *, 0x14) == 0) {
            value = 0;
        } else {
            value = M2C_FIELD(data, s32 *, 0);
        }
        fn_8001FFA0(handle, value, 0x484D444C, i, 0, 0);
        table = M2C_FIELD(item, void **, 0x220);
        data = M2C_FIELD(table, void **, 0x48);
        if (data == NULL || M2C_FIELD(table, s32 *, 0x44) == 0) {
            value = 0;
        } else {
            value = M2C_FIELD(data, s32 *, 0);
        }
        fn_8001FFA0(handle, value, 0x48544558, i + 10, 0, 0);
        M2C_FIELD(item, u32 *, 0xB0) |= 1;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 1;
}
#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
void fn_80103DB4(void *arg0, s32 arg1) {
    extern s32 lbl_8056FFBC;

    if (arg1 == 0x11 && M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x68), s32 *, 0x94) == 0xBB9) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x504) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x508) = M2C_FIELD(arg0, s32 *, 0x60);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x500) = 1;
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x8) = 1;
    }
}
#pragma pop

void *fn_80103E00(void *arg0) {
    M2C_UNK fn_8018D934();
    extern u8 lbl_803FA6F0[];
    extern s32 lbl_8056FFBC;

    fn_8018D934(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FA6F0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FA6F0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
    M2C_FIELD(arg0, s32 *, 0xA4) = lbl_8056FFBC + 0xBB4;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = -1;
    return arg0;
}

void *fn_80103E70(void *arg0, s32 arg1) {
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

void fn_80103EDC(void *arg0) {
    M2C_UNK fn_8018DBE0();
    u32 i;

    fn_8018DBE0(arg0);
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], u32 *, 0xB0) &= ~1;
    }
}

#pragma cplusplus on
extern "C" void fn_80103F3C(void *arg0) {
    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xA8) >= 0) {
        M2C_FIELD(arg0, s32 *, 0xA8)++;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0 && M2C_FIELD(arg0, s32 *, 0xA8) == 0x6E) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) == 0 && M2C_FIELD(arg0, s32 *, 0xA8) >= 0x96) {
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x21);
    }
}

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
void fn_80103FD8(void *arg0) {
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_8001FFA0(s32, s32, s32, s32, s32, s32);
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572600;
    extern const f32 lbl_80572610;
    extern const f32 lbl_805725F8;
    u32 i;
    s32 handle;
    void *item;
    void *table;
    void *data;
    s32 value;
    void *obj;

    if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x21) != 0 && M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
        if (fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C)) == NULL) {
            return;
        }
        table = fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C));
        if (table == NULL) {
            return;
        }
        handle = M2C_FIELD(table, s32 *, 0xE4);
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
            item = *(void **) ((u8 *) M2C_FIELD(arg0, void **, 0xA4) + i * 4);
            if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x284)) {
                continue;
            }
            if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x288)) {
                u32 b, a;
                M2C_FIELD(item, f32 *, 0xBC) = lbl_80572600;
                M2C_FIELD(item, f32 *, 0xC0) = lbl_80572600;
                M2C_FIELD(item, f32 *, 0xC4) = lbl_80572610;
                M2C_FIELD(item, f32 *, 0xC8) = lbl_805725F8;
                a = M2C_FIELD(item, u32 *, 0xA4);
                b = M2C_FIELD(item, u32 *, 0xB0);
                a |= 0x02000000;
                b |= 0x40;
                M2C_FIELD(item, s32 *, 0xEC) = 0;
                M2C_FIELD(item, s32 *, 0xF0) = 0x8000;
                M2C_FIELD(item, s32 *, 0xF4) = 0;
                M2C_FIELD(item, u32 *, 0xA4) = a;
                M2C_FIELD(item, u32 *, 0xB0) = b;
                continue;
            }
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x21, i, 1);
            table = M2C_FIELD(item, void **, 0x220);
            data = M2C_FIELD(table, void **, 0x18);
            if (data == NULL || M2C_FIELD(table, s32 *, 0x14) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(data, s32 *, 0);
            }
            fn_8001FFA0(handle, value, 0x484D444C, i, 0, 0);
            table = M2C_FIELD(item, void **, 0x220);
            data = M2C_FIELD(table, void **, 0x48);
            if (data == NULL || M2C_FIELD(table, s32 *, 0x44) == 0) {
                value = 0;
            } else {
                value = M2C_FIELD(data, s32 *, 0);
            }
            fn_8001FFA0(handle, value, 0x48544558, i + 10, 0, 0);
            M2C_FIELD(item, u32 *, 0xB0) |= 1;
            M2C_FIELD(arg0, s32 *, 0xB4) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 1;
    }
    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x284), 0, lbl_8056FFBC);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0xB0) &= ~1;
    }
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
}
#pragma opt_lifetimes reset
#pragma opt_loop_invariants reset
void fn_80104200(void) {

}

void fn_80104204(void) {

}

void fn_80104208(void) {

}

void fn_8010420C(void) {

}

void fn_80104210(void) {

}

void fn_80104214(void) {

}

void fn_80104218(void) {

}

void fn_8010421C(void) {

}

void fn_80104220(void) {

}

void fn_80104224(void) {

}

#pragma dont_inline on
s32 fn_80104228(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_801042A0(void *arg0, s32 arg1) {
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
M2C_UNK fn_80104310(void *arg0, s32 arg1) {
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

void fn_80104380(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104228(void *, s32);
    fn_80104228((char *)arg0 - 0x34, arg1);
}

void fn_80104388(s32 arg0) {
    void fn_8010351C();
    fn_8010351C(arg0 - 0x34);
}

void fn_80104390(s32 arg0) {
    M2C_UNK fn_801042A0();
    fn_801042A0(arg0 - 0x34);
}

void fn_80104398(s32 arg0, s32 arg1) {
    void fn_80103DB4(void *, s32);
    fn_80103DB4((char *) arg0 - 0x34, arg1);
}

void fn_801043A0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104310(void *, s32);
    fn_80104310((void *)(arg0 - 0x34), arg1);
}

void fn_801043A8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80104418();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80104418(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FA8C0[];
void *fn_80104418(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FA8C0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FA8C0 + 0x38;
    return arg0;
}

#pragma cplusplus on
extern "C" s32 fn_8010445C(void *arg0, s32 arg1) {
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 9:
        temp_r3 = M2C_FIELD(arg0, void **, 0x46C);
        M2C_FIELD(temp_r3, s32 *, 0xB0) &= 0xF7FFFFFF;
        break;
    case 14:
        ((ActorVt *) arg0)->v44(0x19, 1, -1);
        break;
    }
    return 0;
}
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_801044D4(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

void fn_8010454C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801044D4(void *, s32);
    fn_801044D4((char *)arg0 - 0x34, arg1);
}

void fn_80104554(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801046A4();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_801046A4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

s32 fn_801045C4(f32 *arg0) {
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    f32 fn_803A10FC(f32 *, f32 *);
    f32 fn_8039DF20(f32);
    f32 fn_80293440(f32);
    extern const f32 lbl_80572618;
    extern const f32 lbl_80572624;
    extern const f32 lbl_8057261C;
    extern const f32 lbl_80572620;
    extern const UnkVec4_1045 lbl_803BC978;
    f32 cross[4];
    UnkVec4_1045 v;
    f32 dot;
    s32 angle;

    v = lbl_803BC978;
    fn_803A1018(cross, (f32 *)&v, arg0);
    dot = fn_803A10FC((f32 *)&v, arg0);
    if (dot < lbl_80572618) {
        angle = (s32) (lbl_80572620 * (lbl_8057261C * fn_80293440(-dot / fn_8039DF20(-dot * dot + lbl_80572618)))) + 0x3FFF;
    } else {
        return 0;
    }
    if (cross[1] < lbl_80572624) {
        angle = -angle;
    }
    return angle;
}

extern u8 lbl_803FAAC0[];
void *fn_801046A4(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FAAC0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FAAC0 + 0x38;
    return arg0;
}

s32 fn_801046E8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_801048D4(void *, void *, s32, s32, s32);
    void *fn_80104A1C(void *, void *, s32, s32, s32);
    void *fn_80104AD4(void *, void *, s32, s32, s32);
    void *p;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) {
            p = fn_801048D4(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 14:
        p = fn_8001787C(0x88);
        if (p) {
            p = fn_80104A1C(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 21:
        p = fn_8001787C(0x7C);
        if (p) {
            p = fn_80104AD4(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

#pragma push
#pragma dont_inline on
M2C_UNK fn_801047E0(void *arg0, s32 arg1) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572624;
    M2C_UNK fn_801BC2B8();
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A1100(void *, void *);
    s32 fn_801045C4(float *);
    f32 sp8[2];
    s32 temp_r3;
    void *p;
    void *q;

    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0x10 && (M2C_FIELD(arg0, u32 *, 0xA4) & 0x01000000)) {
        p = M2C_FIELD(arg0, void **, 0x46C);
        if (!(M2C_FIELD(p, u32 *, 0xA4) & 0x01000000)) {
            M2C_FIELD(p, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0xBC);
            M2C_FIELD(p, f32 *, 0xC0) = M2C_FIELD(arg0, f32 *, 0xC0);
            M2C_FIELD(p, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0xC4);
            M2C_FIELD(p, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0xC8);
            M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            fn_803A1240((void *) sp8, (void *) ((s32) M2C_FIELD(lbl_8056FFBC, void **, 0x68) + 0xBC), (void *) ((s32) arg0 + 0xBC));
            sp8[1] = lbl_80572624;
            fn_803A1100(sp8, sp8);
            temp_r3 = fn_801045C4(sp8);
            q = M2C_FIELD(arg0, void **, 0x46C);
            M2C_FIELD(q, s32 *, 0xEC) = 0;
            M2C_FIELD(q, s32 *, 0xF0) = temp_r3;
            M2C_FIELD(q, s32 *, 0xF4) = 0;
            M2C_FIELD(q, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(q, u32 *, 0xB0) |= 0x40;
        }
    }
}
#pragma pop
extern u8 lbl_803FAA60[];
void *fn_801048D4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801963BC();
    fn_801963BC();
    *(void **)((char *)arg0 + 0x10) = lbl_803FAA60;
    *(void **)((char *)arg0 + 0x34) = lbl_803FAA60 + 0x38;
    return arg0;
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_80104918(void *arg0) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572624;
    M2C_UNK fn_8019667C();
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803A1100(void *, void *);
    s32 fn_801045C4(f32 *);
    f32 sp8[2];
    s32 temp_r3;
    s32 q;
    s32 r;

    fn_8019667C();
    q = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB4);
    r = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C);
    if (q == 0 || r == 0) {
        return;
    }
    fn_803A1240((void *) sp8, (void *) (q + 0xBC), (void *) (r + 0xBC));
    sp8[1] = lbl_80572624;
    fn_803A1100(sp8, sp8);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0xBBA) {
        temp_r3 = fn_801045C4(sp8) - 0x4000;
        M2C_FIELD(r, s32 *, 0xEC) = 0;
        M2C_FIELD(r, s32 *, 0xF0) = temp_r3;
        M2C_FIELD(r, s32 *, 0xF4) = 0;
        M2C_FIELD(r, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(r, u32 *, 0xB0) |= 0x40;
    } else {
        temp_r3 = fn_801045C4(sp8) + 0x4000;
        M2C_FIELD(r, s32 *, 0xEC) = 0;
        M2C_FIELD(r, s32 *, 0xF0) = temp_r3;
        M2C_FIELD(r, s32 *, 0xF4) = 0;
        M2C_FIELD(r, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(r, u32 *, 0xB0) |= 0x40;
    }
    M2C_FIELD(r, u32 *, 0xB0) &= 0xF7FFFFFF;
}
#pragma pop
extern u8 lbl_803FAA00[];
void *fn_80104A1C(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FAA00;
    *(void **)((char *)arg0 + 0x34) = lbl_803FAA00 + 0x38;
    return arg0;
}

#pragma push
#pragma auto_inline off
void fn_80104A60(void *arg0, s32 arg1) {
    extern const f32 lbl_80572618;
    extern const f32 lbl_80572624;
    void *temp_r5;
    void *temp_r3;

    if (arg1 == 0x2C) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        M2C_FIELD(temp_r5, f32 *, 0xBC) = lbl_80572624;
        M2C_FIELD(temp_r5, f32 *, 0xC0) = lbl_80572624;
        M2C_FIELD(temp_r5, f32 *, 0xC4) = lbl_80572624;
        M2C_FIELD(temp_r5, f32 *, 0xC8) = lbl_80572618;
        M2C_FIELD(temp_r5, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r5, s32 *, 0xB0) |= 0x40;
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        M2C_FIELD(temp_r3, s32 *, 0xEC) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xF0) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xF4) = 0;
        M2C_FIELD(temp_r3, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r3, s32 *, 0xB0) |= 0x40;
    }
}
#pragma pop

void *fn_80104AD4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803FA9A8[88];
    extern const f32 lbl_80572624;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FA9A8;
    v = lbl_80572624;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void fn_80104B28(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572624;
    extern const f32 lbl_80572628;
    f32 var_f1;
    void *temp_r3;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572624;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_80572628) {
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(temp_r3, s32 *, 0x94) == 0xBBA) {
            fn_801B2D98(M2C_FIELD(temp_r3, s32 *, 0x46C), 0x43, 1);
        } else {
            fn_801B2D98(M2C_FIELD(temp_r3, s32 *, 0x46C), 0x42, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

#pragma dont_inline on
s32 fn_80104BDC(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_80104C54(void *arg0, s32 arg1) {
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
M2C_UNK fn_80104CC4(void *arg0, s32 arg1) {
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
s32 fn_80104D34(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_80104DA4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104BDC(void *, s32);
    fn_80104BDC((char *)arg0 - 0x34, arg1);
}

void fn_80104DAC(s32 arg0) {
    M2C_UNK fn_801047E0();
    fn_801047E0(arg0 - 0x34);
}

void fn_80104DB4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104C54(void *, s32);
    fn_80104C54((void *)(arg0 - 0x34), arg1);
}

void fn_80104DBC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104CC4(void *, s32);
    fn_80104CC4((void *)(arg0 - 0x34), arg1);
}

void fn_80104DC4(s32 arg0, s32 arg1) {
    void fn_80104A60(void *, s32);
    fn_80104A60((void *)(arg0 - 0x34), arg1);
}

void fn_80104DCC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80104D34(void *, s32);
    fn_80104D34((char *)arg0 - 0x34, arg1);
}

void fn_80104DD4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80104E44();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_80104E44(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80104E44(void *arg0) {
 M2C_UNK fn_801A3E10();
 M2C_UNK fn_801B2D98(s32,s32,s32);
 extern u8 lbl_803FAD10[];
 extern const f32 lbl_80572630,lbl_80572634,lbl_80572638;
 fn_801A3E10(arg0);
 M2C_FIELD(arg0,void **,0x10)=lbl_803FAD10;
 M2C_FIELD(arg0,void **,0x34)=lbl_803FAD10+0x38;
 M2C_FIELD(arg0,s32 *,0x4CC)=-1;
 M2C_FIELD(arg0,s32 *,0x4D0)=0;
 M2C_FIELD(arg0,f32 *,0xBC)=lbl_80572630;
 M2C_FIELD(arg0,f32 *,0xC0)=lbl_80572634;
 M2C_FIELD(arg0,f32 *,0xC4)=lbl_80572634;
 M2C_FIELD(arg0,f32 *,0xC8)=lbl_80572638;
 M2C_FIELD(arg0,u32 *,0xA4)|=0x02000000;
 M2C_FIELD(arg0,u32 *,0xB0)|=0x40;
 fn_801B2D98((s32)arg0,73,1);
fn_801B2D98((s32)arg0,113,1);
fn_801B2D98((s32)arg0,109,1);
fn_801B2D98((s32)arg0,105,1);
fn_801B2D98((s32)arg0,101,1);
fn_801B2D98((s32)arg0,97,1);
fn_801B2D98((s32)arg0,93,1);
fn_801B2D98((s32)arg0,89,1);
fn_801B2D98((s32)arg0,85,1);
fn_801B2D98((s32)arg0,81,1);
fn_801B2D98((s32)arg0,77,1);
 return arg0;
}

void *fn_80104F7C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FAC88[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FAC88;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FAC88 + 0x38;
        M2C_FIELD(temp_r3, s32 *, 0x294) = 0;
    }
    return temp_r3;
}

s32 fn_80104FE8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_80105520();
    void *fn_80105818();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) return 0;
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(arg0, s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        fn_801B4100((s32)arg0, 0x2B5C, 0x182B8);
        fn_801B4074((s32)arg0, 0x2B5C, 100, 1);
        break;
    case 0xF:
        var_r3 = (s32) fn_8001787C(0xAC);
        if (var_r3 != 0) {
            return (s32) fn_80105520((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x7C);
        if (var_r3 != 0) {
            return (s32) fn_80105818((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        break;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void fn_80105200(void *arg0) {

extern s32 lbl_8056FFBC;
s32 found; void *obj;
fn_803ABC68(arg0);
if (!(M2C_FIELD(arg0,u32 *,4)&0x40000000)) {
found=(s32)FindObject(0x7D2);
obj=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if(obj != NULL && SelectionIsInactive(obj)) {
if(SelectionStateIs(obj,0)) { M2C_FIELD(arg0,s32 *,0x48)=1; return; }
if(SelectionStateIs(obj,1) && found==0) { M2C_FIELD(arg0,s32 *,0x48)=1; return; }
M2C_FIELD(arg0,s32 *,0x48)=2; return;
}
M2C_FIELD(arg0,s32 *,0x48)=2;
}
}

#pragma cplusplus off
void fn_801052E4(void *arg0, s32 arg1) {
 M2C_UNK fn_801BC2B8(void*,s32);
 void fn_80186400(s32,f32,f32);
 extern s32 lbl_8056FF88;
 extern const f32 lbl_80572634,lbl_80572638,lbl_8057263C,lbl_80572640,lbl_80572644,lbl_80572648,lbl_8057264C,lbl_80572650;
 s32 idle;
 fn_801BC2B8(arg0,arg1);
 switch(arg1) {
 case 16:
 if ((M2C_FIELD(arg0,u32*,0xA4)&0x01000000) && SelectionStateIs(M2C_FIELD(lbl_8056FFBC,void**,0x68),0)) {
 switch(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x68),s32*,0x94)) {
 case 1:
 M2C_FIELD(arg0,f32*,0xC4)+=lbl_8057263C;
 M2C_FIELD(arg0,f32*,0xC0)+=lbl_80572640;
 M2C_FIELD(arg0,f32*,0xBC)+=lbl_80572634;
 M2C_FIELD(arg0,f32*,0xC8)=lbl_80572638;
 M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;
 M2C_FIELD(arg0,u32*,0xB0)|=0x40;
 break;
case 3:
 M2C_FIELD(arg0,f32*,0xC4)+=lbl_80572644;
 M2C_FIELD(arg0,f32*,0xC0)+=lbl_80572648;
 M2C_FIELD(arg0,f32*,0xBC)+=lbl_80572634;
 M2C_FIELD(arg0,f32*,0xC8)=lbl_80572638;
 M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;
 M2C_FIELD(arg0,u32*,0xB0)|=0x40;
 break;
case 6:
 M2C_FIELD(arg0,f32*,0xC4)+=lbl_8057264C;
 M2C_FIELD(arg0,f32*,0xC0)+=lbl_80572650;
 M2C_FIELD(arg0,f32*,0xBC)+=lbl_80572634;
 M2C_FIELD(arg0,f32*,0xC8)=lbl_80572638;
 M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;
 M2C_FIELD(arg0,u32*,0xB0)|=0x40;
 break;
 }
 M2C_FIELD(arg0,s32*,0xEC)=0;
 M2C_FIELD(arg0,s32*,0xF0)=0x8000;
 M2C_FIELD(arg0,s32*,0xF4)=0;
 M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;
 M2C_FIELD(arg0,u32*,0xB0)|=0x40;
 }
 if(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x68),s32*,0x3B4)==1) {
 fn_80186400(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,s32*,0x80) : 0,lbl_80572634,lbl_8057263C);
 M2C_FIELD(arg0,s32*,0x4D0)=1;
 }
 break;
 case 17:
 if(M2C_FIELD(arg0,s32*,0x4D0)!=0) {
 fn_80186400(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,s32*,0x80) : 0,lbl_80572638,lbl_80572634);
 M2C_FIELD(arg0,s32*,0x4D0)=0;
 }
 break;
 }
}
#pragma cplusplus reset

#pragma cplusplus reset
void *fn_80105520(void *arg0) {
    M2C_UNK fn_8018D934();
    extern u8 lbl_803FAC00[];

    fn_8018D934();
    *(void **)((char *)arg0 + 0x10) = lbl_803FAC00;
    *(void **)((char *)arg0 + 0x34) = lbl_803FAC00 + 0x38;
    *(s32 *)((char *)arg0 + 0xA4) = 0;
    *(s32 *)((char *)arg0 + 0xA8) = 0;
    return arg0;
}

void fn_80105570(void) {
    M2C_UNK fn_8018DBE0();
    fn_8018DBE0();
}

void fn_80105574(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    s32 fn_8019F2E8();
    M2C_UNK fn_801B4074(s32,s32,s32,s32);
    extern s32 lbl_8056FFBC;
    s32 result;
    fn_803ABC68(arg0);
    result = fn_801B4334(M2C_FIELD(arg0,s32 *,0x4C),0x20);
    if (M2C_FIELD(arg0,s32 *,0xA4)==0 && result != 0) {
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D1,0) != 0) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),0x20,10,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D2,0) != 0) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),0x20,20,1);
        M2C_FIELD(arg0,s32 *,0xA4)=1;
    }
    result = fn_801B4334(M2C_FIELD(arg0,s32 *,0x4C),0x21);
    if (M2C_FIELD(arg0,s32 *,0xA8)==0 && result != 0) {
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D1,0) != 0) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),0x21,10,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D2,0) != 0) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),0x21,20,1);
        M2C_FIELD(arg0,s32 *,0xA8)=1;
    }
}

#pragma push
#pragma opt_propagation off
void fn_801056B0(void *arg0,s32 arg1) {
    s32 fn_801C113C(void *);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572634,lbl_80572654,lbl_80572638;
    void **p;
    void *obj;
    s32 flag;
    f32 x,y,z;
    f32 nx,ny,nz;
    obj=M2C_FIELD(arg0,void**,0x4C);
    M2C_FIELD(obj,f32*,0xBC)=M2C_FIELD(obj,f32*,0xDC);
    M2C_FIELD(obj,f32*,0xC0)=M2C_FIELD(obj,f32*,0xE0);
    M2C_FIELD(obj,f32*,0xC4)=M2C_FIELD(obj,f32*,0xE4);
    M2C_FIELD(obj,f32*,0xC8)=M2C_FIELD(obj,f32*,0xE8);
    obj=M2C_FIELD(arg0,void**,0x4C);
    M2C_FIELD(obj,s32*,0xEC)=M2C_FIELD(obj,s32*,0x10C);
    M2C_FIELD(obj,s32*,0xF0)=M2C_FIELD(obj,s32*,0x110);
    M2C_FIELD(obj,s32*,0xF4)=M2C_FIELD(obj,s32*,0x114);
    M2C_FIELD(obj,s32*,0xF8)=M2C_FIELD(obj,s32*,0x118);
    if(arg1==0x35) {
        s32 count;
        s32 i;
        i=0;
        count=M2C_FIELD((void*)lbl_8056FFBC,s32*,0xBB0);
        p=(void**)((u8*)lbl_8056FFBC+0xBB4);
        while(i<count) {
            flag=fn_801C113C(*p)==0;
            if(flag) {
                obj=*p;
                M2C_FIELD(obj,s32*,0xEC)=0;
                M2C_FIELD(obj,s32*,0xF0)=0x4000;
                M2C_FIELD(obj,s32*,0xF4)=0;
                M2C_FIELD(obj,u32*,0xA4)|=0x02000000;
                M2C_FIELD(obj,u32*,0xB0)|=0x40;
            } else {
                obj=*p;
                x=M2C_FIELD(obj,f32*,0xBC);
                y=M2C_FIELD(obj,f32*,0xC0);
                z=M2C_FIELD(obj,f32*,0xC4);
                ny=y+lbl_80572634;
                nz=z+lbl_80572634;
                nx=x+lbl_80572654;
                M2C_FIELD(obj,f32*,0xBC)=nx;
                M2C_FIELD(obj,f32*,0xC0)=ny;
                M2C_FIELD(obj,f32*,0xC4)=nz;
                M2C_FIELD(obj,f32*,0xC8)=lbl_80572638;
                M2C_FIELD(obj,u32*,0xA4)|=0x02000000;
                M2C_FIELD(obj,u32*,0xB0)|=0x40;
            }
            p++;i++;
        }
    }
}
#pragma pop

#pragma global_optimizer reset
void *fn_80105818(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);
    extern u8 lbl_803FABA8[88];
    extern const f32 lbl_80572634;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FABA8;
    v = lbl_80572634;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = v;
    fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x14, p + 0x38);
    return arg0;
}

void fn_80105878(void) {
    M2C_UNK fn_80192CA0();

    fn_80192CA0();
}

void fn_8010587C(void *arg0) {
M2C_UNK fn_803ABC68();
s32 fn_801B4334(s32, s32);
s32 fn_8019F2E8();
M2C_UNK fn_801B4074(s32,s32,s32,s32);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FFC8;
extern const f32 lbl_80572634;
void *p; s32 result; f32 dt;
fn_803ABC68();
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(p,u32 *,0xB0)|=0x8000000;
result=fn_801B4334(M2C_FIELD(arg0,s32 *,0x4C),4);
if (M2C_FIELD(arg0,s32 *,0x74)==0 && result) {
if(fn_8019F2E8(lbl_8056FFBC+0x64,0x7D1,0)) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),4,0xC8,1);
if(fn_8019F2E8(lbl_8056FFBC+0x64,0x7D2,0)) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),4,0x64,1);
M2C_FIELD(arg0,s32 *,0x74)=1;
}
if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0xED00000)==0xED00000) dt=lbl_80572634;
else dt=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
M2C_FIELD(arg0,f32 *,0x78)+=dt;
}

M2C_UNK fn_80105974(void *arg0,void *arg1,s32 arg2){
M2C_UNK fn_801474CC(void *,s32,s32,s32);
f32 fn_80381560(s32);
void *fn_800A6B60();
extern u8 lbl_803FACE4[],lbl_803BC988[];
extern const f32 lbl_80572660,lbl_8057265C,lbl_80572658;
f32 base,offset,scale;
s32 i;
void *p;
fn_801474CC(arg0,(s32)arg1,10,arg2);
M2C_FIELD(arg0,void **,0x10)=lbl_803FACE4;
M2C_FIELD(arg0,void **,0x14)=lbl_803FACE4+12;
M2C_FIELD(arg0,u32 *,0)=0x434B4B42;
M2C_FIELD(arg0,s32 *,0x34)=0;
scale=lbl_80572660;
offset=lbl_8057265C;
base=lbl_80572658;
for(i=0;i<4;i++){
f32 x=base+(scale*fn_80381560(i)+offset);
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xBC)<x){
M2C_FIELD(arg0,s32 *,0x3C)=i;
break;
}
}
p=fn_800A6B60();
M2C_FIELD(p,u32 *,0x18)|=0x0EF08000;
fn_8000ECA8(lbl_803BC988);
return (s32)arg0;
}

#pragma push
#pragma auto_inline off
void *fn_80105A74(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803FACE4[];
    extern u8 lbl_803BC988[];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FACE4;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FACE4 + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2710);
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(lbl_803BC988 + 0x26);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80105B1C(void *arg0) {
    typedef struct {
        u8 pad0[4];
        u32 flags;
        u8 pad8[0x24];
        void *obj;
        u8 pad30[4];
        s32 state;
        s32 dir;
        s32 count;
        s32 timer;
    } Self;
    extern const f32 lbl_80572634, lbl_80572638, lbl_80572658, lbl_8057265C, lbl_80572660, lbl_80572664, lbl_80572668, lbl_8057266C;
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 fn_80188764(void);
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801B28A4(s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    s32 fn_801B4334(s32, s32);
    void fn_801BFED8(void *, s16);
    M2C_UNK fn_801C6614(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CBE8C(s32);
    f32 fn_80381560(s32);
    f32 fn_8039E128(f32);
    Self *self = arg0;
    void *obj;
    s32 a;
    void *b;
    s32 held;
    s32 count;

    switch (self->state) {
    case 0:
        fn_801A5B18(self->obj, 6, 0, 0, 1, lbl_80572634);
        if (fn_8019F2E8((u8 *)lbl_8056FFBC + 0x64, 0x7D3, 0) && M2C_FIELD(lbl_8056FF68, s32 *, 0x248)) {
            if (self->count > 1) {
                self->dir = 1;
            } else if (self->count < 1) {
                self->dir = 2;
            } else {
                self->flags |= 0x8000000;
                return;
            }
        } else if (self->count <= 0) {
            self->dir = 2;
        } else if (self->count >= 3) {
            self->dir = 1;
        } else if (fn_8039E128(lbl_80572664) > lbl_80572658) {
            self->dir = 1;
        } else {
            self->dir = 2;
        }
        if ((self->count <= 0 && self->dir == 1) || (self->count >= 3 && self->dir == 2)) {
            self->flags |= 0x8000000;
            return;
        }
        self->state = 1;
        break;
    case 1:
        if (GetActorAnimationA9B8(self->obj, 0x44, 0) == NULL) {
            return;
        }
        if (self->dir == 1) {
            a = M2C_FIELD(GetActorAnimationA9B8(self->obj, 0x44, 0), s32 *, 4);
            b = fn_801B3700(self->obj, GetActorEffectId17888(self->obj, 0x44, 0), 10000, 1);
            self->count--;
        } else {
            a = M2C_FIELD(GetActorAnimationA9B8(self->obj, 0x44, 1), s32 *, 4);
            b = fn_801B3700(self->obj, GetActorEffectId17888(self->obj, 0x44, 1), 10000, 1);
            self->count++;
        }
        if (a != 0 && b != 0) {
            fn_801B27DC(self->obj, a);
            fn_801B3040(b, M2C_FIELD(self->obj, s32 *, 0x90), -1);
            obj = self->obj;
            self->timer = 0;
            self->state = 2;
            fn_801BFED8(obj, M2C_FIELD(obj, s16 *, 0x7E));
        }
        break;
    case 2:
        self->timer++;
        if (self->dir == 1) {
            f32 z, y, x, k, bz, bx;
            obj = self->obj;
            k = lbl_80572668;
            bx = M2C_FIELD(obj, f32 *, 0xBC);
            bz = M2C_FIELD(obj, f32 *, 0xC4);
            x = bx + k;
            z = bz + lbl_80572634;
            y = M2C_FIELD(obj, f32 *, 0xC0) + lbl_80572634;
            M2C_FIELD(obj, f32 *, 0xBC) = x;
            M2C_FIELD(obj, f32 *, 0xC0) = y;
            M2C_FIELD(obj, f32 *, 0xC4) = z;
            M2C_FIELD(obj, f32 *, 0xC8) = lbl_80572638;
            M2C_FIELD(obj, u32 *, 0xA4) |= 0x2000000;
            M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
        } else {
            f32 z, y, x, k, bz, bx;
            obj = self->obj;
            k = lbl_8057266C;
            bx = M2C_FIELD(obj, f32 *, 0xBC);
            bz = M2C_FIELD(obj, f32 *, 0xC4);
            x = bx + k;
            z = bz + lbl_80572634;
            y = M2C_FIELD(obj, f32 *, 0xC0) + lbl_80572634;
            M2C_FIELD(obj, f32 *, 0xBC) = x;
            M2C_FIELD(obj, f32 *, 0xC0) = y;
            M2C_FIELD(obj, f32 *, 0xC4) = z;
            M2C_FIELD(obj, f32 *, 0xC8) = lbl_80572638;
            M2C_FIELD(obj, u32 *, 0xA4) |= 0x2000000;
            M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
        }
        if (self->timer < 0x50) {
            if (self->timer < 10) {
                return;
            }
            if (!lbl_8056FF40 || !fn_80188764()) {
                held = 0;
            } else {
                held = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            }
            if (!held) {
                return;
            }
        }
        fn_801B28A4((s32)self->obj);
        self->timer = 0;
        count = self->count;
        if (!lbl_8056FF6C) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x254) = count;
        }
        M2C_FIELD(self->obj, f32 *, 0xBC) = lbl_80572660 * fn_80381560(self->count) + lbl_8057265C;
        fn_801C8D28(self->obj);
        fn_801CBE8C((s32)self->obj);
        obj = self->obj;
        M2C_FIELD(obj, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
        fn_801C6614(self->obj);
        self->flags |= 0x8000000;
        obj = self->obj;
        if (M2C_FIELD(obj, s16 *, 0x74) == M2C_FIELD(obj, s16 *, 0x72) && fn_801B4334((s32)obj, 0x43)) {
            fn_801B4074((s32)self->obj, 0x43, 100, 1);
        }
        self->flags |= 0x8000000;
        break;
    }
}
#pragma global_optimizer reset

void fn_80106168(void) {

}

s32 fn_8010616C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80106184(void *arg0, s32 arg1) {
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

s32 fn_801061B8(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_80105974(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x44);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return fn_80105974(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
s32 fn_80106218(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline on
void *fn_80106290(void *arg0, s32 arg1) {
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

#pragma dont_inline on
s32 fn_801062FC(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_8010636C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_801063DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80106218(void *, s32);
    fn_80106218((char *)arg0 - 0x34, arg1);
}

void fn_801063E4(s32 arg0) {
    void fn_801052E4();
    fn_801052E4((void *)(arg0 - 0x34));
}

void fn_801063EC(s32 arg0, s32 arg1) {
    void *fn_80105A74(void *, s32);
    fn_80105A74((char *) arg0 - 0x14, arg1);
}

void fn_801063F4(s32 arg0, s32 arg1) {
    void *fn_80106290(void *, s32);
    fn_80106290((char *) arg0 - 0x34, arg1);
}

void fn_801063FC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801062FC(void *, s32);
    fn_801062FC((char *)arg0 - 0x34, arg1);
}

void fn_80106404(s32 arg0, s32 arg1) {
    void fn_801056B0(void *, s32);
    fn_801056B0((void *)(arg0 - 0x34), arg1);
}

void fn_8010640C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010636C(void *, s32);
    fn_8010636C((char *)arg0 - 0x34, arg1);
}

void fn_80106414(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80106484();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_80106484(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80106484(void *arg0) {
    M2C_UNK fn_801A3E10();
    void fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_803FAF10[];
    void *temp_r3;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FAF10;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FAF10 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    temp_r3 = (u8 *) arg0 + 0x404;
    fn_8039E9C0(temp_r3, temp_r3, 0x8000);
    return arg0;
}

s32 fn_801064E4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_801067D8();
    void *fn_801068A4();
    void *fn_80106BA4();
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        var_r3 = (s32) fn_8001787C(0x70);
        if (var_r3 != 0) {
            return (s32) fn_801067D8((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 14:
        var_r3 = (s32) fn_8001787C(0x8C);
        if (var_r3 != 0) {
            return (s32) fn_801068A4((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 21:
        var_r3 = (s32) fn_8001787C(0x7C);
        if (var_r3 != 0) {
            return (s32) fn_80106BA4((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

#pragma global_optimizer off
void fn_801066FC(void *arg0, s32 arg1) {
M2C_UNK fn_801BC2B8();
s32 fn_801C113C(void *);
extern s32 lbl_8056FFBC;
extern const f32 lbl_80572670, lbl_80572674, lbl_80572678;
    extern F32_8057267C lbl_8057267C;
void *p; void *q; u32 idle;
fn_801BC2B8(arg0,arg1);
if (arg1 == 0x10) {
q=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if ((M2C_FIELD(arg0,u32 *,0xA4)&0x1000000) && q && (idle = fn_801C113C(q) == 0)) {
p=M2C_FIELD(arg0,void **,0x46C);
M2C_FIELD(p,f32 *,0xBC)=lbl_80572670;
M2C_FIELD(p,f32 *,0xC0)=lbl_80572674;
M2C_FIELD(p,f32 *,0xC4)=lbl_80572678;
M2C_FIELD(p,f32 *,0xC8)=lbl_8057267C;
M2C_FIELD(p,u32 *,0xA4)|=0x2000000;
M2C_FIELD(p,u32 *,0xB0)|=0x40;
q=M2C_FIELD(arg0,void **,0x46C);
M2C_FIELD(q,s32 *,0xEC)=0;
M2C_FIELD(q,s32 *,0xF0)=0x8000;
M2C_FIELD(q,s32 *,0xF4)=0;
M2C_FIELD(q,u32 *,0xA4)|=0x2000000;
M2C_FIELD(q,u32 *,0xB0)|=0x40;
}
}
}
#pragma global_optimizer reset
extern u8 lbl_803FAEB0[];
void *fn_801067D8(void *arg0) {
    M2C_UNK fn_801963BC();
    fn_801963BC();
    *(void **)((char *)arg0 + 0x10) = lbl_803FAEB0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FAEB0 + 0x38;
    return arg0;
}

void fn_8010681C(void *arg0) {
    M2C_UNK fn_8019667C();
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    u8 sp8[0x2c];
    void *temp_r3;

    fn_8019667C();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        temp_r3 = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
        if (temp_r3 != NULL) {
            fn_8039EBA4(sp8);
            fn_8039E270((char *) temp_r3 + 0x114, sp8);
            M2C_FIELD(temp_r3, s32 *, 0xE8) = M2C_FIELD(temp_r3, s32 *, 0xE8) | 2;
            fn_801B3040(temp_r3, M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4), s32 *, 0x90), -1);
        }
    }
}

void *fn_801068A4(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FAE50[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FAE50;
    *(void **)((char *)arg0 + 0x34) = lbl_803FAE50 + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = -1;
    return arg0;
}

void fn_801068F0(void *arg0) {
    M2C_UNK fn_8018CC3C();
    M2C_UNK fn_801C19FC(s32);

    fn_8018CC3C();
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_8010692C(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 count;
    void *p;

    fn_803ABC68(arg0);
    p = M2C_FIELD(arg0, void **, 0x4C);
    if (p != NULL && M2C_FIELD(arg0, s32 *, 0x88) >= 0) {
        count = M2C_FIELD(arg0, s32 *, 0x88) + 1;
        M2C_FIELD(arg0, s32 *, 0x88) = count;
        switch (count) {
        case 0x1B:
            Actor_Call19C8(p, 6);
            break;
        case 0x2C:
            Actor_Call19C8(p, 6);
            break;
        case 0x67:
            Actor_Call19C8(p, 6);
            M2C_FIELD(arg0, s32 *, 0x88) = -1;
            break;
        }
    }
}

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
void fn_801069BC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern s32 lbl_8056FFBC;
    extern const UnkVec3 lbl_803BC9D8;
    extern F32_8057267C lbl_8057267C;
    extern const f32 lbl_80572680, lbl_80572684, lbl_80572688;
    Vec4 q;
    UnkVec3 v;
    void *obj;
    f32 *fp;
    s32 i;
    s32 x;

    if (arg1 == 0x2C) {
        void *a;
        void *b;
        void *p;

        a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        M2C_FIELD(a, f32 *, 0xBC) = lbl_80572680;
        M2C_FIELD(a, f32 *, 0xC0) = lbl_80572680;
        M2C_FIELD(a, f32 *, 0xC4) = lbl_80572680;
        M2C_FIELD(a, f32 *, 0xC8) = lbl_8057267C;
        M2C_FIELD(a, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(a, u32 *, 0xB0) |= 0x40;
        b = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        M2C_FIELD(b, s32 *, 0xEC) = 0;
        M2C_FIELD(b, s32 *, 0xF0) = -0x4000;
        M2C_FIELD(b, s32 *, 0xF4) = 0;
        M2C_FIELD(b, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(b, u32 *, 0xB0) |= 0x40;
        {
            p = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
            q.x = lbl_80572684;
            q.y = lbl_80572688;
            q.z = lbl_80572680;
            q.w = lbl_8057267C;
            fn_803A11D0(&q.x, &q.x, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) + 0xBC);
            M2C_FIELD(p, f32 *, 0xBC) = q.x;
            M2C_FIELD(p, f32 *, 0xC0) = q.y;
            M2C_FIELD(p, f32 *, 0xC4) = q.z;
            M2C_FIELD(p, f32 *, 0xC8) = q.w;
            M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            M2C_FIELD(p, s32 *, 0xEC) = 0;
            M2C_FIELD(p, s32 *, 0xF0) = 0x4000;
            M2C_FIELD(p, s32 *, 0xF4) = 0;
            M2C_FIELD(p, s32 *, 0xF8) = x;
            M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D2, 0) != 0) {
                fn_801B4074((s32) M2C_FIELD(arg0, void **, 0x4C), 0x16, 0x14, 1);
            }
            obj = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
            if (obj != NULL) {
                v = lbl_803BC9D8;
                fn_801AF97C(obj, 0);
                fp = (f32 *) &v;
                for (i = 0; i < 3; i++) {
                    fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(p, s32 *, 0x90), 0, 1,
                                *fp, lbl_80572680, lbl_80572680);
                    fp++;
                }
                M2C_FIELD(arg0, s32 *, 0x88) = 0;
            }
        }
    }
}
#pragma scheduling reset

void *fn_80106BA4(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);
    extern u8 lbl_803FADF8[88];
    extern F32_80572680 lbl_80572680;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FADF8;
    v = lbl_80572680;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x14, p + 0x38);
    return arg0;
}

void fn_80106C04(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    extern F32_80572680 lbl_80572680;
    extern const f32 lbl_8057268C;
    f32 var_f1;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_80572680;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_8057268C) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 2, 1);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

#pragma dont_inline on
M2C_UNK fn_80106C98(void *arg0, s32 arg1) {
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

#pragma dont_inline on
s32 fn_80106D10(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_80106D80(void *arg0, s32 arg1) {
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
s32 fn_80106DF0(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80106E60(s32 arg0) {
    M2C_UNK fn_80106C98();
    fn_80106C98(arg0 - 0x34);
}

void fn_80106E68(s32 arg0) {
    void fn_801066FC();
    fn_801066FC(arg0 - 0x34);
}

void fn_80106E70(s32 arg0, s32 arg1) {
    M2C_UNK fn_80106D10(void *, s32);
    fn_80106D10((char *)arg0 - 0x34, arg1);
}

void fn_80106E78(s32 arg0) {
    M2C_UNK fn_80106D80();
    fn_80106D80(arg0 - 0x34);
}

void fn_80106E80(s32 arg0) {
    void fn_801069BC();
    fn_801069BC(arg0 - 0x34);
}

void fn_80106E88(s32 arg0, s32 arg1) {
    M2C_UNK fn_80106DF0(void *, s32);
    fn_80106DF0((char *)arg0 - 0x34, arg1);
}

void fn_80106E90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80106F00();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_80106F00(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80106F00(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803FB110[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB110;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB110 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_80106F4C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80107164();
    void *fn_80107230();
    void *fn_80107598();
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        var_r3 = (s32) fn_8001787C(0x70);
        if (var_r3 != 0) {
            return (s32) fn_80107164((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 14:
        var_r3 = (s32) fn_8001787C(0x8C);
        if (var_r3 != 0) {
            return (s32) fn_80107230((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 21:
        var_r3 = (s32) fn_8001787C(0x7C);
        if (var_r3 != 0) {
            return (s32) fn_80107598((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

extern u8 lbl_803FB0B0[];
void *fn_80107164(void *arg0) {
    M2C_UNK fn_801963BC();
    fn_801963BC();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB0B0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB0B0 + 0x38;
    return arg0;
}

void fn_801071A8(void *arg0) {
    M2C_UNK fn_8019667C();
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    u8 sp8[0x2c];
    void *temp_r3;

    fn_8019667C();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        temp_r3 = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
        if (temp_r3 != NULL) {
            fn_8039EBA4(sp8);
            fn_8039E270((char *) temp_r3 + 0x114, sp8);
            M2C_FIELD(temp_r3, s32 *, 0xE8) = M2C_FIELD(temp_r3, s32 *, 0xE8) | 2;
            fn_801B3040(temp_r3, M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4), s32 *, 0x90), -1);
        }
    }
}

void *fn_80107230(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FB050[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB050;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB050 + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = -1;
    return arg0;
}

void fn_8010727C(void *arg0) {
    M2C_UNK fn_8018CC3C();
    M2C_UNK fn_801C19FC(s32);

    fn_8018CC3C();
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_801072B8(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 count;
    void *p;

    fn_803ABC68(arg0);
    p = M2C_FIELD(arg0, void **, 0x4C);
    if (p != NULL && M2C_FIELD(arg0, s32 *, 0x88) >= 0) {
        count = M2C_FIELD(arg0, s32 *, 0x88) + 1;
        M2C_FIELD(arg0, s32 *, 0x88) = count;
        switch (count) {
        case 0x2C:
            Actor_Call19C8(p, 0x15);
            break;
        case 0x49:
            Actor_Call19C8(p, 6);
            break;
        case 0x6F:
            Actor_Call19C8(p, 7);
            break;
        case 0xA1:
            Actor_Call19C8(p, 8);
            break;
        case 0x134:
            Actor_Call19C8(p, 9);
            M2C_FIELD(arg0, s32 *, 0x88) = -1;
            break;
        }
    }
}

#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80107370(void *arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572690, lbl_80572694, lbl_80572698, lbl_8057269C;
    extern const f32 lbl_805726A0, lbl_805726A4, lbl_805726A8, lbl_805726AC, lbl_805726B0;
    Vec4 q, tmp, b;
    void *obj;
    BOOL one;
    s32 base;
    s32 e, f, g;

    if (arg1 != 0x2C) return;
    base = lbl_8056FFBC;
    one = fn_801C113C(M2C_FIELD(base, void **, 0xBB4)) == 1;
    if (one) {
        q.x = lbl_80572690;
        q.y = lbl_80572694;
        q.z = lbl_80572698;
        q.w = lbl_8057269C;
        e = 0; f = 0xC000; g = 0;
        fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0xB, 1);
    } else {
        b.x = lbl_805726A0;
        b.y = lbl_805726A4;
        b.z = lbl_805726A8;
        b.w = lbl_8057269C;
        q.x = lbl_805726AC;
        q.y = lbl_805726B0;
        q.z = lbl_80572694;
        q.w = lbl_8057269C;
        fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0x16, 1);
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        tmp.x = M2C_FIELD(obj, f32 *, 0xBC);
        tmp.y = M2C_FIELD(obj, f32 *, 0xC0);
        tmp.z = M2C_FIELD(obj, f32 *, 0xC4);
        tmp.w = M2C_FIELD(obj, f32 *, 0xC8);
        fn_803A11D0(&tmp.x, &tmp.x, (s32)&b);
        e = 0; f = 0x4000; g = 0;
        obj = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        M2C_FIELD(obj, f32 *, 0xBC) = tmp.x;
        M2C_FIELD(obj, f32 *, 0xC0) = tmp.y;
        M2C_FIELD(obj, f32 *, 0xC4) = tmp.z;
        M2C_FIELD(obj, f32 *, 0xC8) = tmp.w;
        M2C_FIELD(obj, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
    }
    fn_803A11D0(&q.x, &q.x, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) + 0xBC);
    obj = M2C_FIELD(base, void **, 0xBB4);
    M2C_FIELD(obj, f32 *, 0xBC) = q.x;
    M2C_FIELD(obj, f32 *, 0xC0) = q.y;
    M2C_FIELD(obj, f32 *, 0xC4) = q.z;
    M2C_FIELD(obj, f32 *, 0xC8) = q.w;
    M2C_FIELD(obj, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
    obj = M2C_FIELD(base, void **, 0xBB4);
    M2C_FIELD(obj, s32 *, 0xEC) = e;
    M2C_FIELD(obj, s32 *, 0xF0) = f;
    M2C_FIELD(obj, s32 *, 0xF4) = g;
    M2C_FIELD(obj, void **, 0xF8) = arg0;
    M2C_FIELD(obj, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D1, 0)) {
        fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x16, 0xA, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
}
#pragma opt_common_subs reset
#pragma global_optimizer reset

void *fn_80107598(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);
    extern u8 lbl_803FAFF8[88];
    extern const f32 lbl_805726A8;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FAFF8;
    v = lbl_805726A8;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x14, p + 0x38);
    return arg0;
}

void fn_801075F8(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805726A8;
    extern const f32 lbl_805726B4;
    f32 var_f1;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805726A8;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_805726B4) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 1, 1);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

#pragma dont_inline on
M2C_UNK fn_8010768C(void *arg0, s32 arg1) {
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

#pragma dont_inline on
M2C_UNK fn_80107704(void *arg0, s32 arg1) {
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
M2C_UNK fn_80107774(void *arg0, s32 arg1) {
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
s32 fn_801077E4(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80107854(s32 arg0) {
    M2C_UNK fn_8010768C();
    fn_8010768C(arg0 - 0x34);
}

void fn_8010785C(s32 arg0) {
    M2C_UNK fn_80107704();
    fn_80107704(arg0 - 0x34);
}

void fn_80107864(s32 arg0) {
    M2C_UNK fn_80107774();
    fn_80107774(arg0 - 0x34);
}

void fn_8010786C(s32 arg0) {
    void fn_80107370();
    fn_80107370(arg0 - 0x34);
}

void fn_80107874(s32 arg0, s32 arg1) {
    M2C_UNK fn_801077E4(void *, s32);
    fn_801077E4((char *)arg0 - 0x34, arg1);
}

void fn_8010787C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801078EC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_801078EC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801078EC(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803FB2B8[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB2B8;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB2B8 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    return arg0;
}

s32 fn_80107938(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80107C1C(void *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_80107D2C();
    void *fn_80107EBC();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 4:
 if(M2C_FIELD((void*)lbl_8056FFBC,void **,0x68)==arg0) fn_80107C1C(arg0);
 break;
case 9:
        var_r3 = (s32) fn_8001787C(0x74);
        if (var_r3 != 0) {
            return (s32) fn_80107D2C((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 14:
        var_r3 = (s32) fn_8001787C(0x88);
        if (var_r3 != 0) {
            return (s32) fn_80107EBC((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        break;
    }
 return 0;
}

#pragma push
#pragma dont_inline on
M2C_UNK fn_80107B44(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    M2C_UNK fn_8019F2E8();
    extern s32 lbl_8056FFBC;

    fn_801BC2B8((void *) arg0, arg1);
    if (arg1 == 0xF
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D5, 0) == 0
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D6, 0) == 0
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D7, 0) == 0
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D8, 0) == 0
        && fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D9, 0) == 0) {
        M2C_FIELD(arg0, u32 *, 0xAC) |= 0x200;
    }
}

void fn_80107C1C(void *arg0) {
    M2C_UNK fn_8019F2E8();
    void fn_8038DAB0(s32, s32, s32);
    extern s32 lbl_8056FFBC;
    s32 obj;

    obj = *M2C_FIELD(arg0, s32 **, 0x398);
    if (obj != 0) {
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D5, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 0, 4);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D6, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 1, 4);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D7, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 2, 4);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D8, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 3, 4);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D9, 0) == 0) {
            fn_8038DAB0(obj + 0x40, 4, 4);
        }
    }
}

#pragma pop

void *fn_80107D2C(void *arg0) {
    M2C_UNK fn_801963BC(void *);
    extern u8 lbl_803FB258[96];

    fn_801963BC(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FB258;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FB258 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return arg0;
}

void fn_80107D78(void *arg0) {
    M2C_UNK fn_8019667C();
    s32 fn_801B4334(s32, s32);
    s32 fn_8019F2E8();
    M2C_UNK fn_801B4074(s32,s32,s32,s32);
    extern s32 lbl_8056FFBC;
    s32 result;
    fn_8019667C(arg0);
    result = fn_801B4334(M2C_FIELD(arg0,s32 *,0x4C),0x2A94);
    if (M2C_FIELD(arg0,s32 *,0x70)==0 && result != 0) {
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D5,0)) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),0x2A94,0x21,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D6,0)) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),0x2A94,0x2C,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D7,0)) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),0x2A94,0x37,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D8,0)) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),0x2A94,0x42,1);
        if (fn_8019F2E8(lbl_8056FFBC+0x64,0x7D9,0)) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),0x2A94,0x4D,1);
        M2C_FIELD(arg0,s32 *,0x70)=1;
    }
}

extern u8 lbl_803FB1F8[];
void *fn_80107EBC(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB1F8;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB1F8 + 0x38;
    return arg0;
}

void fn_80107F00(void) {
    M2C_UNK fn_803ABC68();

    fn_803ABC68();
}

void fn_80107F04(void *arg0,s32 arg1) {
 M2C_UNK fn_8019F2E8();
 M2C_UNK fn_801B4074(s32,s32,s32,s32);
 M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
 M2C_UNK fn_801AF97C(void *,s32);
 extern s32 lbl_8056FFBC,lbl_8056FF88;
 extern f32 lbl_805726B8,lbl_805726BC,lbl_805726C0;
 void *obj;
 void **list;
 void *actor;
 s32 count;
 s32 i;
 u8 *state;
 if(arg1==44) {
if(fn_8019F2E8(lbl_8056FFBC+100,2001,0)) fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),22,10,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2002,0)) fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),22,20,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2005,0)) fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),22,30,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2006,0)) fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),22,40,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2007,0)) fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),22,50,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2008,0)) fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),22,60,1);
if(fn_8019F2E8(lbl_8056FFBC+100,2009,0)) fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),22,70,1);
state=(u8*)lbl_8056FFBC;
 count=M2C_FIELD(state,s32*,0xBB0);
 list=(void**)(state+0xBB4);
 obj=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):0;
 if(obj) {
 fn_801AF97C(obj,0);
 for(i=0;i<count;list++,i++) {
 actor=*list;
 if(SelectionStateIs(actor,0)) fn_801AF724(obj,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),M2C_FIELD(actor,s32*,0x90),0,1,lbl_805726B8,lbl_805726BC,lbl_805726BC);
 else fn_801AF724(obj,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),M2C_FIELD(actor,s32*,0x90),0,1,lbl_805726C0,lbl_805726BC,lbl_805726BC);
 }
 }
 }
}

#pragma dont_inline on
M2C_UNK fn_80108148(void *arg0, s32 arg1) {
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

#pragma dont_inline on
M2C_UNK fn_801081C0(void *arg0, s32 arg1) {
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
s32 fn_80108230(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_801082A0(s32 arg0) {
    M2C_UNK fn_80108148();
    fn_80108148(arg0 - 0x34);
}

void fn_801082A8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80107B44(s32, s32);
    fn_80107B44(arg0 - 0x34, arg1);
}

void fn_801082B0(s32 arg0) {
    M2C_UNK fn_801081C0();
    fn_801081C0(arg0 - 0x34);
}

void fn_801082B8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80108230(void *, s32);
    fn_80108230((char *)arg0 - 0x34, arg1);
}

void fn_801082C0(s32 arg0, s32 arg1) {
    void fn_80107F04(void *, s32);
    fn_80107F04((u8 *)arg0 - 0x34, arg1);
}

void fn_801082C8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80108338();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80108338(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FB3F4[];
void *fn_80108338(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB3F4;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB3F4 + 0x38;
    return arg0;
}

s32 fn_8010837C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80108410();
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80108410(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void *fn_80108410(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);
    extern u8 lbl_803FB3A0[88];
    extern const f32 lbl_805726C8;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FB3A0;
    v = lbl_805726C8;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x14, p + 0x38);
    return arg0;
}

void fn_80108470(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_801B2D98(s32, s32, s32);
    void fn_8038DAB0(s32, s32, s32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805726C8, lbl_805726CC;
    f32 var_f1;
    void *t;
    void *obj;
    void *p;
    void *q;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805726C8;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) = M2C_FIELD(arg0, f32 *, 0x74) + var_f1;
    t = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
    obj = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D4, 0);
    if (t == NULL || obj == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_805726CC) {
        switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) {
        case 0x7D5:
            fn_801B2D98((s32)t, 0x6B, 1);
            fn_801B2D98((s32)t, 0x6C, 1);
            fn_801B2D98((s32)t, 0x6D, 0);
            break;
        case 0x7D6:
            fn_801B2D98((s32)t, 0x63, 1);
            fn_801B2D98((s32)t, 0x64, 1);
            fn_801B2D98((s32)t, 0x65, 0);
            break;
        case 0x7D7:
            fn_801B2D98((s32)t, 0x5B, 1);
            fn_801B2D98((s32)t, 0x5C, 1);
            fn_801B2D98((s32)t, 0x5D, 0);
            break;
        case 0x7D8:
            fn_801B2D98((s32)t, 0x53, 1);
            fn_801B2D98((s32)t, 0x54, 1);
            fn_801B2D98((s32)t, 0x55, 0);
            break;
        case 0x7D9:
            fn_801B2D98((s32)t, 0x4B, 1);
            fn_801B2D98((s32)t, 0x4C, 1);
            fn_801B2D98((s32)t, 0x4D, 0);
            break;
        }
        p = M2C_FIELD(obj, void **, 0x398);
        if (p != NULL) {
            q = M2C_FIELD(p, void **, 0);
            if (q != NULL) {
                switch (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) {
                case 0x7D5:
                    fn_8038DAB0((s32)q + 0x40, 0, 4);
                    break;
                case 0x7D6:
                    fn_8038DAB0((s32)q + 0x40, 1, 4);
                    break;
                case 0x7D7:
                    fn_8038DAB0((s32)q + 0x40, 2, 4);
                    break;
                case 0x7D8:
                    fn_8038DAB0((s32)q + 0x40, 3, 4);
                    break;
                case 0x7D9:
                    fn_8038DAB0((s32)q + 0x40, 4, 4);
                    break;
                }
                M2C_FIELD(arg0, s32 *, 0x78) = 1;
            }
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_80108718(void *arg0, s32 arg1) {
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

#pragma dont_inline on
s32 fn_80108790(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_80108800(s32 arg0) {
    M2C_UNK fn_80108718();
    fn_80108718(arg0 - 0x34);
}

void fn_80108808(s32 arg0, s32 arg1) {
    M2C_UNK fn_80108790(void *, s32);
    fn_80108790((char *)arg0 - 0x34, arg1);
}

void fn_80108810(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80108880();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_80108880(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80108880(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern u8 lbl_803FB5E0[];

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB5E0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB5E0 + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = -1;
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = 0;
    }
    return arg0;
}

void *fn_801088E4(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FB504[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FB504;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FB504 + 0x38;
        M2C_FIELD(temp_r3, s32 *, 0x294) = 0;
    }
    return temp_r3;
}

s32 fn_80108950(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80108B04(void *);
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 old;
    s32 var_r4;
    u32 idx;
    void *tbl;
    u8 *entry;
    void *r;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    old = M2C_FIELD(arg0, s32 *, 0x4CC);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (old >= 0) {
            fn_801B3A84((s32)arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                idx = fn_801B2D10(arg0, 0x43);
                tbl = M2C_FIELD(arg0, void **, 0x21C);
                if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                    entry = NULL;
                } else {
                    entry = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                }
                if (entry != NULL) {
                    if (entry[9] == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(entry, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            r = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (r != NULL) {
                fn_801B3040(r, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    if (arg1 == 0x15) {
        r = fn_8001787C(0x7C);
        if (r != NULL) {
            return ((s32 (*)(void *, void *, s32, s32, s32))fn_80108B04)(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}

void *fn_80108B04(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);
    extern u8 lbl_803FB58C[];
    extern const f32 lbl_805726D0;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FB58C;
    v = lbl_805726D0;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x17, p + 0x38);
    return arg0;
}

void fn_80108B64(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805726D0;
    extern const f32 lbl_805726D4;
    f32 var_f1;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805726D0;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_805726D4) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x48, 1);
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x49, 0);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

s32 fn_80108C0C(void *arg0, void *arg1, s32 arg2) {
M2C_UNK fn_801474CC(void *,s32,s32,s32);
M2C_UNK fn_8019F2E8();
void *fn_800A6B60();
extern u8 lbl_803FB560[],lbl_803BC9E8[];
extern const f32 lbl_805726D0;
extern s32 lbl_8056FFBC;
void *obj; BOOL inactive;
fn_801474CC((void*)arg0,(s32)arg1,10,arg2);
M2C_FIELD(arg0,void**,0x10)=lbl_803FB560;
M2C_FIELD(arg0,void**,0x14)=lbl_803FB560+12;
M2C_FIELD(arg0,u32*,0)=0x4C544B42;
M2C_FIELD(arg0,s32*,0x34)=0;
M2C_FIELD(arg0,f32*,0x38)=lbl_805726D0;
M2C_FIELD(arg0,s32*,0x3C)=0;
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(obj && SelectionStateIs(obj,0)) M2C_FIELD(arg0,s32*,240)=1; else M2C_FIELD(arg0,s32*,240)=0;
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
if(obj && SelectionStateIs(obj,0)) M2C_FIELD(arg0,s32*,244)=1; else M2C_FIELD(arg0,s32*,244)=0;
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
if(obj && SelectionStateIs(obj,0)) M2C_FIELD(arg0,s32*,248)=1; else M2C_FIELD(arg0,s32*,248)=0;
obj=fn_800A6B60();
M2C_FIELD(obj,u32*,0x18)|=0x0EF08000;
fn_8000ECA8(lbl_803BC9E8);
return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_80108D5C(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803FB560[];
    extern u8 lbl_803BC9E8[];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FB560;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FB560 + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2710);
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(lbl_803BC9E8 + 0x22);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
extern const f32 lbl_80572710;
extern const f32 lbl_805726D0, lbl_805726DC;
/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */
static inline void ResetPlacement80108E04(void *p) {
    u32 a, b;
    a = M2C_FIELD(p, u32 *, 0xA4) | 0x2000000;
    b = M2C_FIELD(p, u32 *, 0xB0) | 0x40;
    M2C_FIELD(p, s32 *, 0xEC) = 0;
    M2C_FIELD(p, s32 *, 0xF0) = 0xC000;
    M2C_FIELD(p, s32 *, 0xF4) = 0;
    M2C_FIELD(p, u32 *, 0xA4) = a;
    M2C_FIELD(p, u32 *, 0xB0) = b;
}
/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */
static inline void NudgeActorPos80108E04(void *p) {
    f32 x, z, y;
    x = M2C_FIELD(p, f32 *, 0xBC) + lbl_80572710;
    z = M2C_FIELD(p, f32 *, 0xC4) + lbl_805726D0;
    y = M2C_FIELD(p, f32 *, 0xC0) + lbl_805726D0;
    M2C_FIELD(p, f32 *, 0xBC) = x;
    M2C_FIELD(p, f32 *, 0xC0) = y;
    M2C_FIELD(p, f32 *, 0xC4) = z;
    M2C_FIELD(p, f32 *, 0xC8) = lbl_805726DC;
    M2C_FIELD(p, u32 *, 0xA4) |= 0x2000000;
    M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
}
void fn_80108E04(void *arg0) {
    typedef struct { f32 x, y, z, w; } Vec4_80108E04;
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern const f32 lbl_805726D0, lbl_805726D8, lbl_805726DC;

    struct { void *p; } object;
    void *r27;
    void *p;
    void *o;
    s32 res;
    s32 res2;
    void *eff;
    void *eff3;
    void *effect2;
    s32 r24;
    M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801CAC58(void *);
void *owner, *data, *entry, *resource;
u32 index;
s32 j,i;
M2C_UNK fn_801AF86C(s32,s32,s32,f32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
s32 fn_801C113C(void*);
M2C_UNK fn_801C8D28(void*);
void fn_8039E9C0(void*,void*,s32);
M2C_UNK fn_801A1880(s32);

struct { Vec4_80108E04 v2,v,transformed; f32 matrix3[4]; Vec4_80108E04 position,offset; f32 matrix2[12],mtx[12]; } work;
extern const f32 lbl_805726E0;
M2C_UNK fn_801C19C8(s32,s32,void*);
void *fn_8036B098();
M2C_UNK fn_8039E2A8(void*,void*,void*);
void fn_8039E528();
M2C_UNK fn_803A11D0(f32*,f32*,s32);
extern const f32 lbl_805726E4,lbl_805726E8,lbl_805726EC,lbl_805726F0,lbl_805726F4,lbl_805726F8,lbl_805726FC,lbl_80572700,lbl_80572704,lbl_80572708,lbl_8057270C;
M2C_UNK fn_801866F0();
s32 fn_80142D94(void*,Vec4*,void*,s32,s32,s32,s32,s32,s32,s32,f32);
f32 x,z,y;
u32 flagsA,flagsB;
f32 step;

    object.p = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x4E21, 0);
    r24 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3B4);
    r27 = (void *) (lbl_8056FFBC + 0x228);
    fn_8039EBA4(work.mtx);
    switch (M2C_FIELD(arg0, u32 *, 0x34)) {
    case 0:
if(M2C_FIELD(lbl_8056FF68,s32*,0x248)){
if(M2C_FIELD(lbl_8056FF68,s32*,0x24C)==0 || M2C_FIELD(lbl_8056FF68,s32*,0x24C)==2)M2C_FIELD(arg0,s32*,0x34)=1;
else if(M2C_FIELD(lbl_8056FF68,s32*,0x254)<3)M2C_FIELD(arg0,s32*,0x34)=3;
else M2C_FIELD(arg0,u32*,4)|=0x8000000;
}else M2C_FIELD(arg0,u32*,4)|=0x8000000;
break;
    case 1:
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x44);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,0)+0;
}else resource=NULL;
}
        if (resource == 0) break;
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x44);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,0)+0;
}else resource=NULL;
}
        res = M2C_FIELD(resource, s32 *, 4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x44);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+0;
}else resource=NULL;
}
        eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 1);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x44);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=1) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+12;
}else resource=NULL;
}
        effect2 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 0);
        if (res == 0 || eff == NULL || effect2 == NULL) break;
        fn_801B27DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C), res);
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2B5C);
        fn_8039E28C(work.mtx);
        x=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C), f32 *, 0xBC);
*(s32 *)&work.v.x = 0; *(s32 *)&work.v.y = 0; *(s32 *)&work.v.z = 0; *(s32 *)&work.v.w = 0;
        work.v.x = x;
        fn_8039E338(work.mtx, work.mtx, &work.v);
        fn_8039E270((u8 *)eff + 0x114, work.mtx);
        M2C_FIELD(eff, u32 *, 0xE8) |= 2;
        fn_801B3040(effect2, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C), s32 *, 0x90), -1);
        p = M2C_FIELD(arg0, void **, 0x2C);
        ActorVt_v44(p, 0x1A, 1);
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_805726D0;
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
    case 2:
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) step = lbl_805726D0;
        else step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x38) += step;
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_805726D8) {
            if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = 1;
            fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x2C), s32 *, 0x46C));
            M2C_FIELD(arg0, u32 *, 4) |= 0x8000000;
            M2C_FIELD(arg0, s32 *, 0x34) = 0xB;
        }
        break;
    case 3:
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,0)+0;
}else resource=NULL;
}
        if (resource == 0) break;
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,0)+0;
}else resource=NULL;
}
        res = M2C_FIELD(resource, s32 *, 4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,8)<=1) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,0)+40;
}else resource=NULL;
}
        res2 = M2C_FIELD(resource, s32 *, 4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=0) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+0;
}else resource=NULL;
}
        eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 1);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=1) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+12;
}else resource=NULL;
}
        effect2 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 0);
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C)) resource=NULL;
else {
index=fn_801B2D10(owner,0x45);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=2) resource=NULL;
else resource=(u8*)M2C_FIELD(entry,void**,4)+24;
}else resource=NULL;
}
        eff3 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), (s32)resource, 0x2710, 0);
        if (res == 0 || res2 == 0 || eff == NULL || effect2 == NULL || eff3 == NULL) break;
        o = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C);
        M2C_FIELD(arg0, f32 *, 0xE0) = M2C_FIELD(o, f32 *, 0xBC);
        y=M2C_FIELD(o,f32*,0xC0); M2C_FIELD(arg0, f32 *, 0xE4) = y;
        z=M2C_FIELD(o,f32*,0xC4); M2C_FIELD(arg0, f32 *, 0xE8) = z;
        M2C_FIELD(arg0, f32 *, 0xEC) = M2C_FIELD(o, f32 *, 0xC8);
        o = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x46C);
        M2C_FIELD(o, f32 *, 0xBC) = lbl_805726D0;
        M2C_FIELD(o, f32 *, 0xC0) = y;
        M2C_FIELD(o, f32 *, 0xC4) = z;
        M2C_FIELD(o, f32 *, 0xC8) = lbl_805726DC;
        M2C_FIELD(o, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(o, u32 *, 0xB0) |= 0x40;
fn_801B27DC(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C),res);
o=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C);
fn_801C8D28(o);
fn_8039E9C0((u8*)o+0x150,(u8*)o+0x150,0x4000);
fn_801B27DC(object.p,res2);
fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x2B5C);
fn_8039E28C(work.mtx);
x=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C),f32*,0xBC);
*(s32*)&work.v2.x=0;*(s32*)&work.v2.y=0;*(s32*)&work.v2.z=0;*(s32*)&work.v2.w=0;
work.v2.x=x;
fn_8039E338(work.mtx,work.mtx,&work.v2);
fn_8039E270((u8*)eff+0x114,work.mtx);
M2C_FIELD(eff,u32*,0xE8)|=2;
fn_801B3040(effect2,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C),s32*,0x90),-1);
fn_801B3040(eff3,M2C_FIELD(object.p,s32*,0x90),-1);
if(M2C_FIELD(arg0,s32*,0xF0))fn_801B4074(M2C_FIELD(arg0,s32*,0x2C),0x2710,0x4CE,1);
if(M2C_FIELD(arg0,s32*,0xF4))fn_801B4074(M2C_FIELD(arg0,s32*,0x2C),0x2710,0x4D8,1);
if(M2C_FIELD(arg0,s32*,0xF8))fn_801B4074(M2C_FIELD(arg0,s32*,0x2C),0x2710,0x4E2,1);
for(i=0,j=0,owner=r27;i<r24;owner=(u8*)owner+4,i++){
if ((u32)__cntlzw(fn_801C113C(*(void**)owner)) >> 5){
p=*(void**)owner;
if(M2C_FIELD(p,s32*,0x94)!=0x4E21){
o=(u8*)arg0+j*16;
M2C_FIELD(o,f32*,0x40)=M2C_FIELD(p,f32*,0xBC);
M2C_FIELD(o,f32*,0x44)=M2C_FIELD(p,f32*,0xC0);
M2C_FIELD(o,f32*,0x48)=M2C_FIELD(p,f32*,0xC4);
M2C_FIELD(o,f32*,0x4C)=M2C_FIELD(p,f32*,0xC8);
if(++j==10)j=9;
}}}
fn_801A1880(0x40);
p=M2C_FIELD(arg0,void**,0x2C);
ActorVt_v44(p,0x19,1);
fn_801BFED8(M2C_FIELD(arg0,void**,0x2C),M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s16*,0x7E));
M2C_FIELD(arg0,s32*,0x34)=4;
M2C_FIELD(arg0,f32*,0x38)=lbl_805726D0;
M2C_FIELD(arg0,s32*,0x3C)=0;

    case 4:
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)step=lbl_805726D0;
else step=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x38)+=step;
i=++M2C_FIELD(arg0,s32*,0x3C);
if(i==0x88)((M2C_UNK (*)(void*,s32))fn_801C19C8)(M2C_FIELD(arg0,void**,0x2C),0x14);
else if(i==0x95)((M2C_UNK (*)(void*,s32))fn_801C19C8)(M2C_FIELD(arg0,void**,0x2C),0x15);
else if(i==0xBB)((M2C_UNK (*)(void*,s32))fn_801C19C8)(M2C_FIELD(arg0,void**,0x2C),0x16);
else if(i==0x165 && M2C_FIELD(arg0,s32*,0xF8)){
p=M2C_FIELD(arg0,void**,0x2C);ActorVt_v44(p,0x1B,1);}
else if(i==0x16F && M2C_FIELD(arg0,s32*,0xF4)){
p=M2C_FIELD(arg0,void**,0x2C);ActorVt_v44(p,0x1C,1);}
else if(i==0x17D && M2C_FIELD(arg0,s32*,0xF0)){
p=M2C_FIELD(arg0,void**,0x2C);ActorVt_v44(p,0x1D,1);}
p=(void*)fn_8036B098(M2C_FIELD(object.p,void**,0x1A8),0);
fn_801C8D28(object.p);
fn_8039E2A8(work.matrix2,(u8*)object.p+0x150,p);
fn_8039E528(work.matrix3,work.matrix2);
for(i=0,j=0;i<r24;r27=(u8*)r27+4,i++){
if ((u32)__cntlzw(fn_801C113C(*(void**)r27)) >> 5){
p=*(void**)r27;
if(M2C_FIELD(p,s32*,0x94)!=0x4E21){
fn_803A11D0((f32*)&work.transformed,(f32*)((u8*)arg0+j*16+0x40),(s32)work.matrix3);
p=*(void**)r27;
M2C_FIELD(p,f32*,0xBC)=work.transformed.x;
M2C_FIELD(p,f32*,0xC0)=work.transformed.y;
M2C_FIELD(p,f32*,0xC4)=work.transformed.z;
M2C_FIELD(p,f32*,0xC8)=work.transformed.w;
M2C_FIELD(p,u32*,0xA4)|=0x2000000;
M2C_FIELD(p,u32*,0xB0)|=0x40;
if(++j==10)j=9;
}}}
if(!(M2C_FIELD(arg0,f32*,0x38)>lbl_805726E0))break;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x248)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x24C)=2;
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C);
M2C_FIELD(p,f32*,0xBC)=M2C_FIELD(arg0,f32*,0xE0);
M2C_FIELD(p,f32*,0xC0)=M2C_FIELD(arg0,f32*,0xE4);
M2C_FIELD(p,f32*,0xC4)=M2C_FIELD(arg0,f32*,0xE8);
M2C_FIELD(p,f32*,0xC8)=M2C_FIELD(arg0,f32*,0xEC);
M2C_FIELD(p,u32*,0xA4)|=0x2000000;
M2C_FIELD(p,u32*,0xB0)|=0x40;
fn_801B28A4(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x46C));
fn_801B28A4((s32)object.p);
M2C_FIELD(object.p,u32*,0xB0)|=4;
M2C_FIELD(object.p,u32*,0xAC)&=~0x200;
M2C_FIELD(arg0,f32*,0x38)=lbl_805726D0;
if(M2C_FIELD(arg0,s32*,0xF0)){
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
o=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
fn_801C410C(o,M2C_FIELD(p,s32*,0x90),4,0);
}
owner=M2C_FIELD(arg0,void**,0x2C);
if(!M2C_FIELD(owner,void**,0x21C))resource=NULL;
else{
index=fn_801B2D10(owner,0x43);
data=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(entry){if(!M2C_FIELD(entry,u8*,9))resource=NULL;else resource=M2C_FIELD(entry,void**,4);}
else resource=NULL;
}
eff=fn_801B3700(M2C_FIELD(arg0,void**,0x2C),(s32)resource,0x2B5C,1);
if(eff)fn_801B3040(eff,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x46C),s32*,0x90),-1);
M2C_FIELD(arg0,s32*,0x34)=5;
break;
    case 5:
        p = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
        if (!fn_801C4220(p)) break;
        if (M2C_FIELD(arg0,s32*,0xF4)) {
            p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
            o=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
            fn_801C410C(o,M2C_FIELD(p,s32*,0x90),4,0);
        }
        M2C_FIELD(arg0,s32*,0x34)=6;
        break;
    case 6:
        p = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
        if (!fn_801C4220(p)) break;
        if (M2C_FIELD(arg0,s32*,0xF8)) {
            p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
            o=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
            fn_801C410C(o,M2C_FIELD(p,s32*,0x90),4,0);
        }
        M2C_FIELD(arg0,s32*,0x34)=7;
        break;
    case 7:
p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
if(!fn_801C4220(p))break;
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(p && M2C_FIELD(arg0,s32*,0xF0)){
work.offset.x=lbl_805726E4;work.offset.y=lbl_805726E8;work.offset.z=lbl_805726EC;work.offset.w=lbl_805726DC;
o=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
o=(void*)fn_801866F0(o,4);
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))fn_80142D94)(o,&work.position,(u8*)M2C_FIELD(p,void**,0x238)+0x294,&work.offset,0,2,lbl_805726F0);
work.position.x+=lbl_805726F4;
M2C_FIELD(p,f32*,0xBC)=work.position.x;
M2C_FIELD(p,f32*,0xC0)=work.position.y;
M2C_FIELD(p,f32*,0xC4)=work.position.z;
M2C_FIELD(p,f32*,0xC8)=work.position.w;
ResetPlacement80108E04(p);
}
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
if(p && M2C_FIELD(arg0,s32*,0xF4)){
work.offset.x=lbl_805726F8;work.offset.y=lbl_805726FC;work.offset.z=lbl_80572700;work.offset.w=lbl_805726DC;
o=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
o=(void*)fn_801866F0(o,4);
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))fn_80142D94)(o,&work.position,(u8*)M2C_FIELD(p,void**,0x238)+0x294,&work.offset,0,2,lbl_805726F0);
work.position.x+=lbl_805726F4;
M2C_FIELD(p,f32*,0xBC)=work.position.x;
M2C_FIELD(p,f32*,0xC0)=work.position.y;
M2C_FIELD(p,f32*,0xC4)=work.position.z;
M2C_FIELD(p,f32*,0xC8)=work.position.w;
ResetPlacement80108E04(p);
}
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
if(p && M2C_FIELD(arg0,s32*,0xF8)){
work.offset.x=lbl_80572704;work.offset.y=lbl_80572708;work.offset.z=lbl_8057270C;work.offset.w=lbl_805726DC;
o=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
o=(void*)fn_801866F0(o,4);
((s32 (*)(void*,void*,void*,void*,s32,s32,f32))fn_80142D94)(o,&work.position,(u8*)M2C_FIELD(p,void**,0x238)+0x294,&work.offset,0,2,lbl_805726F0);
work.position.x+=lbl_805726F4;
M2C_FIELD(p,f32*,0xBC)=work.position.x;
M2C_FIELD(p,f32*,0xC0)=work.position.y;
M2C_FIELD(p,f32*,0xC4)=work.position.z;
M2C_FIELD(p,f32*,0xC8)=work.position.w;
ResetPlacement80108E04(p);
}
M2C_FIELD(arg0,s32*,0x3C)=0;
M2C_FIELD(arg0,s32*,0x34)=8;
break;
    case 8:
        effect2=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
        res=0;
        if(!effect2) break;
        for(i=0;i<r24;r27=(u8*)r27+4,i++){
            p=*(void**)r27;
            res2=0;
            if(fn_801CC084(M2C_FIELD(p,s32*,0x94))==1 || fn_801CC084(M2C_FIELD(p,s32*,0x94))==2)res2=1;
            if(res2){
                p=*(void**)r27;
                if(M2C_FIELD(p,u32*,0x454)==3){
                    fn_801AF86C((s32)effect2,M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90),M2C_FIELD(p,s32*,0x90),lbl_805726D0);
                    M2C_FIELD(p,u32*,0xA4)|=0x8000;
                    res=1;
                }
            }
        }
        if(res){
            NotifyV14((u8 *)arg0 + 0x14, 14);
            M2C_FIELD(arg0,s32*,0x34)=9;
        }else M2C_FIELD(arg0,s32*,0x34)=10;
        break;
    case 9:
        if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)==2) break;
        M2C_FIELD(arg0,s32*,0x34)=10;

    case 10:
        ++M2C_FIELD(arg0,s32*,0x3C);
if(M2C_FIELD(arg0,s32*,0xF0) && M2C_FIELD(arg0,s32*,0x3C)>10) {
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(p) {
NudgeActorPos80108E04(p);
}}
if(M2C_FIELD(arg0,s32*,0xF4) && (u32)(M2C_FIELD(arg0,s32*,0x3C)-6)<=18) {
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
if(p) {
NudgeActorPos80108E04(p);
}}
if(M2C_FIELD(arg0,s32*,0xF8) && M2C_FIELD(arg0,s32*,0x3C)<20) {
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
if(p) {
NudgeActorPos80108E04(p);
}}
if(M2C_FIELD(arg0,s32*,0x3C)>30){
if(M2C_FIELD(arg0,s32*,0xF0)){
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(p){fn_801CBE8C((s32)p);fn_801CAC58(p);}}
if(M2C_FIELD(arg0,s32*,0xF4)){
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,3,0);
if(p){fn_801CBE8C((s32)p);fn_801CAC58(p);}}
if(M2C_FIELD(arg0,s32*,0xF8)){
p=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,6,0);
if(p){fn_801CBE8C((s32)p);fn_801CAC58(p);}}
M2C_FIELD(arg0,s32*,0x34)=11;
M2C_FIELD(arg0,u32*,4)|=0x8000000;
}
break;
    }
}
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma pop

#pragma dont_inline off

s32 fn_8010A2B0(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8010A2C8(void *arg0, s32 arg1) {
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

s32 fn_8010A2FC(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_80108C0C();
    s32 temp_r3;
    void *var_r4;

    if (arg1 == 0xA) {
        temp_r3 = fn_8000D760(0xFC);
        if (temp_r3 != 0) {
            var_r4 = arg0;
            if (arg0 != NULL) {
                var_r4 = (u8 *) arg0 + 0x34;
            }
            temp_r3 = fn_80108C0C(temp_r3, var_r4, M2C_FIELD(arg0, s32 *, 0x4C));
        }
        return temp_r3;
    }
    return 0;
}

#pragma dont_inline on
M2C_UNK fn_8010A35C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010A3D4(void *arg0, s32 arg1) {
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
void *fn_8010A444(void *arg0, s32 arg1) {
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

void fn_8010A4B0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010A35C(void *, s32);
    fn_8010A35C((void *)(arg0 - 0x34), arg1);
}

void fn_8010A4B8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010A3D4(void *, s32);
    fn_8010A3D4((void *)(arg0 - 0x34), arg1);
}

void fn_8010A4C0(s32 arg0) {
    M2C_UNK fn_80108D5C();
    fn_80108D5C(arg0 - 0x14);
}

void fn_8010A4C8(s32 arg0, s32 arg1) {
    void *fn_8010A444(void *, s32);
    fn_8010A444((char *) arg0 - 0x34, arg1);
}

void fn_8010A4D0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010A540();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8010A540(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FB750[];
void *fn_8010A540(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB750;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB750 + 0x38;
    return arg0;
}

void fn_8010A584(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A6);
    fn_801A47CC(arg0);
}

#pragma cplusplus on
extern "C" void *fn_8010A87C(void *);
extern "C" s32 fn_8010A5C0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 n;
    u32 idx;
    void *tbl;
    u8 *entry;
    void *r;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x186A6) == 0) {
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    var_r4 = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        entry = (u8 *)NULL;
                    } else {
                        entry = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (entry != NULL) {
                        if (entry[9] <= 1) {
                            var_r4 = 0;
                        } else {
                            var_r4 = M2C_FIELD(entry, s32 *, 4) + 0xC;
                        }
                    } else {
                        var_r4 = 0;
                    }
                }
                r = fn_801B3700(arg0, var_r4, 0x186A6, 1);
                ((V4 *)((u8 *)r + 0x14))->v03(M2C_FIELD(arg0, s32 *, 0x94) == 0x1772 ? 10 : 0x14, 1);
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A6);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x186A6);
    }
    if (arg1 == 0xE) {
        r = fn_8001787C(0xA0);
        if (r != NULL) {
            return ((s32 (*)(void *, void *, s32, s32, s32))fn_8010A87C)(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}
#pragma cplusplus reset

void fn_8010A780(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    extern s32 lbl_8056FFBC;
    extern f32 lbl_80572718;
    f32 matrix[12];
    struct { s32 x; s32 y; s32 z; s32 w; } v;
    void *owner;
    void *temp;
    s32 base;

    if (arg1 == 0x10) {
        owner = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        temp = M2C_FIELD(owner, void **, 0x46C);
        if (temp != NULL) {
            owner = temp;
        }
        fn_8039E28C(matrix);
        v.z = 0;
        v.x = 0;
        v.y = 0;
        v.w = 0;
        *(f32 *) &v.z = lbl_80572718;
        fn_8039E338(matrix, matrix, &v);
        base = lbl_8056FFBC;
        fn_8039E28C((u8 *) (base + 0xB80));
        fn_8039E338((u8 *) (base + 0xB80), (u8 *) (base + 0xB80), (u8 *) owner + 0xBC);
        fn_8039EA48((u8 *) (base + 0xB80), (u8 *) (base + 0xB80), M2C_FIELD(owner, s32 *, 0xEC), M2C_FIELD(owner, s32 *, 0xF0), M2C_FIELD(owner, s32 *, 0xF4));
        fn_8039E414((u8 *) (base + 0xB80), (u8 *) (base + 0xB80));
        fn_8039E2A8((u8 *) (base + 0xB80), matrix, (u8 *) (base + 0xB80));
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
        return;
    }
    ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
}

void *fn_8010A87C(void *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    extern u8 lbl_803FB6F0[];

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FB6F0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FB6F0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 1;
    M2C_FIELD(arg0, s32 *, 0x94) = 2;
    M2C_FIELD(arg0, s32 *, 0x98) = 3;
    M2C_FIELD(arg0, s32 *, 0x9C) = 4;
    M2C_FIELD(arg0, s32 *, 0x48) |= 0x110;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801B3A84(s32 arg0, s32 arg1);
extern "C" s32 fn_8039E1C8(s32);
extern "C" const s32 lbl_803BCA40[];
extern "C" void fn_8010A8F8(void *arg0) {
    const s32 *var_r31;
    u32 var_r30;

    var_r31 = lbl_803BCA40;
    var_r30 = 0;
    do {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(*var_r31);
        var_r30++;
        var_r31 += 2;
    } while (var_r30 < 10);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A1);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A2);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A3);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A4);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A5);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    fn_8018CC3C(arg0);
}

#pragma dont_inline off
#pragma cplusplus on
extern "C" void fn_8010A9B8(void *arg0, s32 arg1) {
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_8036AE90(s32,s32);
M2C_UNK fn_8036AEF4(s32,s32);
M2C_UNK fn_8036AF20(s32,s32);
M2C_UNK fn_801C0370(s32);
M2C_UNK fn_801C19C8(void *,s32);
M2C_UNK fn_8039E3D0(s32,s32,void *);
extern const s32 lbl_803BCA40[];
u8 mat[0x30]; UnkVec4_1045 vec;
s32 variant0,variant; void *anim0,*anim,*effect0,*effect,*entry,*data,*owner1,*owner2,*owner3,*owner4,*owner5,*owner6,*owner7,*owner0; u32 index; s32 variant1;
if ((u32)(arg1-0x2C)<=4) {
anim0=GetActorAnimationA9B8(M2C_FIELD(arg0,void**,0x4C),0x44,M2C_FIELD(arg0,s32*,0x88));
if(anim0) {
owner1=M2C_FIELD(arg0,void **,0x4C); M2C_FIELD(owner1,s32 *,0x1B8)=M2C_FIELD(owner1,s32 *,0x1B4);
M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x1B4)=0x44;
owner2=M2C_FIELD(arg0,void **,0x4C); M2C_FIELD(owner2,s32 *,0x1C0)=M2C_FIELD(owner2,s32 *,0x1BC);
owner3=M2C_FIELD(arg0,void **,0x4C);
if(!M2C_FIELD(owner3,void **,0x21C)) entry=0; else {
index=fn_801B2D10(owner3,0x44); data=M2C_FIELD(owner3,void **,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void **,0x18),u32 *,0x8)) entry=0; else entry=(u8*)M2C_FIELD(data,void **,0x1C)+index*12;
}
M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x1BC)=entry;
fn_8036AE90(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x1A8),M2C_FIELD(anim0,s32 *,0x0));
fn_8036AEF4(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x1A8),M2C_FIELD(anim0,s32 *,0x4));
fn_8036AF20(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x1A8),M2C_FIELD(anim0,s32 *,0xC));
owner4=M2C_FIELD(arg0,void **,0x4C); M2C_FIELD(owner4,u32 *,0xA4)|=0x2000000; M2C_FIELD(owner4,u32 *,0xB0)|=0x40;
fn_801C0370(M2C_FIELD(arg0,s32 *,0x4C));
owner5=M2C_FIELD(arg0,void **,0x4C); variant1=M2C_FIELD(arg0,s32 *,0x88);
if(!M2C_FIELD(owner5,void **,0x21C)) anim=0; else {
index=fn_801B2D10(owner5,0x44); data=M2C_FIELD(owner5,void **,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void **,0x18),u32 *,0x8)) entry=0; else entry=(u8*)M2C_FIELD(data,void **,0x1C)+index*12;
if(entry) { if((u8)variant1>=M2C_FIELD(entry,u8 *,0x9)) anim=0; else anim=(u8*)M2C_FIELD(entry,void **,0x4)+(u8)variant1*12; } else anim=0;
}
effect0=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),(s32)anim,M2C_FIELD(arg0,s32 *,0x60)+0x186A1,0);
if(effect0) { if(arg1==0x30) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(effect0,s32 *,0xEC),M2C_FIELD(arg0,s32 *,0x88)+15,1); fn_801B3040(effect0,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),-1); }
fn_801B3A84(M2C_FIELD(arg0,s32 *,0x4C),0x186A0);
owner6=M2C_FIELD(arg0,void **,0x4C);
if(!M2C_FIELD(owner6,void **,0x21C)) anim=0; else {
index=fn_801B2D10(owner6,0x43); data=M2C_FIELD(owner6,void **,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void **,0x18),u32 *,0x8)) entry=0; else entry=(u8*)M2C_FIELD(data,void **,0x1C)+index*12;
if(entry) { if(M2C_FIELD(entry,u8 *,0x9)==0) anim=0; else anim=M2C_FIELD(entry,void **,0x4); } else anim=0;
}
effect=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),(s32)anim,0x186A0,1);
if(effect) {
fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(effect,s32 *,0xEC),M2C_FIELD(arg0,s32 *,0x88)+10,1);
owner7=M2C_FIELD(arg0,void **,0x4C);
if(M2C_FIELD(owner7,s32 *,0x94)==0x1771) {
fn_801C8D28(owner7); vec=lbl_803BCA30; vec.x=lbl_8057271C;
fn_8039E3D0((s32)mat,(s32)owner7+0x150,&vec);
fn_8039E270((u8*)effect+0x114,mat); M2C_FIELD(effect,u32 *,0xE8)|=2;
} else { fn_801C8D28(owner7); fn_8039E270((u8*)effect+0x114,(u8*)owner7+0x150); M2C_FIELD(effect,u32 *,0xE8)|=2; }
}
variant=M2C_FIELD(arg0,s32 *,0x88);
if(variant>=0 && (u32)variant<10) {
M2C_FIELD(arg0,ActorVt**,0x4C)->v44(lbl_803BCA40[variant*2],1,-1);
fn_801C19C8(M2C_FIELD(arg0,void **,0x4C),lbl_803BCA40[M2C_FIELD(arg0,s32 *,0x88)*2+1]);
}
}
}
}
#pragma cplusplus reset
extern "C" s32 fn_8010ADE0(void *arg0) {
    u32 n;
    u32 c;
    s32 i;
    s32 result;
    u8 *p;

    if (M2C_FIELD(arg0, u32 *, 0x60) == 4) {
        return M2C_FIELD(arg0, s32 *, 0x8C) + 5;
    }
    c = 4 - M2C_FIELD(arg0, u32 *, 0x60);
    n = (u32) fn_8039E1C8(c + 1);
    if (n > 4U) {
        if ((s32) n > 4) {
            n = 4;
        }
        if ((s32) n < 0) {
            n = 0;
        }
    }
    p = (u8 *) arg0 + n * 4;
    result = M2C_FIELD(p, s32 *, 0x8C);
    for (i = n + 1; i < 5; i++) {
        p = (u8 *) arg0 + i * 4;
        M2C_FIELD(p, s32 *, 0x88) = M2C_FIELD(p, s32 *, 0x8C);
    }
    return result;
}

extern "C" void fn_8010AF74(void *arg0) {
extern M2C_UNK lbl_8056FF88;
extern const f32 lbl_80572720,lbl_80572724,lbl_80572728,lbl_8057272C,lbl_80572730,lbl_80572734,lbl_80572738,lbl_8057273C,lbl_80572740,lbl_80572744,lbl_80572748,lbl_8057274C,lbl_80572750;
void **list; void *self; u32 i,count; void *actor;
s32 a,b,j,kind; u32 mode; f32 start,end,distance,value,angle;
self=arg0;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
list=(void**)(lbl_8056FFBC+0xBB4);
if(lbl_8056FF88)arg0=M2C_FIELD(lbl_8056FF88,void**,0x88);else arg0=NULL;
if(arg0){
M2C_FIELD(self,s32*,0x88)=fn_8010ADE0(self);
fn_801AF97C(arg0,0);
for(i=0;i<count;i++,list++){
actor=*list;
kind=M2C_FIELD(self,s32*,0x88);
switch(kind){
case 0:case 5: { s32 a,b;
angle=lbl_80572724;
mode=M2C_FIELD(self,u32*,0x60);
if(mode==4)angle+=lbl_80572728;
a=M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0x90);b=M2C_FIELD(actor,s32*,0x90);
distance=fn_801AFD10(arg0,M2C_FIELD(self,void**,0x4C),actor,0,mode,1);
fn_801AF724(arg0,a,b,0,1,angle,distance,lbl_80572720);
break; }
case 1:case 3:case 6:case 8:
start=(kind==1 || kind==6)?lbl_8057272C:lbl_80572730;
end=(kind==1 || kind==6)?lbl_80572734:lbl_80572738;
mode=M2C_FIELD(self,u32*,0x60);
if(mode==4){start+=lbl_80572728;end+=lbl_80572728;}
distance=fn_801AFD10(arg0,M2C_FIELD(self,void**,0x4C),actor,0,mode,1);
angle=end-start;
for(j=0;j<8;j++){
value=start+fn_8039E128(angle*lbl_8057273C);
fn_801AF724(arg0,M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0x90),M2C_FIELD(actor,s32*,0x90),0,1,value,j==0?distance:lbl_80572720,lbl_80572720);
start+=angle*lbl_8057273C;
}
break;
case 2:case 4:case 7:case 9: { s32 b,a;
value=M2C_FIELD(actor,f32*,0xBC)-M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0xBB4),f32*,0xBC);
if(value>lbl_80572740)value=lbl_80572740;
if(value<lbl_80572744)value=lbl_80572744;
angle=lbl_80572730*((lbl_80572748+value)/lbl_8057274C)+lbl_80572750;
mode=M2C_FIELD(self,u32*,0x60);
if(mode==4)angle+=lbl_80572728;
b=M2C_FIELD(actor,s32*,0x90);a=M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0x90);
distance=fn_801AFD10(arg0,M2C_FIELD(self,void**,0x4C),actor,0,mode,1);
fn_801AF724(arg0,a,b,0,1,angle,distance,lbl_80572720);
break; }
}
}
}
}

#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_8010B2C4(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010B33C(void *arg0, s32 arg1) {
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

void fn_8010B3AC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010B2C4(void *, s32);
    fn_8010B2C4((void *)(arg0 - 0x34), arg1);
}

void fn_8010B3B4(s32 arg0, s32 arg1) {
    void fn_8010A780(void *, s32);
    fn_8010A780((void *)(arg0 - 0x34), arg1);
}

void fn_8010B3BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010B33C(void *, s32);
    fn_8010B33C((void *)(arg0 - 0x34), arg1);
}

void fn_8010B3C4(s32 arg0, s32 arg1) {
    void fn_8010A9B8(void *, s32);
    fn_8010A9B8((void *)(arg0 - 0x34), arg1);
}

void fn_8010B3CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010B43C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_8010B43C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8010B43C(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern u8 lbl_803FB980[];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FB980;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FB980 + 0x38;
    fn_8037EEDC((s32) arg0 + 0x4CC, 0, 4);
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    return arg0;
}

s32 fn_8010B4A0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8010BA78(void *);
    void *fn_8001787C(s32);
    void *fn_8010BB70();
    void *fn_8010BEE0();
    void *obj;
    u32 flags;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 14) {
        if (fn_8010BA78(arg0) != 0) {
            flags = M2C_FIELD(arg0, u32 *, 0xA4);
            M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
            M2C_FIELD(arg0, u32 *, 0xA4) = flags & ~0x04000000;
            obj = fn_8001787C(0x88);
            if (obj != NULL) {
                obj = fn_8010BEE0(obj, arg0, arg1, arg2, arg3);
            }
            return (s32)obj;
        }
        flags = M2C_FIELD(arg0, u32 *, 0xA4);
        M2C_FIELD(arg0, s32 *, 0x4D0) = 1;
        M2C_FIELD(arg0, u32 *, 0xA4) = flags | 0x04000000;
        obj = fn_8001787C(0x88);
        if (obj != NULL) {
            obj = fn_8010BB70(obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    }
    return 0;
}

void *fn_8010B590(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FB838[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FB838;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FB838 + 0x38;
    }
    return temp_r3;
}

void fn_8010B5F4(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(void *, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    s32 fn_801BE694(void *, void *);
    M2C_UNK fn_801BE51C(void *);
    M2C_UNK fn_801AF86C(s32, s32, s32, f32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572758;
    void *obj;
    void *dst;
    void *src;
    s32 b;
    s32 a;
    void *r;

    if (arg1 == 0x10 && (M2C_FIELD(arg0, s32 *, 0xAC) & 2) != 0) {
        obj = M2C_FIELD(arg0, void **, 0x46C);
        if (obj != NULL) {
            fn_801C8D28(obj);
            fn_8039E528((u8 *)arg0 + 0xBC, (u8 *)obj + 0x150);
            M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
        }
    }
    fn_801BC2B8(arg0, arg1);
    switch (arg1) {
    case 0x10:
        if ((M2C_FIELD(arg0, s32 *, 0xAC) & 2) != 0 && (M2C_FIELD(arg0, s32 *, 0xA4) & 0x01000000) != 0) {
            dst = M2C_FIELD(arg0, void **, 0x46C);
            if ((M2C_FIELD(dst, s32 *, 0xA4) & 0x01000000) == 0) {
                src = (void *) M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
                if (src == NULL || (u32)src != (u32)dst) {
                    M2C_FIELD(dst, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0xBC);
                    M2C_FIELD(dst, f32 *, 0xC0) = M2C_FIELD(arg0, f32 *, 0xC0);
                    M2C_FIELD(dst, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0xC4);
                    M2C_FIELD(dst, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0xC8);
                    a = M2C_FIELD(dst, s32 *, 0xA4) | 0x02000000;
                    M2C_FIELD(dst, s32 *, 0xA4) = a;
                    b = M2C_FIELD(dst, s32 *, 0xB0) | 0x40;
                    M2C_FIELD(dst, s32 *, 0xB0) = b;
                    M2C_FIELD(dst, s32 *, 0xEC) = M2C_FIELD(arg0, s32 *, 0xEC);
                    M2C_FIELD(dst, s32 *, 0xF0) = M2C_FIELD(arg0, s32 *, 0xF0);
                    M2C_FIELD(dst, s32 *, 0xF4) = M2C_FIELD(arg0, s32 *, 0xF4);
                    M2C_FIELD(dst, s32 *, 0xF8) = M2C_FIELD(arg0, s32 *, 0xF8);
                    M2C_FIELD(dst, s32 *, 0xA4) = a;
                    M2C_FIELD(dst, s32 *, 0xB0) = b;
                    fn_801C8D28(dst);
                }
            }
        }
        break;
    case 0x44:
        if (fn_801BE694(arg0, (void *) M2C_FIELD(lbl_8056FFBC, s32 *, 0x6C)) != 0) {
            fn_801AF86C(lbl_8056FF88 != 0 ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x88) : 0,
                        M2C_FIELD((void *) M2C_FIELD(lbl_8056FFBC, s32 *, 0x6C), s32 *, 0x4C0),
                        M2C_FIELD(arg0, s32 *, 0x90), lbl_80572758);
        }
        break;
    case 0x4D:
        r = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x2A0), 0);
        if (r != NULL && fn_801BE694(arg0, r) != 0) {
            fn_801BE51C(arg0);
        }
        break;
    }
}

void fn_8010B7D4(void *arg0) {
    s32 fn_8010BA78(void *);
    M2C_UNK fn_801BF250();
    extern s32 lbl_8056FFBC;
    s32 *temp_r3;
    s32 var_r0;

    fn_801BF250(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        temp_r3 = M2C_FIELD((void *) lbl_8056FFBC, s32 **, 0xD40);
        if (temp_r3 != NULL) {
            var_r0 = *temp_r3;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (fn_8010BA78(arg0) != 0) {
                M2C_FIELD(arg0, s32 *, 0xA4) &= 0xF7FFFFFF;
            } else {
                M2C_FIELD(arg0, s32 *, 0xA4) |= 0x08000000;
            }
        }
    }
}

void fn_8010B860(void *arg0) {
    M2C_UNK fn_801C0258();
    extern const f32 lbl_803C4938[4];
    void *temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x3B4) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC) & 2) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x8C);
        M2C_FIELD(temp_r5, f32 *, 0x4EC) = lbl_803C4938[0];
        M2C_FIELD(temp_r5, f32 *, 0x4F0) = lbl_803C4938[1];
        M2C_FIELD(temp_r5, f32 *, 0x4F4) = lbl_803C4938[2];
        M2C_FIELD(temp_r5, f32 *, 0x4F8) = lbl_803C4938[3];
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4D0) != 0) {
        fn_801C0258(arg0);
        return;
    }
    temp_r5 = M2C_FIELD(arg0, void **, 0x8C);
    M2C_FIELD(temp_r5, f32 *, 0x4EC) = lbl_803C4938[0];
    M2C_FIELD(temp_r5, f32 *, 0x4F0) = lbl_803C4938[1];
    M2C_FIELD(temp_r5, f32 *, 0x4F4) = lbl_803C4938[2];
    M2C_FIELD(temp_r5, f32 *, 0x4F8) = lbl_803C4938[3];
}

s32 fn_8010B8E8(s32 arg0, s32 arg1) {
    s32 fn_801A7E28(s32, s32);
    s32 fn_801BE694();
    if (fn_801BE694() != 0) {
        return 0;
    }
    return fn_801A7E28(arg0, arg1);
}

s32 fn_8010B93C(void *arg0, s32 *arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_801BE694(void *, void *);
    extern const char lbl_803BCA90[];
    void *temp_r31;

    *arg1 = -1;
    if (M2C_FIELD(arg0, s32 *, 0xAC) & 2) {
        temp_r31 = M2C_FIELD(arg0, void **, 0x46C);
        if (fn_801BE694(arg0, temp_r31) != 0) {
            *arg1 = M2C_FIELD(temp_r31, s32 *, 0x90);
        } else {
            fn_8000ED4C((char *) lbl_803BCA90, *arg1);
        }
    }
    return 4;
}

#pragma global_optimizer off
s32 fn_8010B9B8(void *arg0, s32 *arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801BE438(s32, s32);
    extern const char lbl_803BCA90[];
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    if (*arg1 >= 0) {
        temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, *arg1);
        if ((M2C_FIELD(arg0, volatile s32 *, 0xAC) & 2) && temp_r3 != 0) {
            M2C_FIELD(arg0, s32 *, 0xAC) &= ~2;
            fn_801BE438((s32) arg0, temp_r3);
        } else {
            fn_8000ED4C((char *) (lbl_803BCA90 + 0x32), *arg1);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xAC) & 2) {
        fn_8000ED4C((char *) (lbl_803BCA90 + 0x68));
    }
    return 4;
}
#pragma global_optimizer reset
s32 fn_8010BA78(void *arg0) {
    extern s32 lbl_8056FFBC;
    s32 fn_801CC084(s32);
    u32 fn_800B4718(void *);
    void *obj;
    void *mgr;
    u32 count;
    s32 used;
    void **first;
    void **p;
    s32 id;
    s32 flag;
    s32 limit;
    u32 i;
    first = M2C_FIELD(lbl_8056FFBC, void ***, 0xD40);
    if (first != NULL) {
        obj = *first;
    } else {
        obj = NULL;
    }
    flag = fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 0;
    if (!flag) {
        return 0;
    }
    id = M2C_FIELD(obj, s32 *, 0x94);
    if (id == 1 || id == 7) {
        return 0;
    }
    if (M2C_FIELD(obj, u32 *, 0xAC) & 4) {
        return 0;
    }
    mgr = (void *)lbl_8056FFBC;
    used = 0;
    count = M2C_FIELD(mgr, u32 *, 0x3B4);
    limit = fn_800B4718((u8 *)M2C_FIELD(arg0, void **, 0x238) + 0x7AC);
    p = (void **)((u8 *)mgr + 0x228);
    for (i = 0; i < count; i++, p++) {
        if (M2C_FIELD(*p, u32 *, 0xAC) & 4) {
            used++;
            if (used >= limit) {
                return 0;
            }
        }
    }
    return 1;
}

extern u8 lbl_803FB920[];
void *fn_8010BB70(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB920;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB920 + 0x38;
    return arg0;
}

void fn_8010BBB4(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8018CC3C();

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    fn_8018CC3C(arg0);
}

void fn_8010BBF4(void *arg0,s32 arg1) {
 M2C_UNK fn_801B3A84(s32,s32);
 u32 fn_801B2D10(void*,s32);
 void *fn_801B3700(void*,s32,s32,s32);
 M2C_UNK fn_801B4074(s32,s32,s32,s32);
 M2C_UNK fn_801C8D28(void*);
 M2C_UNK fn_8039E270(void*,void*);
  void *node;
 void *p;
 void *q;
 u32 index;
 s32 id;
 if((u32)(arg1-0x2C)<=2) {
 fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),100000);
 node=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(node,void**,0x21C)==0) id=0;
 else {
 index=fn_801B2D10(node,0x43);
 p=M2C_FIELD(node,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(p,void**,0x18),u32*,8)) q=0;
 else q=(u8*)M2C_FIELD(p,void**,0x1C)+index*12;
 if(q) {if(M2C_FIELD(q,u8*,9)==0) id=0; else id=M2C_FIELD(q,s32*,4);}else id=0;
 }
 node=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),id,100000,1);
 if(node) {
 fn_801B4074(M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(node,s32*,0xEC),M2C_FIELD(arg0,s32*,0x60)*10+300,1);
 arg0=M2C_FIELD(arg0,void**,0x4C);
 fn_801C8D28(arg0);
 fn_8039E270((u8*)node+0x114,(u8*)arg0+0x150);
 M2C_FIELD(node,u32*,0xE8)|=2;
 }
 }
}

void fn_8010BD14(void *arg0) {
    f32 fn_8039E128(f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572758, lbl_8057275C, lbl_80572760, lbl_80572764, lbl_80572768, lbl_8057276C, lbl_80572770;
    u32 count;
    s32 j;
    void *item;
    void **list;
    void *mgr;
    u32 i;
    s32 mode;
    f32 step, range, one, t, lo, hi;
    f32 a, b;
    void *o;
    s32 ia, ib;

    count = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
    list = (void **) (lbl_8056FFBC + 0xBB4);
    if (lbl_8056FF88 != 0) {
        mgr = M2C_FIELD(lbl_8056FF88, void **, 0x88);
    } else {
        mgr = NULL;
    }
    if (mgr != NULL) {
        fn_801AF97C(mgr, 0);
        step = lbl_8057276C;
        one = lbl_80572770;
        for (i = 0; i < count; i++) {
            mode = M2C_FIELD(arg0, s32 *, 0x60);
            item = *list;
            switch ((u32) mode) {
            case 0:
            case 1:
                if (mode == 0) {
                    lo = lbl_8057275C;
                    hi = lbl_80572760;
                } else {
                    lo = lbl_80572764;
                    hi = lbl_80572768;
                }
                t = fn_801AFD10(mgr, M2C_FIELD(arg0, void **, 0x4C), item, 0, mode, 1);
                range = hi - lo;
                for (j = 0; j < 8; j++) {
                    a = lo + fn_8039E128(range * step);
                    b = j == 0 ? t : lbl_80572758;
                    fn_801AF724(mgr, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(item, s32 *, 0x90), 0, 1,
                                a, b, lbl_80572758);
                    lo += range * step;
                }
                break;
            case 2:
                o = M2C_FIELD(arg0, void **, 0x4C);
                ia = M2C_FIELD(o, s32 *, 0x90);
                ib = M2C_FIELD(item, s32 *, 0x90);
                fn_801AF724(mgr, ia, ib, 0, 1,
                            one, fn_801AFD10(mgr, o, item, 0, mode, 1), lbl_80572758);
                break;
            }
            list++;
        }
    }
}

void *fn_8010BEE0(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FB8C0[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FB8C0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FB8C0 + 0x38;
    *(s32 *)((char *)arg0 + 0x70) = 1;
    *(s32 *)((char *)arg0 + 0x48) |= 0x130;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8010C0B4(void *);
extern "C" M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
extern "C" void fn_8010BF38(void *arg0) {
    extern const f32 lbl_80572758;

    fn_8010C0B4(arg0);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    fn_801A5B18(M2C_FIELD(arg0, void **, 0x4C), 5, 0, 0, 1, lbl_80572758);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x44);
    ((void (*)(void *)) fn_8018CC3C)(arg0);
}
#pragma cplusplus reset
void fn_8010BFAC(void *arg0) {
    M2C_UNK fn_8010C0B4(void *);
    extern const f32 lbl_80572774;

    fn_8018CEA4();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000) && !(M2C_FIELD(arg0, f32 *, 0x64) < lbl_80572774)) {
        fn_8010C0B4(arg0);
    }
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_801B3BDC(s32);
extern "C" s32 fn_801B4334(s32, s32);
extern "C" M2C_UNK fn_8039E270(void *, void *);
extern "C" void fn_8010BFFC(void *arg0, s32 arg1) {
    extern const f32 lbl_80572778;
    void *temp_r31;
    void *temp_r30;

    if (arg1 == 0x2C) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
        M2C_FIELD(arg0, f32 *, 0x68) = lbl_80572778;
        fn_801B3BDC(M2C_FIELD(arg0, s32 *, 0x4C));
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x44, 1, -1);
        temp_r31 = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x44);
        if (temp_r31 != NULL) {
            temp_r30 = M2C_FIELD(arg0, void **, 0x4C);
            Actor_CallC8D28(temp_r30);
            fn_8039E270((u8 *) temp_r31 + 0x114, (u8 *) temp_r30 + 0x150);
            M2C_FIELD(temp_r31, s32 *, 0xE8) |= 2;
        }
    }
}
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma global_optimizer off
M2C_UNK fn_8010C0B4(void *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801BE438(s32, s32);
    extern s32 lbl_8056FFBC;
    void *temp_r3;
    if (!(((volatile u32 *)((u8 *)arg0 + 4))[0] & 1)) {
        M2C_FIELD(arg0, s32 *, 4) |= 1;
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x45, 0, -1);
        fn_801BE438(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0xBB4));
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r3, s32 *, 0xB0) |= 0x40;
        Actor_CallC8D28(M2C_FIELD(arg0, void **, 0x4C));
    }
}
#pragma pop
s32 fn_8010C13C(void *arg0, s32 arg1) {
s32 fn_801C8110(void *, s32);
switch(arg1) {
case 3: if(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0xAC)&2) return 0; break;
case 10: return !(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0xAC)&2) ? 0 : M2C_FIELD((u8 *)arg0+(arg1<<2),s32 *,0x60)<=0;
}
return fn_801C8110(arg0,arg1);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801474CC(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801B3040(void *, s32, s32);
extern "C" M2C_UNK fn_8010C1A4(void *arg0, void *arg1, s32 arg2) {
    extern u8 lbl_803FB894[];
    s32 temp_r3;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FB894;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FB894 + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x2C), 0x46, 1, -1);
    temp_r3 = fn_801B4334(M2C_FIELD(arg0, s32 *, 0x2C), 0x46);
    if (temp_r3 != 0) {
        fn_801B3040((void *) temp_r3, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), -1);
    }
    M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x1A, 1, -1);
    return (M2C_UNK) arg0;
}

#pragma dont_inline on
extern "C" M2C_UNK fn_8010C250(void *arg0, s32 arg1) {
    extern u8 lbl_803FB894[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FB894;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FB894 + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x46);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

extern "C" void fn_8010C2CC(void *arg0) {
    f32 fn_800B4758(s32);
    M2C_UNK fn_801A5B18(void *,s32,s32,s32,s32,f32);
    M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
    M2C_UNK fn_801B3688(s32,s32);
    extern s32 lbl_8056FF88, lbl_8056FFBC;
    extern const f32 lbl_80572758;
    void *obj;
    void *owner;
    f32 angle;
    switch(M2C_FIELD(arg0,s32*,0x34)) {
    case 0:
        fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),6,0,0,1,lbl_80572758);
        obj=M2C_FIELD(arg0,void**,0x2C);
        fn_801BFED8(obj,M2C_FIELD(obj,s16*,0x7E));
        M2C_FIELD(arg0,s32*,0x34)++;
        break;
    case 1:
        if(fn_801B3688(M2C_FIELD(arg0,s32*,0x2C),0x46)) {
            angle=-fn_800B4758(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x238)+0x7B4);
            owner=lbl_8056FF88 ? M2C_FIELD((void*)lbl_8056FF88,void**,0x88):0;
            obj=M2C_FIELD(arg0,void**,0x2C);
            fn_801AF724(owner,M2C_FIELD(obj,s32*,0x90),M2C_FIELD(M2C_FIELD(obj,void**,0x46C),s32*,0x90),0,1,lbl_80572758,angle,lbl_80572758);
            obj=M2C_FIELD(arg0,void**,0x2C);
            ((ActorVt *)obj)->v18(0xE);
            M2C_FIELD(arg0,s32*,0x34)++;
        }
        break;
    case 2:
        if(M2C_FIELD((void*)lbl_8056FFBC,s32*,0x10)!=2) {
            fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),5,0,0,1,lbl_80572758);
            M2C_FIELD(arg0,s32*,4)|=0x08000000;
            M2C_FIELD(arg0,s32*,0x34)++;
        }
        break;
    }
}

#pragma dont_inline off

#pragma cplusplus reset

s32 fn_8010C41C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_8010C434(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_8010C1A4(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *)fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0 + 0x34;
        }
        return fn_8010C1A4(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32)temp_r3;
}

#pragma dont_inline on
M2C_UNK fn_8010C494(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010C50C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8010C57C(void *arg0, s32 arg1) {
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
M2C_UNK fn_8010C5EC(s32 arg0, s32 arg1) {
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

void fn_8010C658(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C494(void *, s32);
    fn_8010C494((void *)(arg0 - 0x34), arg1);
}

void fn_8010C660(s32 arg0) {
    void fn_8010B5F4();
    fn_8010B5F4(arg0 - 0x34);
}

void fn_8010C668(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C50C(void *, s32);
    fn_8010C50C((void *)(arg0 - 0x34), arg1);
}

void fn_8010C670(s32 arg0) {
    void fn_8010BBF4();
    fn_8010BBF4(arg0 - 0x34);
}

void fn_8010C678(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C57C(void *, s32);
    fn_8010C57C((void *)(arg0 - 0x34), arg1);
}

void fn_8010C680(s32 arg0, s32 arg1) {
    void fn_8010BFFC(void *, s32);
    fn_8010BFFC((void *)(arg0 - 0x34), arg1);
}

void fn_8010C688(s32 arg0) {
    M2C_UNK fn_8010C250();
    fn_8010C250(arg0 - 0x14);
}

void fn_8010C690(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010C5EC(s32, s32);
    fn_8010C5EC(arg0 - 0x34, arg1);
}

void fn_8010C698(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8010C9A0(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4DC);
    if (temp_r3 != NULL) {
        fn_8010C9A0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma push
#pragma opt_propagation off
void fn_8010C708(void *arg0) {
    s32 fn_801CC49C(void *, void *);
    void fn_801C16CC(void *, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_801CBE8C(s32);
    void fn_8010C890(void *);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572780, lbl_80572784;
    struct {
        void *items[8];
        s32 spec[8];
    } buf;
    f32 f31, f30, x, z, y, f3, xs;
    u32 cursor;
    u8 *obj2;
    u8 *obj1;
    u32 count;
    unsigned i;
    void *p;
    u32 state, t;
    s32 neg, zero;

    zero = 0;
    neg = -1;
    buf.spec[0] = zero;
    buf.spec[1] = zero;
    buf.spec[3] = 8;
    buf.spec[4] = neg;
    buf.spec[5] = zero;
    buf.spec[6] = neg;
    buf.spec[7] = 4;
    buf.spec[2] = zero;
    count = fn_801CC49C(buf.items, buf.spec);
    f30 = lbl_80572780;
    f31 = lbl_80572784;
    for (i = 0, cursor = (u32)buf.items; i < count; cursor += 4, i++) {
        p = *(void **)cursor;
        state = M2C_FIELD(p, s32 *, 0x454);
        switch (state) { case 0: t=1; break; case 1: t=2; break; default: continue; }
        obj1 = (u8 *) M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x50), void **, 0x20) + state * 0x17C;
        obj2 = (u8 *) M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x50), void **, 0x20) + t * 0x17C;
        fn_801C16CC(p, t);
        f3 = M2C_FIELD(obj2, f32 *, 0x94);
        y = M2C_FIELD(obj1, f32 *, 0x94);
        f3 -= y;
        x = M2C_FIELD(p, f32 *, 0xBC);
        y = M2C_FIELD(p, f32 *, 0xC0);
        z = M2C_FIELD(p, f32 *, 0xC4);
        xs = x + f30;
        M2C_FIELD(p, f32 *, 0xBC) = xs;
        y += f3;
        M2C_FIELD(p, f32 *, 0xC0) = y;
        M2C_FIELD(p, f32 *, 0xC4) = z + f30;
        M2C_FIELD(p, f32 *, 0xC8) = f31;
        M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
        fn_801C8D28(p);
        fn_801CAC58(p);
        M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
        fn_8010C890(p);
        fn_801C8D28(p);
        fn_801CBE8C((s32) p);
    }
}
#pragma pop

#pragma global_optimizer off
void fn_8010C890(void *arg0) {
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8019C7D0(void*,u32,s32);
    M2C_UNK fn_801CAC58(void *);
    extern M2C_UNK lbl_8056FF88;
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572788;
    f32 sp8[4];
    s32 ret;
    u32 saved;

    ret = fn_801866F0((void *) (lbl_8056FF88 != 0 ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80) : 0), M2C_FIELD(arg0, s32 *, 0x454));
    if (ret != 0) {
        saved = M2C_FIELD(lbl_8056FF68, u32 *, 8);
        if (saved != (u32) M2C_FIELD(arg0, s32 *, 0x454)) {
            fn_8019C7D0((void *) lbl_8056FF88, M2C_FIELD(arg0, s32 *, 0x454), 0);
        }
        ret = ((s32 (*)(s32, f32 *, s32, Vec4 *, s32, s32, f32)) fn_80142D94)(ret, sp8, M2C_FIELD(arg0, s32 *, 0x238) + 0x294, (Vec4 *) ((u8 *) arg0 + 0xBC), 0, M2C_FIELD(arg0, s32 *, 0x45C), lbl_80572788);
        if (saved != (u32) M2C_FIELD(arg0, s32 *, 0x454)) {
            fn_8019C7D0((void *) lbl_8056FF88, saved, 0);
        }
        if (ret != 0) {
            M2C_FIELD(arg0, f32 *, 0xBC) = sp8[0];
            M2C_FIELD(arg0, f32 *, 0xC0) = sp8[1];
            M2C_FIELD(arg0, f32 *, 0xC4) = sp8[2];
            M2C_FIELD(arg0, f32 *, 0xC8) = sp8[3];
            M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
            fn_801CAC58(arg0);
        }
    }
}
#pragma global_optimizer reset
s32 fn_8010C9A0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
M2C_UNK fn_801A3E10(); u32 fn_801B2D10(void *,s32);
s32 fn_8000D760(s32); s32 fn_8036A918(s32,s32,s32);
extern u8 lbl_803FBC00[]; extern const f32 lbl_8057278C;
void *table; u32 index; void *entry; void *value; void *obj;
fn_801A3E10(arg0);
M2C_FIELD(arg0,void **,0x10)=lbl_803FBC00;
M2C_FIELD(arg0,void **,0x34)=lbl_803FBC00+0x38;
M2C_FIELD(arg0,s32 *,0x4CC)=0;
M2C_FIELD(arg0,f32 *,0x4D0)=lbl_8057278C;
M2C_FIELD(arg0,s32 *,0x4D4)=0;
M2C_FIELD(arg0,s32 *,0x4D8)=0;
if(M2C_FIELD(arg0,void **,0x21C)==NULL) value=NULL;
else {
index=fn_801B2D10(arg0,1);
table=M2C_FIELD(arg0,void **,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
if(entry!=NULL) {
if(M2C_FIELD(entry,u8 *,8)<=1) value=NULL;
else value=M2C_FIELD(entry,u8 **,0)+0x28;
} else value=NULL;
}
obj=(void *)fn_8000D760(0x150);
if(obj!=NULL) obj=(void *)fn_8036A918((s32)obj,M2C_FIELD(value,s32 *,0),M2C_FIELD(value,s32 *,12));
M2C_FIELD(arg0,void **,0x4CC)=obj;
return (s32)arg0;
}

#pragma cplusplus on
extern "C" void fn_8010CA98(void *arg0) {
    ActorVt *child;

    fn_801B3A84((s32) arg0, 0x186A3);
    fn_801B3A84((s32) arg0, 0x186A0);
    child = M2C_FIELD(arg0, ActorVt **, 0x4CC);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x4CC) = NULL;
    }
    fn_801A47CC((s32) arg0);
}

extern "C" void fn_8010CB0C(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572780;
    extern const f32 lbl_8057278C;
    f32 dec;
    void *p;

    fn_803ABC68(arg0);
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        if (M2C_FIELD(arg0, f32 *, 0x4D0) >= lbl_80572780) {
            p = lbl_8056FFC8;
            if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                dec = lbl_80572780;
            } else {
                dec = M2C_FIELD(p, f32 *, 0x50);
            }
            M2C_FIELD(arg0, f32 *, 0x4D0) = M2C_FIELD(arg0, f32 *, 0x4D0) - dec;
            if (M2C_FIELD(arg0, f32 *, 0x4D0) <= lbl_80572780) {
                M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_8057278C;
                if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
                    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), M2C_FIELD(arg0, s32 *, 0x4D4), 1);
                    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), M2C_FIELD(arg0, s32 *, 0x4D8), 0);
                }
            }
        }
        if (((s32 (*)(void *)) fn_8010DA0C)(arg0) != 0) {
            fn_801B4214((s32) arg0, 0x186A0);
            fn_801B4214((s32) arg0, 0x1ADB2);
        } else {
            fn_801B41DC((s32) arg0, 0x186A0);
            fn_801B41DC((s32) arg0, 0x1ADB2);
        }
    }
}

extern "C" void *fn_8010DA84(void *);
extern "C" void *fn_8010DC0C(void *);
#pragma use_lmw_stmw on
extern "C" s32 fn_8010CC1C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    typedef void *(*CtorFn)(void *, void *, s32, s32, s32);
    void *p;
    void *eff;
    void *tbl;
    u8 *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x186A3) == 0) {
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x43);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = (u8 *)NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (ent != NULL) {
                        if (ent[9] <= 2) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4) + 0x18;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0x186A3, 1);
                if (eff != NULL) {
                    p = M2C_FIELD(arg0, void **, 0x46C);
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *)p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *)arg0 + 0x150;
                    }
                    fn_8039E270((u8 *)eff + 0x114, pos);
                    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
                }
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A3);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x186A3);
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) p = ((CtorFn)fn_8010DA84)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 15:
        p = fn_8001787C(0xB0);
        if (p) p = ((CtorFn)fn_8010DC0C)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void *fn_8010CE14(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FBA68[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FBA68;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FBA68 + 0x38;
    }
    return temp_r3;
}

void fn_8010CE78(void *arg0) {
    s32 fn_800AA4B4(s32, M2C_UNK, M2C_UNK);
    M2C_UNK fn_801B2934(void *, s32);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, s32);
    M2C_UNK fn_8036B730(s32);
    extern s32 lbl_805709A0;
    s32 temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
        temp_r3 = fn_800AA4B4(M2C_FIELD(arg0, s32 *, 0x3EC), 1, 0);
        if (temp_r3 != 0) {
            fn_801B2934(arg0, M2C_FIELD(arg0, s32 *, 0x4CC));
            fn_80362950(lbl_805709A0);
            fn_8036298C(lbl_805709A0, temp_r3);
            fn_8036B730(M2C_FIELD(arg0, s32 *, 0x4CC));
            fn_80362968(lbl_805709A0);
        }
    }
}

void fn_8010CF00(void *arg0, s32 arg1) {
    void fn_8010CFC8(void *);
    void fn_8010D25C(void *);
    void fn_8010D304(void *);
    void fn_8010D5E4(s32);
    void fn_8010D63C();
    void fn_8010D6E4(void *);
    M2C_UNK fn_801BC2B8();

    switch (arg1) {
    case 0x0:
        fn_8010CFC8(arg0);
        break;
    case 0x10:
        fn_801B3A84((s32) arg0, 100000);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4) == arg0) {
            return;
        }
        break;
    case 0x11:
        fn_8010D6E4(arg0);
        break;
    case 0x43:
        fn_8010D25C(arg0);
        break;
    case 0x14:
        fn_8010D304(arg0);
        break;
    case 0x15:
        fn_8010D5E4((s32) arg0);
        break;
    }
    fn_801BC2B8(arg0, arg1);
    if (arg1 == 0x10) {
        fn_8010D63C(arg0);
    }
}

void fn_8010CFC8(void *arg0) {
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B3A84(s32, s32);
    void fn_8010D6E4(void *);
    extern M2C_UNK lbl_8056FFBC;
    extern void *lbl_8056FF68;
    void *entry;
    void *obj;
    s32 value;
    u32 index;

    if (M2C_FIELD(arg0, s32 *, 0x4CC) != 0) {
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B5F, 0) != 0) {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 6, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 5, 0);
        } else {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 5, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 6, 0);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B60, 0) != 0) {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 8, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 7, 0);
        } else {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 7, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 8, 0);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B61, 0) != 0) {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 4, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 3, 0);
        } else {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 3, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 4, 0);
        }
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B62, 0) != 0) {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 2, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 1, 0);
        } else {
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 1, 1);
            fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x4CC), 2, 0);
        }
    }
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0x244) != 0) {
        if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(arg0, 0x47);
            entry = M2C_FIELD(arg0, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(entry, void **, 0x18), u32 *, 8)) {
                entry = NULL;
            } else {
                entry = (u8 *)M2C_FIELD(entry, void **, 0x1C) + index * 0xC;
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
        obj = fn_801B3700(arg0, value, 0x1ADB2, 0);
        if (obj != NULL) {
            fn_801C8D28(arg0);
            fn_8039E270((u8 *)obj + 0x114, (u8 *)arg0 + 0x150);
            M2C_FIELD(obj, u32 *, 0xE8) |= 2;
        }
    }
    fn_801B3A84((s32)arg0, 0x186A0);
    fn_8010D6E4(arg0);
}

void fn_8010D25C(void *arg0) {
    extern s32 lbl_8056FFBC;
    extern f32 lbl_80572790;
    void *other;

    other = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x6C);
    if (other != NULL) {
        switch (M2C_FIELD(other, s32 *, 0x94)) {
        case 0x1B5F:
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572790;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 5;
            M2C_FIELD(arg0, s32 *, 0x4D8) = 6;
            break;
        case 0x1B60:
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572790;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 7;
            M2C_FIELD(arg0, s32 *, 0x4D8) = 8;
            break;
        case 0x1B61:
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572790;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 3;
            M2C_FIELD(arg0, s32 *, 0x4D8) = 4;
            break;
        case 0x1B62:
            M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80572790;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 1;
            M2C_FIELD(arg0, s32 *, 0x4D8) = 2;
            break;
        }
    }
}

void fn_8010D304(void *arg0) {
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
M2C_UNK fn_801C8D28(void *);
M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_8019F2E8(void*,s32,s32);
M2C_UNK fn_801A1818(s32,s32,s32,s32,f32);
extern s32 lbl_8056FFBC;
extern const f32 lbl_80572780;
void *table, *entry, *effect;
u32 index;
s32 value;
if (M2C_FIELD(lbl_8056FFBC,void**,0x6c) == arg0) {
if (!M2C_FIELD(arg0,void**,0x21c)) value = 0;
else {
index = fn_801B2D10(arg0,0x43);
table = M2C_FIELD(arg0,void**,0x21c);
if (index >= M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry = NULL;
else entry = (u8*)M2C_FIELD(table,void**,0x1c) + index*12;
if (entry) { if (M2C_FIELD(entry,u8*,9) == 0) value = 0; else value = M2C_FIELD(entry,s32*,4); }
else value = 0;
}
effect = fn_801B3700(arg0,value,0x186A2,1);
fn_801C8D28(arg0);
fn_8039E270((u8*)effect+0x114,(u8*)arg0+0x150);
M2C_FIELD(effect,u32*,0xe8) |= 2;
if (!M2C_FIELD(arg0,void**,0x21c)) value = 0;
else {
index = fn_801B2D10(arg0,0x44);
table = M2C_FIELD(arg0,void**,0x21c);
if (index >= M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry = NULL;
else entry = (u8*)M2C_FIELD(table,void**,0x1c) + index*12;
if (entry) { if (M2C_FIELD(entry,u8*,9) == 0) value = 0; else value = M2C_FIELD(entry,s32*,4); }
else value = 0;
}
effect = fn_801B3700(arg0,value,0x186A1,0);
fn_801B3040(effect,M2C_FIELD(arg0,s32*,0x90),-1);
#pragma cplusplus on
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b5f,0)) ((V4*)((u8*)effect+0x14))->v03(0x1450,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b60,0)) ((V4*)((u8*)effect+0x14))->v03(0x13ec,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b61,0)) ((V4*)((u8*)effect+0x14))->v03(0x1518,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b62,0)) ((V4*)((u8*)effect+0x14))->v03(0x14b4,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b63,0)) ((V4*)((u8*)effect+0x14))->v03(0x15e0,1);
if (fn_8019F2E8((void*)(lbl_8056FFBC+0x64),0x1b64,0)) ((V4*)((u8*)effect+0x14))->v03(0x157c,1);
#pragma cplusplus reset
fn_801A1818(0x4f,0,1,-1,lbl_80572780);
}
}

void fn_8010D5E4(s32 arg0) {
    extern s32 lbl_8056FFBC;

    if ((u32) M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x6C) == (u32) arg0) {
        fn_801B3A84(arg0, 0x186A2);
        fn_801B3A84(arg0, 0x186A1);
    }
}

void fn_8010D63C(void) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572780;
    extern const f32 lbl_80572784;
    const UnkOffsetEntry *entry;
    void *other;
    void *obj;
    UnkVec3 *pos;
    f32 y;
    s32 i;

    if (M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x68), s32 *, 0x3B4) == 0) {
        entry = lbl_803BCB28;
        other = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        for (i = 0; i < 12; i++, entry++) {
            if (entry->id == M2C_FIELD(other, s32 *, 0x94)) {
                obj = M2C_FIELD(other, void **, 0x46C);
                obj = obj != NULL ? obj : other;
                pos = (UnkVec3 *) ((u8 *) obj + 0xBC);
                y = ActorAddOffsetD63C(pos->y, entry->y);
                UnkVec3_Set(pos, pos->x + lbl_80572780, y, pos->z + lbl_80572780);
                M2C_FIELD(obj, f32 *, 0xC8) = lbl_80572784;
                M2C_FIELD(obj, s32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(obj, s32 *, 0xB0) |= 0x40;
                return;
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8010D6E4(s32 arg0) {
    s32 fn_8010D838(s32, s32);
    s32 fn_801B4334(s32, s32);
    extern const Data803BCB88 lbl_803BCB88;
    Data803BCB88 tbl = lbl_803BCB88;
    s32 count;
    UnkSelectionOwner *obj;
    s32 idx;

    count = 0;
    if (fn_8010D838(arg0, 0x1B5F) != 0) {
        count = 1;
    }
    if (fn_8010D838(arg0, 0x1B60) != 0) {
        count++;
    }
    if (fn_8010D838(arg0, 0x1B61) != 0) {
        count++;
    }
    if (fn_8010D838(arg0, 0x1B62) != 0) {
        count++;
    }
    if (fn_8010D838(arg0, 0x1B63) != 0) {
        count++;
    }
    if (fn_8010D838(arg0, 0x1B64) != 0) {
        count++;
    }
    obj = (UnkSelectionOwner *) fn_801B4334(arg0, 0x186A0);
    if (obj != NULL) {
        if (count != 0) {
            idx = count - 1;
            obj->selection.v03(tbl.v[idx], 1);
        } else {
            fn_801B3A84(arg0, 0x186A0);
        }
    }
}

#pragma cplusplus reset
s32 fn_8010D838(s32 arg0,s32 arg1) {
s32 fn_8010D9A0(s32,s32);
s32 fn_8019F2E8();
s32 fn_801B4334(s32,s32);
u32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801B3040(void *,s32,s32);
u32 fn_800B4718(void *);
extern s32 lbl_8056FFBC;
void *actor,*p,*table,*entry;
u32 index;
s32 value;
if((u32)fn_8010D9A0((s32)arg0,arg1)>5) return 0;
actor=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,arg1,0);
if(!actor) return 0;
p=(void*)fn_801B4334((s32)arg0,0x186A0);
if(!p) {
if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
else {
index=fn_801B2D10((void*)arg0,0x44);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(M2C_FIELD(entry,u8*,9)<=1U) value=0;
else value=M2C_FIELD(entry,s32*,4)+12;
} else value=0;
}
p=fn_801B3700((void*)arg0,value,0x186A0,0);
fn_801B3040(p,M2C_FIELD(arg0,s32*,0x90),-1);
}
if(!p) return 0;
SelectionSet(p,fn_800B4718((u8*)M2C_FIELD(actor,void**,0x238)+0x7AC));
return 1;
}

#pragma cplusplus reset

s32 fn_8010D9A0(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0x1B5F:
        return 0;
    case 0x1B60:
        return 1;
    case 0x1B61:
        return 2;
    case 0x1B62:
        return 3;
    case 0x1B63:
        return 4;
    case 0x1B64:
        return 5;
    default:
        return -1;
    }
}

s32 fn_8010DA0C(void) {
    s32 fn_801C1BB8();
    extern s32 lbl_8056FFBC;
    void *p;

    if (M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x44) != 0) {
        return 0;
    }
    p = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x68);
    if (p != NULL && M2C_FIELD(p, s32 *, 0x94) == 0x1B66) {
        if (M2C_FIELD(p, s32 *, 0x3F8) == 0x1A) {
            return 0;
        }
        if (fn_801C1BB8(p) == 0xA) {
            return 0;
        }
    }
    return 1;
}

void *fn_8010DA84(void *arg0) {
    M2C_UNK fn_801963BC(void *);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern u8 lbl_803FBBA0[];
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *actor;
    void *owner;
    void *pos;

    fn_801963BC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FBBA0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FBBA0 + 0x38;
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, s32 *, 0x3B4) != 3) {
        return arg0;
    }
    fn_801B3A84((s32) obj, 0x2B);
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x2B);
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
    obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x1ADB1, 0);
    actor = M2C_FIELD(arg0, void **, 0x4C);
    owner = M2C_FIELD(actor, void **, 0x46C);
    if (owner != NULL) {
        fn_801C8D28(owner);
        pos = (u8 *) owner + 0x150;
    } else {
        fn_801C8D28(actor);
        pos = (u8 *) actor + 0x150;
    }
    fn_8039E270((u8 *) obj + 0x114, pos);
    M2C_FIELD(obj, u32 *, 0xE8) |= 2;
    return arg0;
}

void fn_8010DBCC(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80196500(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x1ADB1);
    fn_80196500(arg0);
}

void *fn_8010DC0C(void *arg0) {
    M2C_UNK fn_8018D934();
    extern u8 lbl_803FBB1C[];
    extern const f32 lbl_80572780;
    extern const f32 lbl_8057278C;

    fn_8018D934();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FBB1C;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FBB1C + 0x38;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80572780;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_8057278C;
    return arg0;
}

void fn_8010DC68(void) {
    M2C_UNK fn_8018DC50();
    s32 fn_801CC724(s32);
    extern s32 lbl_8056FFBC;
    void **var_r31;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r28;
    void *temp_r3;

    fn_8018DC50();
    var_r29 = 0;
    temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0x3B4);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    while (var_r29 < temp_r30) {
        temp_r28 = *var_r31;
        if (fn_801CC724(M2C_FIELD(temp_r28, s32 *, 0x94)) == 6) {
            M2C_FIELD(temp_r28, s32 *, 0xB0) &= ~4;
        }
        var_r31++;
        var_r29++;
    }
    temp_r3 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0xB4) &= ~2;
    }
}

#pragma opt_common_subs off
void fn_8010DD08(void *arg0) {
    void fn_8018DF0C(void);
    void fn_8010DFFC(void *);
    s32 fn_801CC724(s32);
    void fn_80186400(s32, f32, f32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_80572780, lbl_8057278C, lbl_80572794, lbl_80572798, lbl_8057279C, lbl_805727A0;
    u32 count;
    void **base;
    f32 f1, f2;

    fn_8018DF0C();
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        if (M2C_FIELD(arg0, s32 *, 0xA4) == 1) {
            f1 = M2C_FIELD(arg0, f32 *, 0xA8);
            count = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0x3B4);
            base = (void **) (lbl_8056FFBC + 0x228);
            if (f1 >= lbl_80572794) {
                u32 i;
                for (i = 0; i < count; i++) {
                    void *obj = base[i];
                    if (fn_801CC724(M2C_FIELD(obj, s32 *, 0x94)) == 6) {
                        M2C_FIELD(obj, u32 *, 0xB0) &= ~4;
                    }
                }
            } else if (f1 >= lbl_80572798) {
                void *obj;
                u32 i;
                for (i = 0; i < count; i++) {
                    obj = base[i];
                    if (fn_801CC724(M2C_FIELD(obj, s32 *, 0x94)) == 6) {
                        M2C_FIELD(obj, u32 *, 0xB0) |= 4;
                    }
                }
            }
            if (!(M2C_FIELD(arg0, f32 *, 0xA8) < lbl_8057279C)) {
                fn_8010DFFC(arg0);
                M2C_FIELD(arg0, s32 *, 0xA4)++;
            }
        }
        if (lbl_8057278C != M2C_FIELD(arg0, f32 *, 0xAC)) {
            if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                f2 = lbl_80572780;
            } else {
                f2 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            }
            f1 = M2C_FIELD(arg0, f32 *, 0xAC) - f2;
            M2C_FIELD(arg0, f32 *, 0xAC) = f1;
            if (f1 < lbl_80572780) {
                M2C_FIELD(arg0, f32 *, 0xAC) = lbl_8057278C;
                fn_80186400((void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80) : 0, lbl_80572780, lbl_805727A0);
            }
        }
    }
}
#pragma opt_common_subs reset
void fn_8010DE98(void *arg0) {
    M2C_UNK fn_8018E600();
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572780;
    f32 v;
    void *p;

    fn_8018E600();
    p = lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80572780;
    } else {
        v = M2C_FIELD(p, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = M2C_FIELD(arg0, f32 *, 0xA8) + v;
}

void fn_8010DEF8(void *arg0) {
    s32 fn_801CC084(s32);
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572780;
    extern const f32 lbl_805727A4;
    void **var_r30;
    u32 temp_r29;
    u32 var_r28;
    s32 flag;
    void *temp_r3;

    var_r28 = 0;
    temp_r29 = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x3B4);
    var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    while (var_r28 < temp_r29) {
        flag = fn_801CC084(M2C_FIELD(*var_r30, s32 *, 0x94)) == 0;
        if (flag || M2C_FIELD(*var_r30, s32 *, 0x94) == 0x271A) {
            temp_r3 = *var_r30;
            M2C_FIELD(temp_r3, s32 *, 0xB0) |= 1;
        }
        var_r30++;
        var_r28++;
    }
    temp_r3 = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x21);
    if (temp_r3 != NULL) {
        if (M2C_FIELD(temp_r3, s32 *, 0x104) == 1) {
            M2C_FIELD(temp_r3, s32 *, 0xE8) |= 0x80;
        } else {
            temp_r3 = fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C));
            if (M2C_FIELD(temp_r3, s32 *, 0x104) == 1) {
                M2C_FIELD(temp_r3, s32 *, 0xE8) |= 0x80;
            }
        }
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80572780;
    M2C_FIELD(arg0, s32 *, 0xA4) = 1;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805727A4;
}

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_8010DFFC(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572780, lbl_80572784;
    extern const u8 lbl_803C4918[];
    void *q;
    void *t;
    void *cur;
    void *actor;
    u32 count;
    void **p;
    u32 i;
    f32 c3, c2, c1, c0;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 1)) {
        q = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(arg0, volatile u32 *, 4) |= 1;
        M2C_FIELD(q, u32 *, 0xB0) |= 4;
        q = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(q, u32 *, 0xB0) |= 0x80000000;
        q = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(q, f32 *, 0xBC) = lbl_80572780;
        M2C_FIELD(q, f32 *, 0xC0) = lbl_80572780;
        M2C_FIELD(q, f32 *, 0xC4) = lbl_80572780;
        M2C_FIELD(q, f32 *, 0xC8) = lbl_80572784;
        M2C_FIELD(q, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(q, u32 *, 0xB0) |= 0x40;
        fn_801C8D28(M2C_FIELD(arg0, void **, 0x4C));
        count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
        p = (void **) (lbl_8056FFBC + 0xBB4);
        c0 = M2C_FIELD((void *) lbl_803C4918, f32 *, 0);
        c1 = M2C_FIELD((void *) lbl_803C4918, f32 *, 4);
        c2 = M2C_FIELD((void *) lbl_803C4918, f32 *, 8);
        c3 = M2C_FIELD((void *) lbl_803C4918, f32 *, 0xC);
        for (i = 0; i < count; p++, i++) {
            t = M2C_FIELD(lbl_8056FFBC, void **, 0xD40);
            if (t != NULL) {
                cur = M2C_FIELD(t, void **, 0);
            } else {
                cur = NULL;
            }
            actor = *p;
            if (cur != actor) {
                M2C_FIELD(actor, u32 *, 0xB0) |= 1;
            } else {
                M2C_FIELD(actor, u32 *, 0xB0) &= ~1;
                actor = *p;
                M2C_FIELD(actor, u32 *, 0xB4) |= 2;
                actor = *p;
                M2C_FIELD(actor, f32 *, 0xBC) = c0;
                M2C_FIELD(actor, f32 *, 0xC0) = c1;
                M2C_FIELD(actor, f32 *, 0xC4) = c2;
                M2C_FIELD(actor, f32 *, 0xC8) = c3;
                M2C_FIELD(actor, u32 *, 0xA4) |= 0x2000000;
                M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
                actor = *p;
                M2C_FIELD(actor, s32 *, 0xEC) = 0;
                M2C_FIELD(actor, s32 *, 0xF0) = 0x8000;
                M2C_FIELD(actor, s32 *, 0xF4) = 0;
                M2C_FIELD(actor, s32 *, 0xF8) = count;
                M2C_FIELD(actor, u32 *, 0xA4) |= 0x2000000;
                M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
                fn_801C8D28(*p);
            }
        }
    }
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
s32 fn_8010E1D8(void *arg0, s32 arg1) {
    s32 fn_801B4334(s32, s32);
    s32 fn_801C8110(void *, s32);

    switch (arg1) {
    case 10:
        if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x1ADB2) != 0) {
            return 0;
        }
        return M2C_FIELD(arg0, s32 *, 0x8C) == 0;
    case 11:
        if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x1ADB2) == 0) {
            return 0;
        }
        return M2C_FIELD(arg0, s32 *, 0x88) == 0;
    default:
        return fn_801C8110(arg0, arg1);
    }
}

#pragma cplusplus on
#pragma scheduling 7450
#pragma opt_common_subs off
extern "C" s32 fn_8010E278(s32 self, void *arg1, s32 arg2) {
    extern const f32 lbl_80572780;
    extern void *lbl_8056FF68;
    void *arg0 = (void *) self;
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *p;
    void *actor;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FBAF0;
    s32 owner = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(arg0, u8 **, 0x14) = lbl_803FBAF0 + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572780;
    fn_801B3A84(owner, 0x1ADB2);
    obj = M2C_FIELD(arg0, void **, 0x2C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x47);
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
    p = fn_801B3700(obj, value, 0x1ADB2, 0);
    ((V4 *)((u8 *) p + 0x14))->v03(0x7D0, 1);
    actor = M2C_FIELD(arg0, void **, 0x2C);
    fn_801C8D28(actor);
    fn_8039E270((u8 *) p + 0x114, (u8 *) actor + 0x150);
    M2C_FIELD(p, u32 *, 0xE8) |= 2;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    fn_801BFED8(obj, M2C_FIELD(obj, s16 *, 0x7E));
    M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x19, 1, -1);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 1;
    }
    fn_8000ECA8(lbl_803BCBA0);
    return self;
}
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma cplusplus reset
s32 fn_8010EAA8(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    s32 fn_8010E278(s32, void *, s32);
    s32 fn_8010E650(s32, void *, s32);
    s32 p;
    void *q;

    switch (arg1) {
    case 10:
        p = fn_8000D760(0x3C);
        if (p != 0) {
            q = arg0;
            if (arg0 != NULL) {
                q = (u8 *) arg0 + 0x34;
            }
            p = fn_8010E278(p, q, M2C_FIELD(arg0, s32 *, 0x4C));
        }
        return p;
    case 11:
        p = fn_8000D760(0x3C);
        if (p != 0) {
            q = arg0;
            if (arg0 != NULL) {
                q = (u8 *) arg0 + 0x34;
            }
            p = fn_8010E650(p, q, M2C_FIELD(arg0, s32 *, 0x4C));
        }
        return p;
    }
    return 0;
}

#pragma dont_inline on
M2C_UNK fn_8010EB40(void *arg0, s32 arg1) {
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

#pragma dont_inline on
M2C_UNK fn_8010EBB8(void *arg0, s32 arg1) {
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
M2C_UNK fn_8010EC28(void *arg0, s32 arg1) {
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

#pragma dont_inline on
M2C_UNK fn_8010EC98(s32 arg0, s32 arg1) {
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

void fn_8010ED04(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010EB40(void *, s32);
    fn_8010EB40((void *)(arg0 - 0x34), arg1);
}

void fn_8010ED0C(s32 arg0) {
    void fn_8010CF00();
    fn_8010CF00(arg0 - 0x34);
}

void fn_8010ED14(s32 arg0) {
    M2C_UNK fn_8010EBB8();
    fn_8010EBB8(arg0 - 0x34);
}

void fn_8010ED1C(s32 arg0) {
    M2C_UNK fn_8010EC28();
    fn_8010EC28(arg0 - 0x34);
}

void fn_8010ED24(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010E414(void *, s32);
    fn_8010E414((void *)(arg0 - 0x14), arg1);
}

M2C_UNK fn_8010E414(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FBAF0;
        M2C_FIELD(arg0, u8 **, 0x14) = lbl_803FBAF0 + 0xC;
        fn_8000ECA8(lbl_803BCBA0 + 0x20, lbl_803BCBA0, lbl_803FBAF0);
        fn_80147574((void *)arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
extern "C" void fn_8010E498(void *arg0) {
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    extern const f32 lbl_80572780, lbl_805727A0, lbl_805727A8;
    f32 dt;
    s32 flag;
    void *p;
    void *obj;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        if (lbl_805727A0 <= M2C_FIELD(arg0, f32 *, 0x38)) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                flag = 0;
            } else {
                flag = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            }
            if (flag) {
                obj = (void *) fn_801B4334((s32) M2C_FIELD(arg0, void **, 0x2C), 0x1ADB2);
                ((Unk4CC *) ((u8 *) obj + 0x14))->v06(0x7D0);
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) < lbl_805727A8) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 1:
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x19);
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x34)++;
        break;
    case 2:
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = 0;
        }
        p = (void *)lbl_8056FFBC;
        flag = 0;
        if (M2C_FIELD(p, u32 *, 4) != 0
            || M2C_FIELD(p, u32 *, 8) != 0) {
            flag = 1;
        }
        if (flag == 0) {
            M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        }
        break;
    }
    p = lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        dt = lbl_80572780;
    } else {
        dt = M2C_FIELD(p, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x38) += dt;
}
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
extern "C" s32 fn_8010E650(s32 self, void *arg1, s32 arg2) {
    extern const f32 lbl_80572780;
    extern u8 lbl_803FBAC4[];
    extern void *lbl_8056FF68;
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801A2CF0(s32, s32, s32, f32);
    void *entry;
    void *p;
    void *res;
    s32 obj;

    fn_801474CC((void *) self, (s32) arg1, 0xB, arg2);
    obj = M2C_FIELD(self, s32 *, 0x2C);
    M2C_FIELD(self, u8 **, 0x10) = lbl_803FBAC4;
    M2C_FIELD(self, u8 **, 0x14) = lbl_803FBAC4 + 0xC;
    M2C_FIELD(self, s32 *, 0x34) = 0;
    M2C_FIELD(self, f32 *, 0x38) = lbl_80572780;
    fn_801B1148(obj, 0x45, 0, -1);
    res = FindObject(0x1B65);
    if (res != NULL) {
        entry = GetActorResourceA9B8(M2C_FIELD(self, void **, 0x2C), 0x46);
        if (M2C_FIELD(entry, u8 *, 8) == 0) {
            p = NULL;
        } else {
            p = M2C_FIELD(entry, void **, 0);
        }
        fn_801B27DC(res, M2C_FIELD(p, s32 *, 4));
    }
    fn_801B3A84(M2C_FIELD(self, s32 *, 0x2C), 0x1ADB2);
    fn_801B41DC(M2C_FIELD(self, s32 *, 0x2C), 0x186A0);
    M2C_FIELD(self, ActorVt **, 0x2C)->v44(0x1A, 1, -1);
    fn_801A2CF0(GetFieldA8(),
                M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), void **, 0x238), s32 *, 0x5E4), 0,
                M2C_FIELD(M2C_FIELD(M2C_FIELD(self, void **, 0x2C), void **, 0x238), f32 *, 0x5E8));
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 0;
    }
    fn_8000ECA8(lbl_803BCBA0 + 0x3E);
    return self;
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_801B28A4(s32);
extern "C" M2C_UNK fn_801A2FA0(s32, s32);
#pragma opt_common_subs off
extern "C" M2C_UNK fn_8010E7F8(void *arg0, s32 arg1) {
    extern u8 lbl_803FBAC4[];
    extern u8 lbl_803BCBA0[];
    void *g;
    s32 p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FBAC4;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FBAC4 + 0xC;
        p = (s32) FindObject(0x1B65);
        if (p != 0) {
            fn_801B28A4(p);
        }
        fn_801B4214(M2C_FIELD(arg0, s32 *, 0x2C), 0x186A0);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1A);
        g = (void *) lbl_8056FF88;
        if ((g ? M2C_FIELD(g, s32 *, 0xA8) : 0) != 0) {
            fn_801A2FA0(g ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0,
                        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), s32 *, 0x5E4));
        }
        fn_8000ECA8(lbl_803BCBA0 + 0x60);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma opt_common_subs reset

#pragma cplusplus reset
void fn_8010E90C(void *arg0) {
#pragma dont_inline on
void fn_8010EA5C(void *);
extern const f32 lbl_80572780, lbl_805727A0, lbl_805727AC, lbl_805727B0;
f32 dt; s32 flag; void *p;
switch(M2C_FIELD(arg0,s32 *,0x34)){
case 0:
p=M2C_FIELD(arg0,void **,0x2C);
fn_801BFED8(p,M2C_FIELD(p,s16 *,0x7E));
M2C_FIELD(arg0,f32 *,0x38)=lbl_80572780;
M2C_FIELD(arg0,s32 *,0x34)++;
case 1:
if(lbl_805727A0<=M2C_FIELD(arg0,f32 *,0x38)){
if(!lbl_8056FF40 || !fn_80188764()) flag=0;
else flag=(M2C_FIELD(lbl_8056FF40,u64 *,0x80)&0x200020)!=0;
if(flag){
fn_8010EA5C(arg0);
M2C_FIELD(arg0,s32 *,0x34)++;
break;
}}
if(M2C_FIELD(arg0,f32 *,0x38)>=lbl_805727AC) fn_8010EA5C(arg0);
if(M2C_FIELD(arg0,f32 *,0x38)<lbl_805727B0) break;
M2C_FIELD(arg0,s32 *,0x34)++;
case 2:
M2C_FIELD(arg0,u32 *,4)|=0x08000000;
break;
}
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000U) dt=lbl_80572780;
else dt=M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
M2C_FIELD(arg0,f32 *,0x38)+=dt;
}
#pragma opt_common_subs off
void fn_8010EA5C(void *arg0) {
    if (*(volatile u32 *)((u8 *)arg0 + 4) & 1) {
        return;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 1;
    fn_8010C708(arg0);
}
#pragma opt_common_subs reset
#pragma push
#pragma optimization_level 4
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma opt_dead_code on
#pragma peephole on
s32 fn_8010EA7C(void *arg0, s32 arg1) {
#pragma opt_dead_code on
#pragma peephole on
#pragma pop
    s32 fn_801C8284(void *, s32);

    switch (arg1) {
    case 10:
        return 0;
    case 11:
        return 0;
    default:
        return fn_801C8284(arg0, arg1);
    }
}
#pragma global_optimizer reset
void fn_8010ED2C(s32 arg0, s32 arg1) {
#pragma dont_inline on
    M2C_UNK fn_8010E7F8(void *, s32);
    fn_8010E7F8((void *)(arg0 - 0x14), arg1);
}

void fn_8010ED34(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010EC98(s32, s32);
    fn_8010EC98(arg0 - 0x34, arg1);
}

void fn_8010ED3C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010EEB8();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8010EEB8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

typedef struct {
    s32 id;
    u8 data[0x10];
    s32 val;
} Entry_803BCC20;

const void *fn_8010EDAC(s32 arg0) {
    extern const Entry_803BCC20 lbl_803BCC20[6];
    extern const u8 lbl_803C4918[];
    const Entry_803BCC20 *p = (const void *) lbl_803BCC20;

    if (p[0].id == arg0) {
        return p[0].data;
    }
    if (p[1].id == arg0) {
        return p[1].data;
    }
    if (p[2].id == arg0) {
        return p[2].data;
    }
    if (p[3].id == arg0) {
        return p[3].data;
    }
    if (p[4].id == arg0) {
        return p[4].data;
    }
    if (p[5].id == arg0) {
        return p[5].data;
    }
    return lbl_803C4918;
}

#pragma push
#pragma auto_inline off
s32 fn_8010EE34(s32 arg0) {
    extern const Entry_803BCC20 lbl_803BCC20[6];
    const Entry_803BCC20 *p = (const void *) lbl_803BCC20;

    if (p[0].id == arg0) {
        return p[0].val;
    }
    if (p[1].id == arg0) {
        return p[1].val;
    }
    if (p[2].id == arg0) {
        return p[2].val;
    }
    if (p[3].id == arg0) {
        return p[3].val;
    }
    if (p[4].id == arg0) {
        return p[4].val;
    }
    if (p[5].id == arg0) {
        return p[5].val;
    }
    return -1;
}
#pragma pop

extern u8 lbl_803FBE00[];
void *fn_8010EEB8(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FBE00;
    *(void **)((char *)arg0 + 0x34) = lbl_803FBE00 + 0x38;
    return arg0;
}

void fn_8010EEFC(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A2);
    fn_801A47CC(arg0);
}

#pragma use_lmw_stmw on
s32 fn_8010EF38(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010F15C();
    void *fn_8010F444();
    void *fn_8010F6A4();
    typedef void *(*CtorFn)(void *, void *, s32, s32, s32);
    void *p;
    void *eff;
    void *tbl;
    u8 *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x186A2) == 0) {
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x44);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = (u8 *)NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (ent != NULL) {
                        if (ent[9] == 0) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4);
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0x186A2, 1);
                if (eff != NULL) {
                    p = M2C_FIELD(arg0, void **, 0x46C);
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *)p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *)arg0 + 0x150;
                    }
                    fn_8039E270((u8 *)eff + 0x114, pos);
                    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
                }
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A2);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x186A2);
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) p = ((CtorFn)fn_8010F15C)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 14:
        p = fn_8001787C(0x88);
        if (p) p = ((CtorFn)fn_8010F444)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 21:
        p = fn_8001787C(0x74);
        if (p) p = ((CtorFn)fn_8010F6A4)(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}

#pragma push
#pragma opt_lifetimes off
void *fn_8010F15C(void *arg0) {
    M2C_UNK fn_801963BC(void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_80371F58(void *, void *);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    extern u8 lbl_803FBDA0[];
    extern s32 lbl_8056FFBC;
    u8 matrix[0x30];
    s32 angles[4];
    f32 vec[4];
    UnkVec4_1045 copy, delta;
    void *p;
    void *obj;
    void *owner;
    void *cam;
    void *table;
    void *entry;
    void *other;
    void *src;
    u32 index;
    s32 value;

    fn_801963BC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FBDA0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FBDA0 + 0x38;
    cam = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
    fn_803A1240(&delta, (u8 *) cam + 0xBC, (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C) + 0xBC);
    copy = delta;
    vec[0] = copy.x;
    vec[1] = copy.y;
    vec[2] = copy.z;
    vec[3] = copy.w;
    fn_80371F58(angles, vec);
    angles[0] = 0;
    angles[2] = 0;
    fn_801C8D28(cam);
    fn_8039E270(matrix, (u8 *) cam + 0x150);
    fn_8039E29C(matrix);
    fn_8039EA48(matrix, matrix, angles[0], angles[1], angles[2]);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x28);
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
    p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x186A0, 0);
    fn_8039E270((u8 *) p + 0x114, matrix);
    M2C_FIELD(p, u32 *, 0xE8) |= 0x22;
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x2A);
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
    p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x186A1, 0);
    owner = M2C_FIELD(arg0, void **, 0x4C);
    other = M2C_FIELD(owner, void **, 0x46C);
    if (other != NULL) {
        fn_801C8D28(other);
        src = (u8 *) other + 0x150;
    } else {
        fn_801C8D28(owner);
        src = (u8 *) owner + 0x150;
    }
    fn_8039E270((u8 *) p + 0x114, src);
    M2C_FIELD(p, u32 *, 0xE8) |= 0x22;
    return arg0;
}
#pragma pop

#pragma use_lmw_stmw reset

void fn_8010F3F0(void *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A0);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x186A1);
    fn_80196500(arg0);
}

extern u8 lbl_803FBD40[];
void *fn_8010F444(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FBD40;
    *(void **)((char *)arg0 + 0x34) = lbl_803FBD40 + 0x38;
    return arg0;
}

void fn_8010F488(void *arg0) {
    s32 var_r3;
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    M2C_UNK fn_801B28A4(s32);
    extern s32 lbl_8056FFBC;

    var_r3 = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B65, 0, lbl_8056FFBC);
    if (var_r3 != 0) {
        fn_801B28A4(var_r3);
    }
    fn_8018CD3C(arg0);
}

#pragma push
#pragma dont_inline on
void fn_8010F4D8(void *arg0) {
M2C_UNK fn_801C8D28(void *);
M2C_UNK fn_8039E338();
extern s32 lbl_8056FFBC;
f32 matrix[12];
f32 vector[4];
void *actor;
void *dest;
void *child;
const void *id;
void *src;
fn_8018CEA4(arg0);
if (!(M2C_FIELD(arg0,u32 *,4) & 0x40000000)) {
dest=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
if (dest) {
id=fn_8010EDAC(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x94));
actor=M2C_FIELD(arg0,void **,0x4C);
child=M2C_FIELD(actor,void **,0x46C);
if(child) {fn_801C8D28(child);src=(u8 *)child+0x150;}
else {fn_801C8D28(actor);src=(u8 *)actor+0x150;}
fn_8039E338(matrix,src,id);
fn_8039E528(vector,matrix);
M2C_FIELD(dest,f32 *,0xBC)=vector[0];
M2C_FIELD(dest,f32 *,0xC0)=vector[1];
M2C_FIELD(dest,f32 *,0xC4)=vector[2];
M2C_FIELD(dest,f32 *,0xC8)=vector[3];
M2C_FIELD(dest,u32 *,0xA4)|=0x2000000;
M2C_FIELD(dest,u32 *,0xB0)|=0x40;
}
}
}
#pragma pop
void fn_8010F5C4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019F2E8();
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    void *owner;
    void *obj;
    s32 idx;
    void *entry;
    void *var;

    idx = arg1 - 0x2C;
    if ((u32) idx > 2) {
        return;
    }
    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B65, 0);
    if (obj == NULL) {
        return;
    }
    owner = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(owner, void **, 0x21C) == NULL) {
        entry = NULL;
    } else {
        u32 n = fn_801B2D10(owner, 0x43);
        void *table = M2C_FIELD(owner, void **, 0x21C);
        if (n >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + n * 0xC;
        }
    }
    if ((u8) idx >= M2C_FIELD(entry, u8 *, 8)) {
        var = NULL;
    } else {
        var = (u8 *) M2C_FIELD(entry, void **, 0) + (u8) idx * 0x28;
    }
    fn_801B27DC(obj, M2C_FIELD(var, s32 *, 4));
}

void *fn_8010F6A4(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_8010EE34(s32);
    extern u8 lbl_803FBCE8[];

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FBCE8;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FBCE8 + 0x38;
    fn_8010EE34(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94));
    return arg0;
}

#pragma dont_inline on
s32 fn_8010F6F4(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_8010F76C(void *arg0, s32 arg1) {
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
M2C_UNK fn_8010F7DC(void *arg0, s32 arg1) {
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
s32 fn_8010F84C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_8010F8BC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010F6F4(void *, s32);
    fn_8010F6F4((char *)arg0 - 0x34, arg1);
}

void fn_8010F8C4(s32 arg0) {
    M2C_UNK fn_8010F76C();
    fn_8010F76C(arg0 - 0x34);
}

void fn_8010F8CC(s32 arg0) {
    M2C_UNK fn_8010F7DC();
    fn_8010F7DC(arg0 - 0x34);
}

void fn_8010F8D4(s32 arg0, s32 arg1) {
    void fn_8010F5C4(void *, s32);
    fn_8010F5C4((void *)(arg0 - 0x34), arg1);
}

void fn_8010F8DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8010F84C(void *, s32);
    fn_8010F84C((char *)arg0 - 0x34, arg1);
}

void fn_8010F8E4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010F954();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8010F954(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8010F954(void *arg0) {
    M2C_UNK fn_801A3E10(void*);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void*);
    M2C_UNK fn_8039E270(void*,void*);
    extern u8 lbl_803FBFC4[];
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *owner;
    void *pos;
    fn_801A3E10(arg0);
    M2C_FIELD(arg0,void**,0x10)=lbl_803FBFC4;
    M2C_FIELD(arg0,void**,0x34)=lbl_803FBFC4+0x38;
    if(M2C_FIELD(arg0,void**,0x21C)==NULL) value=0;
    else {
    index=fn_801B2D10(arg0,0x43);
    table=M2C_FIELD(arg0,void**,0x21C);
    if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
    else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
    if(entry) {
    if(M2C_FIELD(entry,u8*,9)==0) value=0;
    else value=M2C_FIELD(entry,s32*,4);
    } else value=0;
    }
    obj=fn_801B3700(arg0,value,0x30D40,0);
    M2C_FIELD(obj,s32*,0x110)=0xBB8;
    owner=M2C_FIELD(arg0,void**,0x46C);
    if(owner) {fn_801C8D28(owner);pos=(u8*)owner+0x150;}
    else {fn_801C8D28(arg0);pos=(u8*)arg0+0x150;}
    fn_8039E270((u8*)obj+0x114,pos);
    M2C_FIELD(obj,u32*,0xE8)|=2;
    return arg0;
}

void fn_8010FA74(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x30D40);
    fn_801A47CC(arg0);
}

void fn_8010FAB0(s32 arg0) {
    M2C_UNK fn_801B4334(s32, s32);
    s32 fn_8010FC24();
    M2C_UNK fn_803ABC68(void *);
    s32 p;

    p = fn_801B4334(arg0, 0x30D40);
    if (p != 0) {
        if (fn_8010FC24(arg0) == 0) {
            M2C_FIELD(p, s32 *, 0xE8) |= 8;
            return;
        }
        M2C_FIELD(p, s32 *, 0xE8) &= ~8;
        fn_803ABC68((void *)arg0);
    }
}

s32 fn_8010FB2C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8010FC64(void *, void *, s32, s32, s32);
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x1A) {
        temp_r3 = fn_8001787C(0x74);
        if (temp_r3 != NULL) {
            temp_r3 = fn_8010FC64(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void *fn_8010FBC0(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FBEE8[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FBEE8;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FBEE8 + 0x38;
    }
    return temp_r3;
}

s32 fn_8010FC24(void) {
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    void *var_r3;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD((void *) lbl_8056FF88, void **, 0x80);
    } else {
        var_r3 = NULL;
    }
    if (M2C_FIELD(var_r3, s32 *, 0x4C) & 2) {
        return 0;
    }
    return M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x44) == 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80194B70(void *);
extern "C" M2C_UNK fn_801A2CF0(s32, s32, s32, f32);
extern "C" void *fn_8010FC64(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern u8 lbl_803FBF70[];
    extern const f32 lbl_803BCCB0[];

    fn_80194B70(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FBF70;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FBF70 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_803BCCB0[0];
    M2C_FIELD(arg0, s32 *, 0x70) = 6;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    fn_801A2CF0(GetFieldA8(),
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s32 *, 0x5E4), 0,
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), f32 *, 0x5E8));
    return arg0;
}
#pragma cplusplus reset

void *fn_8010FD18(void *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" M2C_UNK fn_80194C38(s32);
extern "C" M2C_UNK fn_801A2FA0(s32, s32);
#pragma push
#pragma opt_common_subs off
extern "C" void fn_8010FD84(void *arg0) {
    void *mgr;

    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    mgr = (void *) lbl_8056FF88;
    if ((mgr ? M2C_FIELD(mgr, s32 *, 0xA8) : 0) != 0) {
        fn_801A2FA0(mgr ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0,
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s32 *, 0x5E4));
    }
    fn_80194C38((s32) arg0);
}
#pragma pop
#pragma cplusplus reset

void fn_8010FE14(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80194C34(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2C24);
    fn_80194C34(arg0);
}

#pragma opt_common_subs off
#pragma opt_propagation off
void fn_8010FE50(void *arg0) {
    void *fn_801100C0(const void *);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80194C3C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 fn_80188764(void);
    extern void *lbl_8056FF40;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805727B8;
    extern const f32 lbl_805727BC;
    extern const f32 lbl_803BCCB0[];
    f32 v;
    s32 value;
    s32 index;
    s32 flag;
    void *entry;
    void *table;
    void *obj;
    void *res;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x64)) {
    case 0:
        if ((u32) M2C_FIELD(arg0, s32 *, 0x6C) >= 1) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                flag = 0;
            } else {
                flag = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            }
            if (flag) {
                while ((u32) M2C_FIELD(arg0, s32 *, 0x6C) < (u32) M2C_FIELD(arg0, s32 *, 0x70)) {
                    fn_801100C0(arg0);
                    M2C_FIELD(arg0, s32 *, 0x6C)++;
                }
                M2C_FIELD(arg0, f32 *, 0x68) = lbl_805727B8;
                M2C_FIELD(arg0, s32 *, 0x64)++;
                break;
            }
        }
        if (!(M2C_FIELD(arg0, f32 *, 0x68) > lbl_805727B8)) {
            res = fn_801100C0(arg0);
            if (res == NULL) {
                M2C_FIELD(arg0, f32 *, 0x68) = lbl_805727B8;
                M2C_FIELD(arg0, s32 *, 0x64)++;
            } else {
                obj = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
                    value = 0;
                } else {
                    index = fn_801B2D10(obj, 0x47);
                    table = M2C_FIELD(obj, void **, 0x21C);
                    if ((u32) index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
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
                obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x2C24, 0);
                fn_801C8D28(res);
                fn_8039E270((u8 *) obj + 0x114, (u8 *) res + 0x150);
                M2C_FIELD(obj, u32 *, 0xE8) |= 2;
                index = M2C_FIELD(arg0, s32 *, 0x6C) + 1;
                M2C_FIELD(arg0, s32 *, 0x6C) = index;
                if ((u32) index < (u32) M2C_FIELD(arg0, s32 *, 0x70)) {
                    M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(lbl_803BCCB0, f32 *, index * 0x14);
                } else {
                    M2C_FIELD(arg0, f32 *, 0x68) = lbl_805727BC;
                    M2C_FIELD(arg0, s32 *, 0x64)++;
                }
            }
        }
        break;
    case 1:
        if (!(M2C_FIELD(arg0, f32 *, 0x68) > lbl_805727B8)) {
            fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x42);
            fn_80194C3C(arg0);
        }
        break;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_805727B8;
    } else {
        v = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x68) -= v;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma push
#pragma opt_propagation off
void *fn_801100C0(const void *arg0) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    void *fn_801C39F0(s32, s32, s32, s32, void *, void *, s32);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK fn_801CBE8C(s32);
    M2C_UNK fn_801C8D28(void *);
    extern const f32 lbl_803BCCB0[];
    extern M2C_UNK lbl_8056FF88;
    UnkVec4_1045 vec;
    s32 rot[3];
    UnkVec4_1045 tmp;
    s32 manager;
 void *p;
 u32 w,z,y,x;
    fn_803A11D0(&tmp.x, (f32 *)((u8 *)M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C)+0xBC), (s32)(lbl_803BCCB0 + M2C_FIELD(arg0,s32 *,0x6C)*5+1));
    p = (void *)lbl_8056FF88;
    x=((u32 *)&tmp)[0]; y=((u32 *)&tmp)[1]; z=((u32 *)&tmp)[2]; w=((u32 *)&tmp)[3]; ((u32 *)&vec)[0]=x; ((u32 *)&vec)[1]=y; ((u32 *)&vec)[2]=z; ((u32 *)&vec)[3]=w;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    if (p != NULL) {
        manager = M2C_FIELD(p, s32 *, 0x88);
    } else {
        manager = 0;
    }
    p = fn_801C39F0(manager,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),0,1,&vec,rot,-1);
    if (p == NULL) return NULL;
    M2C_FIELD(p,f32 *,0xBC) = vec.x;
    M2C_FIELD(p,f32 *,0xC0) = vec.y;
    M2C_FIELD(p,f32 *,0xC4) = vec.z;
    M2C_FIELD(p,f32 *,0xC8) = vec.w;
    M2C_FIELD(p,u32 *,0xA4) |= 0x2000000;
    M2C_FIELD(p,u32 *,0xB0) |= 0x40;
    fn_801CAC58(p);
    fn_801CBE8C((s32)p);
    fn_801C8D28(p);
    return p;
}
#pragma pop

s32 fn_801101E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019F2E8(s32, s32, M2C_UNK, s32);
    s32 fn_801C8110(void *, s32);
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    void **p;
    s32 found;
    s32 unset;
    u32 count;
    u32 i;
    void *obj;

    switch (arg1) {
    case 9:
        if (((s32 (*)(void *, s32, s32)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0x271A, 0) != 0) {
            return 0;
        }
        break;
    case 10:
        if (((s32 (*)(void *, s32, s32)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0x271A, 0) == 0) {
            return 0;
        }
        found = 0;
        count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
        p = (void **) ((u8 *) lbl_8056FFBC + 0x228);
        for (i = 0; i < count; i++) {
            obj = p[i];
            if (M2C_FIELD(obj, u32 *, 0x454) == 1) {
                unset = fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 0;
                if (unset) {
                    found = 1;
                    break;
                }
            }
        }
        if (found == 0) {
            return 0;
        }
        return 1;
    }
    return fn_801C8110((void *) arg0, arg1);
}

#pragma cplusplus on
extern "C" s32 fn_8019F2E8(s32, s32, s32);
extern "C" void *fn_801102F8(void *arg0, void *arg1, s32 arg2) {
    extern u8 lbl_803FBF44[];
    extern u8 lbl_803BCD28[];
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_805727B8;
    s32 p;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FBF44;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FBF44 + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727B8;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    p = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x271A, 0);
    if (p == 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = 6;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
    for (;;) {
        M2C_FIELD(p, s32 *, 0xB0) |= 1;
        p = fn_8019F2E8(lbl_8056FFBC + 0x64, 0x271A, M2C_FIELD(arg0, s32 *, 0x3C));
        if (p == 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x3C)++;
    }
    fn_801A2CF0((lbl_8056FF88 != 0) ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0,
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), s32 *, 0x5EC),
                0,
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), f32 *, 0x5F0));
    fn_8000ECA8(lbl_803BCD28);
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801A2FA0(s32,s32);
#pragma opt_common_subs off
extern "C" void *fn_80110400(void *arg0,s32 arg1) {
#pragma dont_inline on
    extern u8 lbl_803FBF44[];
    extern u8 lbl_803BCD28[];
    void *g;
    if (arg0!=NULL) {
        M2C_FIELD(arg0,void**,0x10)=lbl_803FBF44;
        M2C_FIELD(arg0,void**,0x14)=lbl_803FBF44+0xC;
        fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x30D41);
        fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x30D42);
        fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x30D43);
        M2C_FIELD(arg0,ActorVt**,0x2C)->v45(0x1A);
        M2C_FIELD(arg0,ActorVt**,0x2C)->v45(0x1B);
        g = (void *) lbl_8056FF88;
        if ((g != NULL ? M2C_FIELD(g,s32*,0xA8) : 0)!=0) {
            fn_801A2FA0((g != NULL ? M2C_FIELD((void *) lbl_8056FF88,s32*,0xA8) : 0),M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x238),s32*,0x5EC));
        }
        fn_8000ECA8(lbl_803BCD28+0x20);
        fn_80147574(arg0,0);
        if (arg1>0) fn_8000D810(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
extern "C" f32 fn_800B4758(s32);
extern "C" M2C_UNK fn_801AF86C(s32, s32, s32, f32);
extern "C" M2C_UNK fn_801C19C8(void *, s32);
#pragma push
#pragma opt_common_subs off
extern "C" void fn_8011052C(void *arg0) {
    extern void *lbl_8056FF40;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805727B8, lbl_805727BC, lbl_805727C0, lbl_805727C4, lbl_805727C8;
    void *field88;
    s32 pressed;
    f32 dt;
    void *sub;
    void *pos;
    void **src;
    u32 n;
    s32 *count;
    void **list;
    u32 i;
    void *a;
    f32 angle;
    s32 idx;
    u32 k;
    void *o;
    void *e1;
    void *e2;
    s32 res;
    u32 index;
    void *table;
    void *entry;
    void *manager;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0: {
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_805727B8);
        e1 = (void *)fn_801B4334(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D40);
        o = M2C_FIELD(arg0, void **, 0x2C);
        a = M2C_FIELD(o, void **, 0x46C);
        if (a != NULL) {
            fn_801C8D28(a);
            pos = (u8 *)a + 0x150;
        } else {
            fn_801C8D28(o);
            pos = (u8 *)o + 0x150;
        }
        fn_8039E270((u8 *)e1 + 0x114, pos);
        M2C_FIELD(e1, u32 *, 0xE8) |= 2;
        ((UnkSelectionOwner *)e1)->selection.v03(1000, 1);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x1A, 1, -1);
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727C0;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    }
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x38) >= lbl_805727C4) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) pressed = 0;
            else pressed = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (pressed != 0) {
                M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1A);
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_805727B8) break;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 2: {
        list = (void **)(lbl_8056FFBC + 0xBB4);
        count = (s32 *)list - 1;
        *count = 0;
        n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
        src = (void **)(lbl_8056FFBC + 0x228);
        for (i = 0; i < n; i++) {
            a = *src;
            M2C_FIELD(a, u32 *, 0xA4) &= ~0x01000000;
            if (M2C_FIELD(arg0, void **, 0x2C) != a && M2C_FIELD(a, u32 *, 0x454) == 1) {
                bool inactive = fn_801CC084(M2C_FIELD(a, s32 *, 0x94)) == 0;
                if (inactive) {
                    M2C_FIELD(a, u32 *, 0xA4) |= 0x01000000;
                    list[*count] = a;
                    (*count)++;
                }
            }
            src++;
        }
        if (*count == 0) {
            M2C_FIELD(arg0, s32 *, 0x34) = 6;
            break;
        }
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xC);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0x10);
        field88 = (void *)lbl_8056FF88 != NULL ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x88) : NULL;
        if (field88 != NULL) {
            idx = M2C_FIELD(arg0, s32 *, 0x3C) - 1;
            if (idx > 5) idx = 5;
            if (idx < 0) idx = 0;
            sub = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238);
            angle = -fn_800B4758((s32)((u8*)sub + idx * 8 + 0x7AC));
            for (k = 0; k < *count; k++) {
                fn_801AF724(field88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(*list, s32 *, 0x90), 0, 1, lbl_805727B8, angle, lbl_805727B8);
                list++;
            }
        }
        M2C_FIELD(fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B58, 0), u32 *, 0xB0) &= ~1;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727B8;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    }
    case 3:
        field88 = (void *)lbl_8056FF88 != NULL ? M2C_FIELD((void *)lbl_8056FF88, void **, 0x88) : NULL;
        if (M2C_FIELD(arg0, u32 *, 0x40) >= 1) {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) pressed = 0;
            else pressed = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (pressed != 0) {
                while ((k = M2C_FIELD(arg0, u32 *, 0x40)) < M2C_FIELD(arg0, u32 *, 0x3C)) {
                    o = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x271A, k);
                    if (o != NULL && field88 != NULL) {
                        fn_801AF86C((s32)field88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(o, s32 *, 0x90), lbl_805727B8);
                    }
                    M2C_FIELD(arg0, u32 *, 0x40)++;
                }
                M2C_FIELD(arg0, ActorVt **, 0x2C)->v45(0x1B);
                manager=(void*)lbl_8056FF88;
                if ((manager != NULL ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0xA8) : 0) != 0) {
                    fn_801A2FA0(manager != NULL ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0xA8) : 0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), s32 *, 0x5EC));
                }
                M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727B8;
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_805727B8) break;
        {
            o = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x271A, M2C_FIELD(arg0, s32 *, 0x40));
            if (o == NULL) {
                M2C_FIELD(arg0, s32 *, 0x34)++;
                break;
            }
            if (field88 != NULL) {
                fn_801AF86C((s32)field88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x90), M2C_FIELD(o, s32 *, 0x90), lbl_805727B8);
            }
            if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
                e1 = (void *)fn_801B4334(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D40);
                ((UnkSelectionOwner *)e1)->selection.v06(1000);
                e1 = M2C_FIELD(arg0, void **, 0x2C);
                if (!M2C_FIELD(e1, void **, 0x21C)) res = 0;
                else {
                    index = fn_801B2D10(e1, 0x44);
                    table = M2C_FIELD(e1, void **, 0x21C);
                    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
                    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
                    if (entry) {
                        if (M2C_FIELD(entry, u8 *, 9) == 0) res = 0;
                        else res = M2C_FIELD(entry, s32 *, 4);
                    } else res = 0;
                }
                e1 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), res, 0x30D41, 1);
                fn_801C8D28(o);
                fn_8039E270((u8 *)e1 + 0x114, (u8 *)o + 0x150);
                M2C_FIELD(e1, u32 *, 0xE8) |= 2;
                e2 = M2C_FIELD(arg0, void **, 0x2C);
                if (!M2C_FIELD(e2, void **, 0x21C)) res = 0;
                else {
                    index = fn_801B2D10(e2, 0x45);
                    table = M2C_FIELD(e2, void **, 0x21C);
                    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
                    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
                    if (entry) {
                        if (M2C_FIELD(entry, u8 *, 9) == 0) res = 0;
                        else res = M2C_FIELD(entry, s32 *, 4);
                    } else res = 0;
                }
                e2 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), res, 0x30D42, 0);
                fn_801C8D28(o);
                fn_8039E270((u8 *)e2 + 0x114, (u8 *)o + 0x150);
                M2C_FIELD(e2, u32 *, 0xE8) |= 2;
                fn_801C19C8(M2C_FIELD(arg0, void **, 0x2C), 0x14);
            } else {
                e1 = (void *)fn_801B4334(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D41);
                ((UnkSelectionOwner *)e1)->selection.v06(M2C_FIELD(arg0, s32 *, 0x40) + 0x3DD);
                e2 = M2C_FIELD(arg0, void **, 0x2C);
                if (!M2C_FIELD(e2, void **, 0x21C)) res = 0;
                else {
                    index = fn_801B2D10(e2, 0x46);
                    table = M2C_FIELD(e2, void **, 0x21C);
                    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
                    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
                    if (entry) {
                        if (M2C_FIELD(entry, u8 *, 9) == 0) res = 0;
                        else res = M2C_FIELD(entry, s32 *, 4);
                    } else res = 0;
                }
                e2 = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), res, 0x30D43, 0);
                fn_801C8D28(o);
                fn_8039E270((u8 *)e2 + 0x114, (u8 *)o + 0x150);
                M2C_FIELD(e2, u32 *, 0xE8) |= 2;
            }
            ((UnkSelectionOwner *)e1)->selection.v03(M2C_FIELD(arg0, s32 *, 0x40) + 0x3DE, 1);
            M2C_FIELD(arg0, ActorVt **, 0x2C)->v44(0x1B, 0, -1);
            M2C_FIELD(arg0, u32 *, 0x40)++;
            if (M2C_FIELD(arg0, u32 *, 0x40) < M2C_FIELD(arg0, u32 *, 0x3C)) {
                M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727C8 + fn_8039E128(lbl_805727C8);
            } else {
                M2C_FIELD(arg0, f32 *, 0x38) = lbl_805727BC;
                M2C_FIELD(arg0, s32 *, 0x34)++;
            }
        }
        break;
    case 4:
        if (M2C_FIELD(arg0, f32 *, 0x38) > lbl_805727B8) break;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D41);
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D42);
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x30D43);
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x2C));
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0x11);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xD);
        M2C_FIELD(arg0, ActorVt **, 0x2C)->v18(0xE);
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 5:
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) break;
        M2C_FIELD(arg0, s32 *, 0x34)++;
    case 6:
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        break;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000U) dt = lbl_805727B8;
    else dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x38) -= dt;
}
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset
s32 fn_80110E58(s32 arg0, s32 arg1) {
#pragma cplusplus reset
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
}

s32 fn_80110E70(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_801102F8(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) fn_8000D760(0x44);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *) arg0 + 0x34;
        }
        return (s32) fn_801102F8(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
s32 fn_80110ED0(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK fn_80110F48(void *arg0, s32 arg1) {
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
void *fn_80110FB8(void *arg0, s32 arg1) {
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

void fn_80111024(s32 arg0, s32 arg1) {
    M2C_UNK fn_80110ED0(void *, s32);
    fn_80110ED0((char *)arg0 - 0x34, arg1);
}

void fn_8011102C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80110F48(void *, s32);
    fn_80110F48((void *)(arg0 - 0x34), arg1);
}

void fn_80111034(s32 arg0) {
    ((void *(*)(s32))fn_80110400)(arg0 - 0x14);
}

void fn_8011103C(s32 arg0, s32 arg1) {
    void *fn_80110FB8(void *, s32);
    fn_80110FB8((char *) arg0 - 0x34, arg1);
}

void fn_80111044(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80111190();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80111190(temp_r3, arg0, arg1, arg2, arg3);
    }
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" s32 fn_8019F2E8(s32,s32,s32);
extern "C" void fn_801110B4(s32 arg0) {
s32 fn_801B4334(s32,s32);
extern s32 lbl_8056FFBC; extern const s32 lbl_803BCD68[];
const s32 *p; u32 i; UnkSelectionOwner *obj; s32 found;
found = fn_8019F2E8(lbl_8056FFBC + 0x64,0x1B58,0);
if (found != 0) {
obj = (UnkSelectionOwner *)fn_801B4334(found,0x186A0);
if (obj != NULL) {
p = lbl_803BCD68;
for(i=0;i<6;i++,p++) { obj->selection.v06(*p); }
if(arg0 != 0) { obj->selection.v03(lbl_803BCD68[(u32)(arg0-1)],1); }
}
}
}
#pragma dont_inline off
#pragma cplusplus reset
void *fn_80111190(void *arg0) {
 M2C_UNK fn_801A3E10();
 M2C_UNK fn_8036BD48(s32,s32,s32);
 extern u8 lbl_803FC0FC[];
 s32 id;
 fn_801A3E10();
 id=M2C_FIELD(arg0,s32*,0x94);
 M2C_FIELD(arg0,void**,0x10)=lbl_803FC0FC;
 M2C_FIELD(arg0,void**,0x34)=lbl_803FC0FC+0x38;
 if(id>=0x1B63) {if((s32)(u32)id<=0x1B64) fn_8036BD48(M2C_FIELD(arg0,s32*,0x1A8),2,1);}
 return arg0;
}

void fn_801111F8(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_80111234(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80111540();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    s32 value;
    u32 index;
    void *table;
    u8 *entry;
    void *r;
    void *owner;
    void *pos;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) >= 0x1B5F && M2C_FIELD(arg0, s32 *, 0x94) <= 0x1B60) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
            if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
                if (fn_801B4334((s32)arg0, 0x186A0) == 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x21C) == 0) {
                        value = 0;
                    } else {
                        index = fn_801B2D10(arg0, 0x43);
                        table = M2C_FIELD(arg0, void **, 0x21C);
                        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                            entry = NULL;
                        } else {
                            entry = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
                        }
                        if ((s32)entry != 0) {
                            if (entry[9] == 0) {
                                value = 0;
                            } else {
                                value = M2C_FIELD(entry, s32 *, 4);
                            }
                        } else {
                            value = 0;
                        }
                    }
                    r = fn_801B3700(arg0, value, 0x186A0, 1);
                    if ((s32)r != 0) {
                        owner = M2C_FIELD(arg0, void **, 0x46C);
                        if ((s32)owner != 0) {
                            fn_801C8D28(owner);
                            pos = (u8 *)owner + 0x150;
                        } else {
                            fn_801C8D28(arg0);
                            pos = (u8 *)arg0 + 0x150;
                        }
                        fn_8039E270((u8 *)r + 0x114, pos);
                        M2C_FIELD(r, u32 *, 0xE8) |= 2;
                    }
                }
            } else {
                fn_801B3A84((s32)arg0, 0x186A0);
            }
        } else {
            fn_801B3A84((s32)arg0, 0x186A0);
        }
    }
    if (arg1 == 0x15) {
        r = fn_8001787C(0x84);
        if ((s32)r != 0) {
            r = fn_80111540(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

void fn_80111408(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    void fn_80111450(s32);

    fn_801BC2B8(arg0);
    if (arg1 == 0) {
        fn_80111450(arg0);
    }
}

void fn_80111450(s32 arg0) {
    s32 fn_8019F2E8(s32, s32, s32);
    void fn_801110B4(s32);
    extern s32 lbl_8056FFBC;
    s32 count;

    count = 0;
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B5F, 0) != 0) {
        count = 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B60, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B61, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B62, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B63, 0) != 0) {
        count += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B64, 0) != 0) {
        count += 1;
    }
    fn_801110B4(count);
}

void *fn_80111540(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    s32 fn_8019F2E8(s32, s32, s32);
    extern u8 lbl_803FC0A8[];
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805727D0;

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FC0A8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FC0A8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_805727D0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B5F, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B60, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B61, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B62, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B63, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B64, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    return arg0;
}

void fn_80111698(void *arg0) {
    s32 fn_8019F2E8(s32, s32, s32);
    s32 fn_801B3688(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    void fn_801110B4(s32);
    M2C_UNK fn_80192DD4(void *);
    M2C_UNK fn_801B3A84(s32, s32);
    u32 fn_800B4718(void *);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805727D0, lbl_805727D4, lbl_805727D8;
    void *owner;
    void *obj;
    void *table;
    void *entry;
    u32 index;
    s32 value;
    void *eff;
    s32 n;
    f32 dt;

    switch (M2C_FIELD(arg0, s32 *, 0x74)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x60) == 6) {
            if (M2C_FIELD(arg0, u32 *, 4) & 1) {
                owner = M2C_FIELD(arg0, void **, 0x4C);
                if ((M2C_FIELD(M2C_FIELD(owner, void **, 0x1A8), s32 *, 0x48) == 0 ? 1 : M2C_FIELD(owner, s32 *, 0xB0) & 0x80000000) == 0) {
                    break;
                }
                if (fn_801B3688((s32)owner, 4) == 0) {
                    break;
                }
            }
            obj = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B58, 0);
            if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
                value = 0;
            } else {
                index = fn_801B2D10(obj, 0x43);
                table = M2C_FIELD(obj, void **, 0x21C);
                if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                    entry = NULL;
                } else {
                    entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
                }
                if (entry) {
                    if (M2C_FIELD(entry, u8 *, 9) <= 1) {
                        value = 0;
                    } else {
                        value = M2C_FIELD(entry, s32 *, 4) + 12;
                    }
                } else {
                    value = 0;
                }
            }
            eff = fn_801B3700(obj, value, 0x1ADB0, 0);
            fn_801C8D28(obj);
            fn_8039E270((u8 *)eff + 0x114, (u8 *)obj + 0x150);
            M2C_FIELD(eff, u32 *, 0xE8) |= 2;
#pragma cplusplus on
            ((V4 *)((u8 *)fn_801B4334((s32)obj, 100000) + 0x14))->v03(1000, 1);
#pragma cplusplus reset
            fn_801A1818(0x50, 0, 1, -1, lbl_805727D0);
            M2C_FIELD(arg0, f32 *, 0x78) = lbl_805727D4;
            M2C_FIELD(arg0, s32 *, 0x74) += 1;
        } else {
            fn_80192DD4(arg0);
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x78) > lbl_805727D0) {
            break;
        }
        fn_801110B4(M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, f32 *, 0x78) = lbl_805727D8;
        M2C_FIELD(arg0, s32 *, 0x74) += 1;
        break;
    case 2:
        if (M2C_FIELD(arg0, f32 *, 0x78) > lbl_805727D0) {
            break;
        }
        fn_801B3A84(fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B58, 0), 0x1ADB0);
        M2C_FIELD(arg0, s32 *, 0x74) += 1;
    default:
        fn_80192DD4(arg0);
        break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0 && fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 4) != 0) {
        obj = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, 0x1B58, 0);
        if (obj != NULL) {
            eff = (void *)fn_801B4334((s32)obj, 100000);
            n = fn_800B4718((u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238) + 0x7AC);
            if (eff != NULL && n > 0) {
                M2C_FIELD(arg0, s32 *, 0x80) = 1;
#pragma cplusplus on
                {
                    struct V6 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0; virtual void v04() = 0; virtual void v05() = 0; virtual void v06(s32) = 0; };
                    ((V6 *)((u8 *)eff + 0x14))->v06(n);
                }
#pragma cplusplus reset
            }
        }
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        dt = lbl_805727D0;
    } else {
        dt = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x78) -= dt;
}

#pragma dont_inline on
s32 fn_801119A0(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_80111A18(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_80111A88(s32 arg0, s32 arg1) {
    M2C_UNK fn_801119A0(void *, s32);
    fn_801119A0((char *)arg0 - 0x34, arg1);
}

#pragma dont_inline on
void fn_80111A90(s32 arg0, s32 arg1) {
    void fn_80111408(s32, s32);
    fn_80111408(arg0 - 0x34, arg1);
}
#pragma dont_inline off

void fn_80111A98(s32 arg0, s32 arg1) {
    M2C_UNK fn_80111A18(void *, s32);
    fn_80111A18((char *)arg0 - 0x34, arg1);
}

void fn_80111AA0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80111B10();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80111B10(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FC2A0[];
void *fn_80111B10(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FC2A0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FC2A0 + 0x38;
    return arg0;
}

void fn_80111B54(s32 arg0) {
    M2C_UNK fn_801A47CC(s32);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(arg0, 0x2712);
    fn_801A47CC(arg0);
}

#pragma use_lmw_stmw on
s32 fn_80111B8C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80111D88();
    void *fn_80112058();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 lbl_8056FFBC;
    void *p;
    void *eff;
    void *tbl;
    u8 *ent;
    u8 *pos;
    u32 idx;
    s32 val;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 &&
        M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (fn_801B4334((s32)arg0, 0x2712) == 0) {
                if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                    val = 0;
                } else {
                    idx = fn_801B2D10(arg0, 0x44);
                    tbl = M2C_FIELD(arg0, void **, 0x21C);
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        ent = NULL;
                    } else {
                        ent = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (ent != NULL) {
                        if (ent[9] == 0) {
                            val = 0;
                        } else {
                            val = M2C_FIELD(ent, s32 *, 4);
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = fn_801B3700(arg0, val, 0x2712, 1);
                if (eff != NULL) {
                    p = M2C_FIELD(arg0, void **, 0x46C);
                    if (p != NULL) {
                        fn_801C8D28(p);
                        pos = (u8 *)p + 0x150;
                    } else {
                        fn_801C8D28(arg0);
                        pos = (u8 *)arg0 + 0x150;
                    }
                    fn_8039E270((u8 *)eff + 0x114, pos);
                    M2C_FIELD(eff, u32 *, 0xE8) |= 2;
                }
            }
        } else {
            fn_801B3A84((s32)arg0, 0x2712);
        }
    } else {
        fn_801B3A84((s32)arg0, 0x2712);
    }
    switch (arg1) {
    case 9:
        p = fn_8001787C(0x70);
        if (p) p = fn_80111D88(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    case 14:
        p = fn_8001787C(0x90);
        if (p) p = fn_80112058(p, arg0, arg1, arg2, arg3);
        return (s32)p;
    }
    return 0;
}
#pragma use_lmw_stmw reset

s32 fn_80111D70(void *arg0, void *arg1) {
    s32 fn_801A7E28();

    if (M2C_FIELD(arg1, u32 *, 0x454) == 1) {
        return fn_801A7E28();
    }
    return 0;
}

void *fn_80111D88(void *arg0) {
    M2C_UNK fn_801963BC(void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_80371F58(void *, void *);
    M2C_UNK fn_8039E29C(void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801C8D28(void *);
    extern u8 lbl_803FC240[];
    extern s32 lbl_8056FFBC;
    u8 matrix[0x30];
    s32 angles[4];
    f32 vec[4];
    UnkVec4_1045 copy, delta;
    void *p;
    void *obj;
    void *owner;
    void *cam;
    void *table;
    void *entry;
    void *other;
    void *src;
    u32 index;
    s32 value;

    fn_801963BC(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FC240;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FC240 + 0x38;
    cam = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
    fn_803A1240(&delta, (u8 *) cam + 0xBC, (u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C) + 0xBC);
    copy = delta;
    vec[0] = copy.x;
    vec[1] = copy.y;
    vec[2] = copy.z;
    vec[3] = copy.w;
    fn_80371F58(angles, vec);
    angles[0] = 0;
    angles[2] = 0;
    fn_801C8D28(cam);
    fn_8039E270(matrix, (u8 *) cam + 0x150);
    fn_8039E29C(matrix);
    fn_8039EA48(matrix, matrix, angles[0], angles[1], angles[2]);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x28);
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
    p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x2710, 0);
    fn_8039E270((u8 *) p + 0x114, matrix);
    M2C_FIELD(p, u32 *, 0xE8) |= 0x22;
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x2A);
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
    p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x2711, 0);
    owner = M2C_FIELD(arg0, void **, 0x4C);
    other = M2C_FIELD(owner, void **, 0x46C);
    if (other != NULL) {
        fn_801C8D28(other);
        src = (u8 *) other + 0x150;
    } else {
        fn_801C8D28(owner);
        src = (u8 *) owner + 0x150;
    }
    fn_8039E270((u8 *) p + 0x114, src);
    M2C_FIELD(p, u32 *, 0xE8) |= 0x22;
    return arg0;
}

void fn_80112010(void *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2711);
    fn_80196500(arg0);
}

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

void *fn_80112058(void *arg0) {
 M2C_UNK fn_8018C9F0(void *);
 extern const f32 lbl_805727E0;
 struct { void **p; } items;
 struct { s32 n; } count;
 u32 i;
 fn_8018C9F0(arg0);
 M2C_FIELD(arg0, void **, 0x10) = lbl_803FC1E0;
 M2C_FIELD(arg0, void **, 0x34) = lbl_803FC1E0 + 0x38;
 M2C_FIELD(arg0, s32 *, 0x88) = 0;
 M2C_FIELD(arg0, f32 *, 0x8C) = lbl_805727E0;
 i = 0;
 items.p = (void **)((u8 *)lbl_8056FFBC + 0xBB4);
 count.n = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
 for (; i < (u32)count.n; i++) {
 void *item;
 M2C_FIELD(items.p[i], s32 *, 0xEC) = 0;
 item = items.p[i];
 M2C_FIELD(item, u32 *, 0xA4) |= 0x02000000;
 M2C_FIELD(item, u32 *, 0xB0) |= 0x40;
 }
 return arg0;
}

void fn_8011225C(void *arg0) {
 extern const f32 lbl_805727E0, lbl_805727E4;
 u32 fn_801B2D10(void *, s32);
 M2C_UNK fn_801C0370(s32);
 M2C_UNK fn_8036AEF4(s32, s32);
 f32 dt;
 u32 index;
 void *obj, *table, *entry, *value;
 fn_8018CEA4();
 if (!(M2C_FIELD(arg0,u32*,4)&0x40000000)) {
 if (M2C_FIELD(arg0,s32*,0x88)==1 && !(M2C_FIELD(arg0,f32*,0x8C)<lbl_805727E4)) {
 obj=M2C_FIELD(arg0,void**,0x4C);
 if (!M2C_FIELD(obj,void**,0x21C)) entry=0;
 else {
 index=fn_801B2D10(obj,0x43);
 table=M2C_FIELD(obj,void**,0x21C);
 if (index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 }
 value = M2C_FIELD(entry,u8*,8) == 0 ? 0 : M2C_FIELD(entry,void**,0);
 fn_8036AEF4(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x1A8),M2C_FIELD(value,s32*,4));
 fn_801C0370(M2C_FIELD(arg0,s32*,0x4C));
 M2C_FIELD(arg0,s32*,0x88)++;
 }
 if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000) dt=lbl_805727E0;
 else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 M2C_FIELD(arg0,f32*,0x8C)+=dt;
 }
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80112374(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    s32 fn_801B4334(s32, s32);
    void *fn_801B437C(s32);
    extern const f32 lbl_805727E0;

    if (arg1 == 0x2C) {
        fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x16);
        fn_801B3040(fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C)), M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), -1);
        M2C_FIELD(arg0, f32 *, 0x8C) = lbl_805727E0;
    }
}
#pragma pop

#pragma dont_inline on
s32 fn_801123D0(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_80112448(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
s32 fn_801124B8(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80112528(s32 arg0, s32 arg1) {
    M2C_UNK fn_801123D0(void *, s32);
    fn_801123D0((char *)arg0 - 0x34, arg1);
}

void fn_80112530(s32 arg0, s32 arg1) {
    M2C_UNK fn_80112448(void *, s32);
    fn_80112448((char *)arg0 - 0x34, arg1);
}

void fn_80112538(s32 arg0, s32 arg1) {
    M2C_UNK fn_801124B8(void *, s32);
    fn_801124B8((char *)arg0 - 0x34, arg1);
}

void fn_80112540(s32 arg0) {
    M2C_UNK fn_80112374();
    fn_80112374(arg0 - 0x34);
}

void fn_80112548(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801125B8();
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4DC);
    if (temp_r3 != NULL) {
        fn_801125B8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

M2C_UNK fn_801125B8(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803FC550[];
    extern const f32 lbl_805727E8;
    extern const f32 lbl_805727EC;

    fn_801A3E10();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FC550;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FC550 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 1;
    M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_805727E8;
    M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_805727EC;
    M2C_FIELD(arg0, f32 *, 0x3C4) = lbl_805727EC;
    M2C_FIELD(arg0, f32 *, 0x3C0) = lbl_805727EC;
    M2C_FIELD(arg0, f32 *, 0x3BC) = lbl_805727EC;
    M2C_FIELD(arg0, f32 *, 0x3C8) = lbl_805727E8;
    return (M2C_UNK) arg0;
}

void *fn_8011262C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FC4C8[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FC4C8;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FC4C8 + 0x38;
        M2C_FIELD(temp_r3, s32 *, 0x294) = 0;
    }
    return temp_r3;
}

void fn_80112698(void) {
    M2C_UNK fn_801A47CC();
    fn_801A47CC();
}

s32 fn_8011269C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80112A04();
    void *fn_80113214();
    void *fn_8011361C();
    void *obj;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 14:
        obj = fn_8001787C(0x1CC);
        if (obj != NULL) {
            obj = fn_80112A04(obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    case 15:
        obj = fn_8001787C(0xC0);
        if (obj != NULL) {
            obj = fn_80113214(obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    case 21:
        obj = fn_8001787C(0x78);
        if (obj != NULL) {
            obj = fn_8011361C(obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    }
    return 0;
}

#pragma dont_inline on
void fn_80112794(void *arg0) {
 M2C_UNK fn_803ABC68(void *); u32 fn_801B2D10(void *,s32);
 M2C_UNK fn_8036AEF4(s32,s32); M2C_UNK fn_8036AF3C(s32,f32);
 f32 fn_8036AF70(void *); f32 fn_8039E128(f32); M2C_UNK fn_8036B320(void *,s32,f32,f32);
 extern const f32 lbl_805727E8,lbl_805727EC,lbl_805727F0,lbl_805727F4,lbl_805727F8;
 void *table,*entry,*obj,*anim; u32 index,current; s32 first,second,changed;
 fn_803ABC68(arg0);
 if(!(M2C_FIELD(arg0,u32 *,4)&0x40000000)) {
 if(!M2C_FIELD(arg0,void **,0x21C)) entry=NULL; else {
 index=fn_801B2D10(arg0,2); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) obj=NULL; else obj=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(obj) { if(!M2C_FIELD(obj,u8 *,8)) entry=NULL; else entry=*(void **)obj; } else entry=NULL;
 }
 first=M2C_FIELD(entry,s32 *,4);
 if(!M2C_FIELD(arg0,void **,0x21C)) entry=NULL; else {
 index=fn_801B2D10(arg0,0x43); table=M2C_FIELD(arg0,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) obj=NULL; else obj=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(obj) { if(!M2C_FIELD(obj,u8 *,8)) entry=NULL; else entry=*(void **)obj; } else entry=NULL;
 }
 second=M2C_FIELD(entry,s32 *,4);
 if(M2C_FIELD(arg0,s32 *,0x3F8)==21) return;
 if(!first || !second) return;
 {
 anim=M2C_FIELD(arg0,void **,0x1A8); current=M2C_FIELD(anim,u32 *,0x48);
 if(current==(u32)first || current==(u32)second) {
 if(M2C_FIELD(arg0,f32 *,0x1C8)>=fn_8036AF70(anim)-lbl_805727E8) {
 changed=0;
 if(M2C_FIELD(arg0,s32 *,0x4D0)!=1) {
 changed=1; M2C_FIELD(arg0,s32 *,0x4D0)=1; anim=M2C_FIELD(arg0,void **,0x1A8);
 M2C_FIELD(arg0,f32 *,0x4D8)=M2C_FIELD(anim,f32 *,0x4C); fn_8036AEF4((s32)anim,first);
 } else if(fn_8039E128(lbl_805727F0)<lbl_805727F4) {
 M2C_FIELD(arg0,s32 *,0x4D0)=2; changed=1; anim=M2C_FIELD(arg0,void **,0x1A8);
 M2C_FIELD(arg0,f32 *,0x4D8)=M2C_FIELD(anim,f32 *,0x4C); fn_8036AEF4((s32)anim,second);
 }
 if(changed) { M2C_FIELD(arg0,f32 *,0x4D4)=lbl_805727F8; M2C_FIELD(arg0,f32 *,0x1C8)=lbl_805727EC; fn_8036AF3C(M2C_FIELD(arg0,s32 *,0x1A8),lbl_805727EC); }
 }
 if(M2C_FIELD(arg0,f32 *,0x4D4)<lbl_805727E8) {
 if(M2C_FIELD(arg0,s32 *,0x4D0)==1) fn_8036B320(M2C_FIELD(arg0,void **,0x1A8),second,M2C_FIELD(arg0,f32 *,0x4D8),M2C_FIELD(arg0,f32 *,0x4D4));
 else fn_8036B320(M2C_FIELD(arg0,void **,0x1A8),first,M2C_FIELD(arg0,f32 *,0x4D8),M2C_FIELD(arg0,f32 *,0x4D4));
 M2C_FIELD(arg0,f32 *,0x4D4)+=lbl_805727F8;
 }
 } else { M2C_FIELD(arg0,s32 *,0x4D0)=1; M2C_FIELD(arg0,f32 *,0x4D4)=lbl_805727E8; }
 }
 }
}
#pragma dont_inline reset

void *fn_80112A04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
M2C_UNK fn_8018C9F0();
void fn_80112F6C(void *);
extern u8 lbl_803FC468[];
void *p; s32 pad; s16 rem; s16 size; s16 value; s16 count;
fn_8018C9F0(arg0,arg1,arg2,arg3,arg4);
M2C_FIELD(arg0,void**,0x10)=lbl_803FC468;
M2C_FIELD(arg0,void**,0x34)=lbl_803FC468+0x38;
M2C_FIELD(arg0,s32*,0x8C)=0;
p=M2C_FIELD(arg0,void**,0x4C);
size=M2C_FIELD(p,s16*,0x7E);
value=M2C_FIELD(p,s16*,0x7C);
rem=value%size;
pad=rem ? rem : size;
count=(s16)(value+(size-pad))/size;
M2C_FIELD(arg0,s32*,0x88)=count;
if(count>5) M2C_FIELD(arg0,s32*,0x88)=5;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,f32*,188)=M2C_FIELD(p,f32*,220);
M2C_FIELD(p,f32*,192)=M2C_FIELD(p,f32*,224);
M2C_FIELD(p,f32*,196)=M2C_FIELD(p,f32*,228);
M2C_FIELD(p,f32*,200)=M2C_FIELD(p,f32*,232);
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,s32*,236)=M2C_FIELD(p,s32*,268);
M2C_FIELD(p,s32*,240)=M2C_FIELD(p,s32*,272);
M2C_FIELD(p,s32*,244)=M2C_FIELD(p,s32*,276);
M2C_FIELD(p,s32*,248)=M2C_FIELD(p,s32*,280);
fn_80112F6C(arg0);
switch(M2C_FIELD(arg0,s32*,0x88)) {
case 1: M2C_FIELD(arg0,s32*,0x94)=150; M2C_FIELD(arg0,s32*,0x90)=250; break;
case 2: M2C_FIELD(arg0,s32*,0x94)=185; M2C_FIELD(arg0,s32*,0x90)=270; break;
case 3: M2C_FIELD(arg0,s32*,0x94)=205; M2C_FIELD(arg0,s32*,0x90)=290; break;
case 4: M2C_FIELD(arg0,s32*,0x94)=225; M2C_FIELD(arg0,s32*,0x90)=310; break;
case 5: M2C_FIELD(arg0,s32*,0x94)=315; M2C_FIELD(arg0,s32*,0x90)=400; break;
}
return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" void fn_80112B80(void *arg0) {
    fn_8018CC3C(arg0);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
}

#pragma dont_inline off
extern "C" void fn_80112BD0(void *arg0) {
 M2C_UNK fn_803ABC68(void *); M2C_UNK fn_801B3A84(s32,s32); M2C_UNK fn_801B4074(s32,s32,s32,s32);
 u32 fn_801B2D10(void *,s32); void *fn_801B3700(void *,s32,s32,s32); M2C_UNK fn_801B3040(void *,s32,s32);
 extern s32 lbl_8056FFBC;
 void *table; u32 index; s32 value; void *entry; void *obj; void *result;
 fn_803ABC68(arg0);
 if(++M2C_FIELD(arg0,s32 *,0x8C)==150) {
 fn_801B3A84(M2C_FIELD(arg0,s32 *,0x4C),22);
 obj=M2C_FIELD(arg0,void **,0x4C);
 if(M2C_FIELD(obj,void **,0x21C)==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x4A); table=M2C_FIELD(obj,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(entry!=NULL) { if(M2C_FIELD(entry,u8 *,9)==0) value=0; else value=M2C_FIELD(entry,s32 *,4); }
 else value=0;
 }
 result=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),value,10000,1);
 fn_801B3040(result,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0xBB4),s32 *,0x90),-1);
 obj=M2C_FIELD(arg0,void **,0x4C);
 if(M2C_FIELD(obj,void **,0x21C)==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x4A); table=M2C_FIELD(obj,void **,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(u8 *)M2C_FIELD(table,void **,0x1C)+index*12;
 if(entry!=NULL) { if(M2C_FIELD(entry,u8 *,9)<=1) value=0; else value=M2C_FIELD(entry,s32 *,4)+12; }
 else value=0;
 }
 result=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),value,10000,0);
 fn_801B3040(result,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0xBB4),s32 *,0x90),-1);
 switch(M2C_FIELD(arg0,s32 *,0x88)) {
 case 5: fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,13,1);
 case 4: fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,12,1);
 case 3: fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,11,1);
 case 2: fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,10,1);
 }
 ActorVt_v44_19(M2C_FIELD(arg0,void **,0x4C));
 }
 if(M2C_FIELD(arg0,s32 *,0x8C)==M2C_FIELD(arg0,s32 *,0x94)) fn_801B4074(M2C_FIELD(arg0,s32 *,0x4C),10000,14,1);
 if(M2C_FIELD(arg0,s32 *,0x8C)==M2C_FIELD(arg0,s32 *,0x90)) fn_801B3A84(M2C_FIELD(arg0,s32 *,0x4C),10000);
}
#pragma dont_inline reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
M2C_UNK fn_80112E30(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);

    if (arg1 == 0x11) {
        return fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    }
}

void fn_80112E48(void *arg0) {
 M2C_UNK fn_8018D578(void *);
 M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
 f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
 extern s32 lbl_8056FF88;
 extern s32 lbl_8056FFBC;
 extern const f32 lbl_805727EC;
 void **list; void *row; void *context; u32 count; u32 i; void *obj; s32 j;
 M2C_FIELD(arg0,s32 *,0x48)|=0x20;
 fn_8018D578(arg0);
 context=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x88):NULL;
 count=M2C_FIELD(lbl_8056FFBC,u32 *,0xBB0);
 list=(void **)(lbl_8056FFBC+0xBB4);
 for(i=0;i<count;list++,i++) {
 obj=*list;row=arg0;
 for(j=0;j<7;j++,row=(u8 *)row+0x2C) {
 if(M2C_FIELD(row,s32 *,0x98)==M2C_FIELD(obj,s32 *,0x94)) {
 if(M2C_FIELD(row,s32 *,0xC0)) {
 fn_801AF724(context,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(obj,s32 *,0x90),1,1,lbl_805727EC,fn_801AFD10(context,M2C_FIELD(arg0,void **,0x4C),obj,0,0,1),lbl_805727EC);
 } else {
 fn_801AF724(context,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(obj,s32 *,0x90),1,1,lbl_805727EC,lbl_805727EC,lbl_805727EC);
 }
 }
 }
 }
}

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
void fn_80112F6C(void *arg0) {
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_803A1240(void *, void *, void *);
    f32 fn_803A1194(void *);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_803A1100(void *, void *);
    f32 fn_803A10FC(f32 *, f32 *);
    f32 fn_80377728(void *, void *);
    f32 fn_80377790(void *, void *, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805727E8, lbl_805727EC, lbl_805727FC;
    extern const f32 lbl_80572800, lbl_80572804, lbl_80572808, lbl_8057280C;
    u8 sp28[0x2C];
    f32 sp18[4];
    f32 sp8[4];
    void *obj;
    f32 d;
    f32 dot;
    struct { u8 *value; } r28;
    struct { u8 *value; } r29;
    struct { u8 *value; } r27;
    struct { u8 *value; } r26;
    struct { u8 *value; } r25;
    struct { u8 *value; } r24;
    u8 *r23;
    s32 sortIndex;
    s32 k;
    s32 i;
    u8 *p;
    u8 *q;
    s32 j;
    Owner80112F6C *o = (Owner80112F6C *)arg0;

    p = (u8 *)arg0 + 0x2C;
    for (i = 1; i < 8; i++) {
        M2C_FIELD(p, s32 *, 0x6C) = i;
        obj = (void *)fn_8019F2E8(lbl_8056FFBC + 0x64, i, 0);
        if (obj != NULL) {
            j = i - 1;
            o->recs[j].pos[0] = M2C_FIELD(obj, f32 *, 0xBC);
            o->recs[j].pos[1] = M2C_FIELD(obj, f32 *, 0xC0);
            o->recs[j].pos[2] = M2C_FIELD(obj, f32 *, 0xC4);
            o->recs[j].pos[3] = M2C_FIELD(obj, f32 *, 0xC8);
            fn_803A1240(o->recs[j].dir, (u8 *)obj + 0xBC, (u8 *)M2C_FIELD(arg0, void **, 0x4C) + 0xBC);
            M2C_FIELD(p, f32 *, 0x70) = fn_803A1194((u8 *)&o->recs[j] + 0x18);
            M2C_FIELD(p, s32 *, 0x94) = 1;
        } else {
            M2C_FIELD(p, f32 *, 0x7C) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x78) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x74) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x80) = lbl_805727E8;
            M2C_FIELD(p, f32 *, 0x8C) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x88) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x84) = lbl_805727EC;
            M2C_FIELD(p, f32 *, 0x90) = lbl_805727E8;
            M2C_FIELD(p, f32 *, 0x70) = lbl_805727FC;
            M2C_FIELD(p, s32 *, 0x94) = 0;
        }
        p += 0x2C;
    }
    for (sortIndex = 6; sortIndex > 0; sortIndex--) {
        if (o->recs[sortIndex].dist < o->recs[sortIndex - 1].dist) {
            r23 = (u8 *)&o->recs[sortIndex - 1];
            fn_8037EDD0((s32)sp28, (s32)r23, 0x2C);
            q = r23; r23 = (u8 *)&o->recs[sortIndex];
            fn_8037EDD0((s32)q, (s32)r23, 0x2C);
            fn_8037EDD0((s32)r23, (s32)sp28, 0x2C);
            sortIndex = 7;
        }
    }
    r29.value = (u8 *)arg0;
    r28.value = (u8 *)arg0 + 0xB0;
    r27.value = (u8 *)arg0 + 0xA0;
    r26.value = r27.value;
    for (k = 0; k < 6; k++) {
        if (M2C_FIELD(r29.value, s32 *, 0xC0) != 0) {
            fn_803A1100(sp18, r28.value);
            j = k + 1;
            r23 = (u8 *)arg0 + j * 0x2C;
            r25.value = r23 + 0xB0;
            r24.value = r23 + 0xA0;
            for (; j < 7; j++) {
                fn_803A1100(sp8, r25.value);
                dot = fn_803A10FC(sp18, sp8);
                if (!(dot < lbl_80572800)) {
                    d = fn_80377728(r27.value, r24.value);
                    if (!(d > lbl_80572804)) {
                        if (fn_80377790(r24.value, r26.value, 0) < lbl_8057280C * d + lbl_80572808) {
                            M2C_FIELD(r23, s32 *, 0xC0) = 0;
                        }
                    }
                }
                r25.value += 0x2C;
                r24.value += 0x2C;
                r23 += 0x2C;
            }
        }
        r29.value += 0x2C;
        r28.value += 0x2C;
        r27.value += 0x2C;
        r26.value += 0x2C;
    }
}
#pragma opt_lifetimes reset

void *fn_80113214(void *arg0) {
    M2C_UNK fn_8018D934();
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    void **p;
    s32 count;
    s32 i;
    s32 flag;
    void *obj;
    void *data;
    fn_8018D934(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FC3E0;
    data = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FC3E0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = M2C_FIELD(data, s32 *, 0xEC);
    M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD(data, s32 *, 0xF0);
    M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(data, s32 *, 0xF4);
    M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(data, s32 *, 0xF8);
    i = 0;
    count = M2C_FIELD((void *)lbl_8056FFBC, s32 *, 0x3B4);
    p = (void **)((u8 *)lbl_8056FFBC + 0x228);
    while(i < count) {
        flag = fn_801CC084(M2C_FIELD(*p, s32 *, 0x94)) == 0;
        if(flag) {
            obj = *p;
            M2C_FIELD(obj, s32 *, 0xB0) |= 4;
        }
        p++;
        i++;
    }
    return arg0;
}

void fn_801132F0(void *arg0) {
    M2C_UNK fn_8018DBE0();
    s32 fn_801CC084(s32);
    M2C_UNK fn_8039EBA4();
    M2C_UNK fn_8039E270();
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FF68;
#pragma global_optimizer off
    u8 sp8[0x38];
    void **p;
    s32 count;
    s32 i;
    s32 flag;
    void *obj;
    void *data;
    u32 index;
    void **entries;
    void *table;
    void *base;
    fn_8018DBE0(arg0);
    data = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(data,s32*,0xEC)=M2C_FIELD(arg0,s32*,0xA4);
    M2C_FIELD(data,s32*,0xF0)=M2C_FIELD(arg0,s32*,0xA8);
    M2C_FIELD(data,s32*,0xF4)=M2C_FIELD(arg0,s32*,0xAC);
    M2C_FIELD(data,s32*,0xF8)=M2C_FIELD(arg0,s32*,0xB0);
    M2C_FIELD(data,s32*,0xA4)|=0x02000000;
    M2C_FIELD(data,s32*,0xB0)|=0x40;
    if(M2C_FIELD(arg0,s32*,0xB8)) {
        fn_8039EBA4(sp8);
        table=lbl_8056FF88 ? M2C_FIELD((void*)lbl_8056FF88,void**,0x80):0;
        base=lbl_8056FF68;
        index=((u32*)base)[M2C_FIELD(base,s32*,8)+0xB0]&15;
        if(index<M2C_FIELD(table,u32*,0x80)) {
            entries=M2C_FIELD(table,void***,0x84);
            if(entries && entries[index]) fn_8039E270(entries[index],sp8);
        }
    }
    if(!M2C_FIELD(arg0,s32*,0xBC)) {
        i=0;
        count=M2C_FIELD((void*)lbl_8056FFBC,s32*,0x3B4);
        p=(void**)((u8*)lbl_8056FFBC+0x228);
        while(i<count) {
            flag=fn_801CC084(M2C_FIELD(*p,s32*,0x94))==0;
            if(flag) { obj=*p; M2C_FIELD(obj,s32*,0xB0)&=~4; }
            p++; i++;
        }
    }
}

void fn_80113434(void *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_8039EBA4(void *);
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_80186400(s32, f32, f32);
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FF68;
    extern const f32 lbl_805727E8, lbl_805727EC, lbl_805727F0;
    u8 sp8[0x38];
    s32 table;
    void **p;
    s32 count;
    s32 i;
    s32 flag;
    void *obj;
    void *data;
    u32 index;
    void **entries;
    void *base;

    fn_803ABC68();
    M2C_FIELD(arg0, s32 *, 0xB4)++;
    if (M2C_FIELD(arg0, s32 *, 0xB8) == 0 && M2C_FIELD(arg0, s32 *, 0xB4) >= 0x82) {
        table = lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0x80) : 0;
        if (table != 0) {
            fn_8039EBA4(sp8);
            fn_8039E9C0(sp8, sp8, 0x2000);
            base = lbl_8056FF68;
            index = ((u32 *)base)[M2C_FIELD(base, s32 *, 8) + 0xB0] & 15;
            if (index < M2C_FIELD(table, u32 *, 0x80)) {
                entries = M2C_FIELD(table, void ***, 0x84);
                if (entries && entries[index]) {
                    fn_8039E270(entries[index], sp8);
                }
            }
            data = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(data, s32 *, 0xEC) = 0;
            M2C_FIELD(data, s32 *, 0xF0) = 0;
            M2C_FIELD(data, s32 *, 0xF4) = 0;
            M2C_FIELD(data, s32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(data, s32 *, 0xB0) |= 0x40;
            M2C_FIELD(arg0, s32 *, 0xB8) = 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0xBC) == 0 && M2C_FIELD(arg0, s32 *, 0xB4) >= 0x96) {
        i = 0;
        count = M2C_FIELD((void *)lbl_8056FFBC, s32 *, 0x3B4);
        p = (void **)((u8 *)lbl_8056FFBC + 0x228);
        while (i < count) {
            flag = fn_801CC084(M2C_FIELD(*p, s32 *, 0x94)) == 0;
            if (flag) {
                obj = *p;
                M2C_FIELD(obj, s32 *, 0xB0) &= ~4;
            }
            p++;
            i++;
        }
        M2C_FIELD(arg0, s32 *, 0xBC) = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) == 0x280) {
        fn_80186400(lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0x80) : 0, lbl_805727EC, lbl_805727F0);
    } else if (M2C_FIELD(arg0, s32 *, 0xB4) == 0x30C) {
        fn_80186400(lbl_8056FF88 ? M2C_FIELD((void *)lbl_8056FF88, s32 *, 0x80) : 0, lbl_805727E8, lbl_805727F0);
    }
}

#pragma pop

void fn_80113618(s32 arg0) {

}

void *fn_8011361C(void *arg0) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803FC388[];

    fn_80192BB8();
    *(void **)((char *)arg0 + 0x10) = lbl_803FC388;
    *(void **)((char *)arg0 + 0x34) = lbl_803FC388 + 0x38;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    *(s32 *)((char *)arg0 + 0x48) |= 0x10;
    return arg0;
}

void fn_80113674(void *arg0) {
    M2C_UNK fn_80192CA0();
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805727E8;
    void **var_r31;
    s32 temp_r30;
    s32 var_r29;
    s32 flag;
    void *temp_r3;

    fn_80192CA0();
    var_r29 = 0;
    temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x3B4);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    while (var_r29 < temp_r30) {
        flag = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94)) == 0;
        if (flag) {
            temp_r3 = *var_r31;
            M2C_FIELD(temp_r3, s32 *, 0xB0) &= ~4;
        }
        var_r31++;
        var_r29++;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x1C4) = lbl_805727E8;
}

void fn_80113710(void *arg0) {
    M2C_UNK fn_803ABC68();
    s32 fn_801CC084(s32);
    M2C_UNK fn_801B4334();
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572810;
    void **var_r31;
    s32 temp_r30;
    s32 var_r29;
    s32 flag;
    void *temp_r3;

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x74) == 0 && fn_801B4334(M2C_FIELD(arg0, void **, 0x4C), 4) != 0) {
        var_r29 = 0;
        temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x3B4);
        var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
        while (var_r29 < temp_r30) {
            flag = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94)) == 0;
            if (flag) {
                temp_r3 = *var_r31;
                M2C_FIELD(temp_r3, s32 *, 0xB0) |= 4;
            }
            var_r31++;
            var_r29++;
        }
        M2C_FIELD(arg0, s32 *, 0x74) = 1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x1C4) = lbl_80572810;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xB0) |= 0x08000000;
}

M2C_UNK fn_801137E4(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    void *fn_800A6B60();
    extern u8 lbl_803FC524[];
    extern u8 lbl_803BCF10[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FC524;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FC524 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x43335442;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(fn_800A6B60(), s32 *, 0x18) |= 0x0EF08000;
    fn_8000ECA8(lbl_803BCF10);
    return (M2C_UNK) arg0;
}

void *fn_80113868(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803FC524[];
    extern u8 lbl_803BCF10[];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FC524;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FC524 + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x2711);
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(lbl_803BCF10 + 0x27);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
#pragma dont_inline off
void fn_80113910(void *arg0) {
u32 fn_801B2D10(void*,s32);
M2C_UNK fn_801A5B18(void*,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);
void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801B3040(void*,s32,s32);
M2C_UNK fn_801B27DC(void*,s32);
M2C_UNK fn_801B28A4(s32);
f32 fn_80381560(s32);
s32 fn_80381544(f32);
s32 fn_8039E1C8(M2C_UNK);
s32 fn_80113F1C(void*,void*);
M2C_UNK fn_803A1240(void*,void*,void*);
M2C_UNK fn_803A1100(void*,void*);
s32 fn_801045C4(f32*);
M2C_UNK fn_801C8D28(void*);
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C6614(void*);
void fn_801BFED8(void*,s16);
f32 fn_80377728(void*,void*);
s32 fn_8019F2E8(s32,s32,s32);
extern s32 lbl_8056FFBC;
extern const f32 lbl_805727E8,lbl_805727EC,lbl_8057280C,lbl_80572814,lbl_80572818;
extern const f32 lbl_803BCD80[];
void *lastOwner,*owner,*tbl,*entry,*p,*effect,*obj;
u32 index;
s32 state,val,vA,vB,vC,idx,count,r28,value;
f32 spv[4],sp8[4];

switch(M2C_FIELD(arg0,s32*,0x34)){
case 0:
fn_801A5B18(M2C_FIELD(arg0,void**,0x2C),6,0,0,1,lbl_805727EC);
M2C_FIELD(arg0,s32*,0x34)=1;
return;
case 1:
#pragma cplusplus on
if(!GetActorAnimationA9B8(M2C_FIELD(arg0,void**,0x2C),0x48,0))break;
p=GetActorAnimationA9B8(M2C_FIELD(arg0,void**,0x2C),0x48,0);
#pragma cplusplus reset
vA=M2C_FIELD(p,s32*,4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) p=0;
else {
index=fn_801B2D10(owner,0x48);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,8)<=1) p=0; else p=(u8*)M2C_FIELD(entry,void**,0)+0x28; }
else p=0;
}
vB=M2C_FIELD(p,s32*,4);
owner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(owner,void**,0x21C)==0) vC=0;
else {
index=fn_801B2D10(owner,0x48);
tbl=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,9)==0) vC=0; else vC=M2C_FIELD(entry,s32*,4); }
else vC=0;
}
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x2C),vC,0x2711,0);
if(vA!=0&&vB!=0&&effect!=0){
fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),vA);
fn_801B3040(effect,M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90),-1);
M2C_FIELD(effect,f32*,0xFC)=lbl_80572814;
M2C_FIELD(arg0,s32*,0x34)=2;
owner=M2C_FIELD(arg0,void**,0x2C);
#pragma cplusplus on
((ActorVt*)owner)->v44(0x1A,1,-1);
#pragma cplusplus reset
M2C_FIELD(arg0,s32*,0x38)=0;
}
break;
case 2:
M2C_FIELD(arg0,s32*,0x38)++;
state=M2C_FIELD(arg0,s32*,0x38);
if(0x14<=state){
if(0x1E>=state){
M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x1A4)=lbl_805727E8-lbl_8057280C*fn_80381560(state-0x14);
}
}
state=M2C_FIELD(arg0,s32*,0x38);
if(0x32<=state){
if(0x3C>=state){
M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x1A4)=lbl_8057280C*fn_80381560(state-0x32);
}
}
state=M2C_FIELD(arg0,s32*,0x38);
if(state==0x2D){
idx=fn_8039E1C8(0x19);
owner=M2C_FIELD(arg0,void**,0x2C);
spv[0]=M2C_FIELD(owner,f32*,0xBC);
spv[1]=M2C_FIELD(owner,f32*,0xC0);
spv[2]=M2C_FIELD(owner,f32*,0xC4);
spv[3]=M2C_FIELD(owner,f32*,0xC8);
tbl=(void*)&lbl_803BCD80[idx*4];
M2C_FIELD(owner,f32*,0xBC)=M2C_FIELD(tbl,f32*,0);
M2C_FIELD(owner,f32*,0xC0)=M2C_FIELD(tbl,f32*,4);
M2C_FIELD(owner,f32*,0xC4)=M2C_FIELD(tbl,f32*,8);
M2C_FIELD(owner,f32*,0xC8)=M2C_FIELD(tbl,f32*,0xC);
M2C_FIELD(owner,u32*,0xA4)|=0x02000000;
M2C_FIELD(owner,u32*,0xB0)|=0x40;
count=idx;
while(fn_80113F1C(arg0,spv)!=0){
++idx;
if(idx>=0x19)idx=0;
if(idx==count)break;
owner=M2C_FIELD(arg0,void**,0x2C);
tbl=(void*)&lbl_803BCD80[idx*4];
M2C_FIELD(owner,f32*,0xBC)=M2C_FIELD(tbl,f32*,0);
M2C_FIELD(owner,f32*,0xC0)=M2C_FIELD(tbl,f32*,4);
M2C_FIELD(owner,f32*,0xC4)=M2C_FIELD(tbl,f32*,8);
M2C_FIELD(owner,f32*,0xC8)=M2C_FIELD(tbl,f32*,0xC);
M2C_FIELD(owner,u32*,0xA4)|=0x02000000;
M2C_FIELD(owner,u32*,0xB0)|=0x40;
}
obj=(void*)fn_8019F2E8(lbl_8056FFBC+0x64,1,0);
if(obj!=0){
owner=M2C_FIELD(arg0,void**,0x2C);
fn_803A1240(sp8,(u8*)obj+0xBC,(u8*)owner+0xBC);
fn_803A1100(sp8,sp8);
value=fn_801045C4(sp8);
owner=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(owner,s32*,0xEC)=0;
M2C_FIELD(owner,s32*,0xF0)=value;
M2C_FIELD(owner,s32*,0xF4)=0;
M2C_FIELD(owner,u32*,0xA4)|=0x02000000;
M2C_FIELD(owner,u32*,0xB0)|=0x40;
}
fn_801C8D28(M2C_FIELD(arg0,void**,0x2C));
fn_801CBE8C((s32)M2C_FIELD(arg0,void**,0x2C));
owner=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(owner,f32*,0xDC)=M2C_FIELD(owner,f32*,0xBC);
M2C_FIELD(owner,f32*,0xE0)=M2C_FIELD(owner,f32*,0xC0);
M2C_FIELD(owner,f32*,0xE4)=M2C_FIELD(owner,f32*,0xC4);
M2C_FIELD(owner,f32*,0xE8)=M2C_FIELD(owner,f32*,0xC8);
owner=M2C_FIELD(arg0,void**,0x2C);
value=fn_80381544(fn_80377728(spv,(u8*)owner+0xBC)/lbl_80572818)+1;
owner=M2C_FIELD(arg0,void**,0x2C);
fn_801BFED8(owner,(s16)((s16)value*M2C_FIELD(owner,s16*,0x7E)));
fn_801C6614(M2C_FIELD(arg0,void**,0x2C));
}
state=M2C_FIELD(arg0,s32*,0x38);
if(state==0x32){
lastOwner=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(lastOwner,void**,0x21C)==0) p=0;
else {
index=fn_801B2D10(lastOwner,0x48);
tbl=M2C_FIELD(lastOwner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(tbl,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(tbl,void**,0x1C)+index*12;
if(entry!=0){ if(M2C_FIELD(entry,u8*,8)<=1) p=0; else p=(u8*)M2C_FIELD(entry,void**,0)+0x28; }
else p=0;
}
fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),M2C_FIELD(p,s32*,4));
}
if(M2C_FIELD(arg0,s32*,0x38)>=0x4D){
fn_801B28A4((s32)M2C_FIELD(arg0,void**,0x2C));
M2C_FIELD(arg0,s32*,0x38)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x1A4)=lbl_805727E8;
M2C_FIELD(arg0,s32*,0x34)=1;
M2C_FIELD(arg0,u32*,4)|=0x08000000;
}
break;
}
}
#pragma dont_inline reset
s32 fn_80113F1C(void *arg0, void *arg1) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_8057281C;
    extern const f32 lbl_805727EC;
    s32 fn_801CC084(s32);
    f32 fn_80377728(void *, void *);
    f32 pos[4];
    f32 other[4];
    void **var_r31;
    s32 count;
    s32 i;
    void *temp_r6;
    void *actor;
    BOOL check;

    temp_r6 = M2C_FIELD(arg0, void **, 0x2C);
    count = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x3B4);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    pos[0] = M2C_FIELD(temp_r6, f32 *, 0xBC);
    pos[1] = M2C_FIELD(temp_r6, f32 *, 0xC0);
    pos[2] = M2C_FIELD(temp_r6, f32 *, 0xC4);
    pos[3] = M2C_FIELD(temp_r6, f32 *, 0xC8);
    if (fn_80377728(pos, arg1) < lbl_8057281C) {
        return 1;
    }
    i = 0;
    pos[1] = lbl_805727EC;
    while (i < count) {
        check = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94)) == 0;
        if (check) {
            actor = *var_r31;
            other[0] = M2C_FIELD(actor, f32 *, 0xBC);
            other[1] = M2C_FIELD(actor, f32 *, 0xC0);
            other[2] = M2C_FIELD(actor, f32 *, 0xC4);
            other[3] = M2C_FIELD(actor, f32 *, 0xC8);
            other[1] = lbl_805727EC;
            if (fn_80377728(pos, other) < lbl_8057281C) {
                return 1;
            }
        }
        var_r31++;
        i++;
    }
    return 0;
}

s32 fn_8011403C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80114054(void *arg0, s32 arg1) {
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

s32 fn_80114088(void *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    M2C_UNK fn_801137E4(void *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *)fn_8000D760(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0 + 0x34;
        }
        return fn_801137E4(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32)temp_r3;
}

#pragma dont_inline on
M2C_UNK fn_801140E8(void *arg0, s32 arg1) {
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
M2C_UNK fn_80114160(s32 arg0, s32 arg1) {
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

M2C_UNK fn_801141CC(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011423C(void *arg0, s32 arg1) {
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

M2C_UNK fn_801142AC(void *arg0, s32 arg1) {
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

void fn_8011431C(s32 arg0) {
    M2C_UNK fn_801140E8();
    fn_801140E8(arg0 - 0x34);
}

#pragma dont_inline on
void fn_80114324(s32 arg0, s32 arg1) {
    void *fn_80113868(void *, s32);
    fn_80113868((void *)(arg0 - 0x14), arg1);
}
#pragma dont_inline off

void fn_8011432C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80114160(s32, s32);
    fn_80114160(arg0 - 0x34, arg1);
}

void fn_80114334(s32 arg0, s32 arg1) {
    M2C_UNK fn_801141CC(void *, s32);
    fn_801141CC((void *)(arg0 - 0x34), arg1);
}

void fn_8011433C(s32 arg0) {
    M2C_UNK fn_80112E30();
    fn_80112E30(arg0 - 0x34);
}

void fn_80114344(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011423C(void *, s32);
    fn_8011423C((void *)(arg0 - 0x34), arg1);
}

#pragma dont_inline on
void fn_8011434C(s32 arg0) {
    fn_80113618(arg0 - 0x34);
}
#pragma dont_inline off

void fn_80114354(s32 arg0, s32 arg1) {
    M2C_UNK fn_801142AC(void *, s32);
    fn_801142AC((void *)(arg0 - 0x34), arg1);
}

void fn_8011435C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010A2C();
    void *fn_8001787C(s32);
    void *temp_r3;

    fn_8010A2C;
    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        fn_8010A2C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801143CC(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    s32 fn_8039E1C8(s32);
    s32 fn_8036B1F4(s32, s32, s32, s32);
    M2C_UNK fn_8039E28C();
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_80114908(void *);
    extern u8 lbl_803FC734[];
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 temp_r31;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FC734;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FC734 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 7;
    ((M2C_UNK (*)(void *)) fn_801C1B48)(arg0);
    fn_801B2D98((s32) arg0, 0x1D, 1);
    fn_801B2D98((s32) arg0, 0x20, 1);
    fn_801B2D98((s32) arg0, 0x24, 1);
    fn_801B2D98((s32) arg0, 0x27, 1);
    fn_801B2D98((s32) arg0, 0x51, 1);
    fn_801B2D98((s32) arg0, 0x52, 1);
    fn_801B2D98((s32) arg0, 0x53, 1);
    fn_801B2D98((s32) arg0, 0x54, 1);
    fn_801B2D98((s32) arg0, 0x55, 1);
    fn_801B2D98((s32) arg0, 0x56, 1);
    fn_801B2D98((s32) arg0, 0x57, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x5B, 1);
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 0x5E, 1);
    M2C_FIELD(arg0, s32 *, 0x4CC) = fn_8039E1C8(8) << 0xD;
    temp_r31 = fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 0x48, 0, 0);
    fn_8039E28C((void *) temp_r31);
    fn_8039E9C0((void *) temp_r31, (void *) temp_r31, M2C_FIELD(arg0, s32 *, 0x4CC));
    fn_80114908(arg0);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 0;
    }
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x248) = 0;
    }
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) = 0;
    }
    return arg0;
}

void *fn_8011458C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FC658[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FC658;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FC658 + 0x38;
    }
    return temp_r3;
}

#pragma use_lmw_stmw on
s32 fn_801145F0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_8056FFBC;
    void *fn_8001787C(s32);
    void *fn_80114B64();
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8039EBA4();
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK sp8[12];
    s32 old;
    s32 value;
    u32 index;
    void *table;
    void *entry;
    void *r;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    old = M2C_FIELD(arg0, s32 *, 0x4D0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4D0) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4D0) = -1;
    }
    if (old != M2C_FIELD(arg0, s32 *, 0x4D0)) {
        if (old >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4D0) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                value = 0;
            } else {
                index = fn_801B2D10(arg0, 0x43);
                table = M2C_FIELD(arg0, void **, 0x21C);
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
            r = fn_801B3700(arg0, value, 0x2B5C, 1);
            if (r != NULL) {
                fn_8039EBA4(sp8);
                fn_8039E338(sp8, sp8, (u8 *) arg0 + 0xBC);
                fn_8039E270((u8 *) r + 0x114, sp8);
                M2C_FIELD(r, u32 *, 0xE8) |= 2;
            }
        }
    }
    if (arg1 == 0x15) {
        r = fn_8001787C(0x7C);
        if (r != NULL) {
            return (s32) fn_80114B64(r, arg0, arg1, arg2, arg3);
        }
        return (s32) r;
    }
    return 0;
}
#pragma use_lmw_stmw reset

void fn_801147B0(void *arg0) {
    M2C_UNK fn_80114908(void *);
    s32 fn_8019F2E8();
    M2C_UNK fn_803ABC68();
    extern s32 lbl_8056FFBC;

    fn_803ABC68();
    if (!(M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000)) {
        fn_8019F2E8(lbl_8056FFBC + 0x64, 0xFB6, 0);
        fn_80114908(arg0);
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4D4) + 0xFA6, 0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = 2;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFFFDFFF;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFF7FFFF;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x2000;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x80000;
    }
}

s32 fn_80114858(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 fn_8011488C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80114908(void *);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E28C();
    void fn_8039E9C0(void *, void *, s32);
    void *temp_r31;

    fn_8037EDD0(arg0 + 0x4CC, arg1, 4);
    temp_r31 = (void *) fn_8036B1F4(M2C_FIELD(arg0, s32 *, 0x1A8), 0x48, 0, 0);
    fn_8039E28C(temp_r31);
    fn_8039E9C0(temp_r31, temp_r31, M2C_FIELD(arg0, s32 *, 0x4CC));
    fn_80114908((void *) arg0);
    return 4;
}

#pragma push
#pragma auto_inline off
void fn_80114900(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4CC) = arg1;
}

#pragma global_optimizer off
M2C_UNK fn_80114908(void *arg0) {
M2C_UNK fn_8036B1F4();
M2C_UNK fn_8039E750();
M2C_UNK fn_8039E28C();
void fn_8039E9C0(void *, void *, s32);
M2C_UNK fn_801CAC58();
UnkVec4_1045 local;
void *p;
p=(void*)fn_8036B1F4(M2C_FIELD(arg0,void**,0x1A8),0x48,0,0);
local=lbl_803BCF60;
fn_8039E750(&local,p,&local);
if(local.z < lbl_80572820) ((KindView80114908 *)arg0)->kind=0;
else if(local.z < lbl_80572824 && local.x > lbl_80572828) ((KindView80114908 *)arg0)->kind=1;
else if(local.x > lbl_8057282C) ((KindView80114908 *)arg0)->kind=2;
else if(local.z > lbl_80572828 && local.x > lbl_80572828) ((KindView80114908 *)arg0)->kind=3;
else if(local.z > lbl_8057282C) ((KindView80114908 *)arg0)->kind=4;
else if(local.z > lbl_80572828 && local.x < lbl_80572824) ((KindView80114908 *)arg0)->kind=5;
else if(local.x < lbl_80572820) ((KindView80114908 *)arg0)->kind=6;
else ((KindView80114908 *)arg0)->kind=7;
if(M2C_FIELD(arg0,void**,0x184)) {
fn_8039E28C(M2C_FIELD(arg0,void**,0x184));
switch(((KindView80114908 *)arg0)->kind) {
case 0: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),32768); break;
case 1: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),24576); break;
case 2: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),16384); break;
case 3: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),8192); break;
case 4: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),0); break;
case 5: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),57344); break;
case 6: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),49152); break;
case 7: fn_8039E9C0(M2C_FIELD(arg0,void**,0x184),M2C_FIELD(arg0,void**,0x184),40960); break;
}
M2C_FIELD(arg0,u32*,0xA4)|=0x2000000;
M2C_FIELD(arg0,u32*,0xB0)|=0x40;
}
fn_801CAC58(arg0);
}
#pragma global_optimizer reset

void *fn_80114B64(void *arg0) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803FC6E0[];
    extern const f32 lbl_80572830;

    fn_80192BB8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FC6E0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FC6E0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_80572830;
    return arg0;
}

#pragma cplusplus off
void fn_80114BB8(void *arg0) {
 M2C_UNK fn_803ABC68(void*); M2C_UNK fn_801B4100(s32,s32,s32); M2C_UNK fn_801B2D98(s32,s32,s32); M2C_UNK fn_8019F2E8();
 extern const f32 lbl_80572830,lbl_80572834;
 f32 step,time;
 s32 active;
 fn_803ABC68(arg0);
 active=fn_801B4334(M2C_FIELD(arg0,s32*,0x4c),4);
 if(M2C_FIELD(arg0,s32*,0x74)==0 && active!=0) {
 if(fn_8019F2E8(lbl_8056FFBC+0x64,0xfa2,0)==0)fn_801B4100(M2C_FIELD(arg0,s32*,0x4c),4,7);
 M2C_FIELD(arg0,s32*,0x74)=1;
 }
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000)step=lbl_80572830;
 else step=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 time=M2C_FIELD(arg0,f32*,0x78)+step;
 M2C_FIELD(arg0,f32*,0x78)=time;
 if(time>lbl_80572834) {
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x1,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x1c,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x1f,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x1d,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x20,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x23,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x26,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x24,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x27,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x39,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x3b,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x35,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x37,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x31,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x33,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x2d,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x2f,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x29,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x2b,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x45,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x47,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x41,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x43,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x3d,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x3f,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4f,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x57,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4d,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x55,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4e,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x56,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x49,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x51,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4a,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x52,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4b,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x53,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x4c,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x54,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x5a,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x5b,0);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x5d,1);
 fn_801B2D98(M2C_FIELD(arg0,s32*,0x4c),0x5e,0);
 }
}
#pragma cplusplus reset

void *fn_80114F28(void *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    void *fn_800A6B60();
    extern u8 lbl_803FC6B4[];
    extern u8 lbl_803BCF70[];

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FC6B4;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FC6B4 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x434B5542;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(fn_800A6B60(), s32 *, 0x18) |= 0x0EF08000;
    fn_8000ECA8(lbl_803BCF70);
    return arg0;
}

void *fn_80114FB4(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *fn_800A6B60();
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574();
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EBA4(void *);
    extern u8 lbl_803FC6B4[];
    extern u8 lbl_803BCF70[];
    f32 mtx[3][4];
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803FC6B4;
        M2C_FIELD(arg0, void **, 0x14) = lbl_803FC6B4 + 0xC;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x2C), 0x4E20);
        obj = M2C_FIELD(arg0, void **, 0x2C);
        if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
            value = 0;
        } else {
            index = fn_801B2D10(obj, 0x43);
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
        obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x2C), value, 0x2B5C, 1);
        if (obj != NULL) {
            fn_8039EBA4(mtx);
            fn_8039E338(mtx, mtx, (u8 *)M2C_FIELD(arg0, void **, 0x2C) + 0xBC);
            fn_8039E270((u8 *)obj + 0x114, mtx);
            M2C_FIELD(obj, u32 *, 0xE8) |= 2;
        }
        temp_r3 = fn_800A6B60();
        M2C_FIELD(temp_r3, u32 *, 0x18) &= 0xF10F7FFF;
        fn_8000ECA8(lbl_803BCF70 + 0x25);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma cplusplus on
extern "C" void fn_80115128(void *arg0) {
 struct Obj80115128 {
  u8 pad[0x10];
  virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
  virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
  virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
  virtual void v12() = 0; virtual void v13() = 0; virtual void v14() = 0; virtual void v15() = 0;
  virtual void v16() = 0; virtual void v17() = 0; virtual void v18() = 0; virtual void v19() = 0;
  virtual void v20() = 0; virtual void v21() = 0; virtual void v22() = 0; virtual void v23() = 0;
  virtual void v24() = 0; virtual void v25() = 0; virtual void v26() = 0; virtual void v27() = 0;
  virtual void v28() = 0; virtual void v29() = 0; virtual void v30() = 0; virtual void v31() = 0;
  virtual void v32() = 0; virtual void v33() = 0; virtual void v34() = 0; virtual void v35() = 0;
  virtual void v36() = 0; virtual void v37() = 0; virtual void v38() = 0; virtual void v39() = 0;
  virtual void v40() = 0; virtual void v41() = 0; virtual void v42() = 0; virtual void v43() = 0;
  virtual void v44(s32,s32,s32) = 0;
 };
 u32 fn_801B2D10(void *,s32);
 void *fn_801B3700(void *,s32,s32,s32);
 M2C_UNK fn_801B27DC(void *,s32);
 M2C_UNK fn_801B3A84(s32,s32);
 M2C_UNK fn_801B3040(void *,s32,s32);
 void fn_801BFED8(void *,s16);
 void fn_801153D8(void *);
 M2C_UNK fn_801B28A4(s32);
 s32 fn_80188764(void);
 extern void *lbl_8056FF40;
 extern void *lbl_8056FF68;
 extern s32 lbl_8056FF6C;
 void *table,*entry,*p,*obj1,*obj2;
 u32 index;
 s32 name;
 void *namePtr;
 u32 ok;
 s32 count;

 switch(M2C_FIELD(arg0,s32*,0x34)) {
 case 0:
  obj1=M2C_FIELD(arg0,void**,0x2C);
  if(M2C_FIELD(obj1,void**,0x21C)==0) entry=0;
  else {
   index=fn_801B2D10(obj1,0x44);
   table=M2C_FIELD(obj1,void**,0x21C);
   if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
   else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
   if(entry!=0) {
    if(M2C_FIELD(entry,u8*,8)==0) entry=0;
    else entry=M2C_FIELD(entry,void**,0);
   } else entry=0;
  }
  name=M2C_FIELD(entry,s32*,4);
  obj2=M2C_FIELD(arg0,void**,0x2C);
  if(M2C_FIELD(obj2,void**,0x21C)==0) namePtr=0;
  else {
   index=fn_801B2D10(obj2,0x43);
   table=M2C_FIELD(obj2,void**,0x21C);
   if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) p=0;
   else p=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
   if(p!=0) {
    if(M2C_FIELD(p,u8*,9)<=1) namePtr=0;
    else namePtr=(u8*)M2C_FIELD(p,s32*,4)+0xC;
   } else namePtr=0;
  }
  p=fn_801B3700(M2C_FIELD(arg0,void**,0x2C),(s32)namePtr,0x4E20,1);
  if(name==0) return;
  if(p==0) return;
  fn_801B27DC(M2C_FIELD(arg0,void**,0x2C),name);
  fn_801B3A84((s32)M2C_FIELD(arg0,void**,0x2C),0x2B5C);
  fn_801B3040(p,M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),s32*,0x90),-1);
  M2C_FIELD(arg0,s32*,0x38)=0;
  obj1=M2C_FIELD(arg0,void**,0x2C);
  fn_801BFED8(obj1,M2C_FIELD(obj1,s16*,0x7E));
  M2C_FIELD(arg0,s32*,0x34)=1;
 case 1:
  count=M2C_FIELD(arg0,s32*,0x38)+1;
  M2C_FIELD(arg0,s32*,0x38)=count;
  if(count==0x3A) {
   ((Obj80115128*)M2C_FIELD(arg0,void**,0x2C))->v44(0x19,1,-1);
  }
  if(M2C_FIELD(arg0,s32*,0x38)==0x96) {
   fn_801153D8(arg0);
   M2C_FIELD(arg0,s32*,0x3C)=1;
  }
  if(M2C_FIELD(arg0,s32*,0x38)<=0x103) {
   if(lbl_8056FF40==0 || fn_80188764()==0) ok=0;
   else ok=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020ULL)!=0;
   if(ok==0) return;
   if(M2C_FIELD(lbl_8056FF68,s32*,0x254)!=1) return;
   if(M2C_FIELD(arg0,s32*,0x38)<=0xA) return;
  }
  fn_801B28A4((s32)M2C_FIELD(arg0,void**,0x2C));
  if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x254)=1;
  if(M2C_FIELD(arg0,s32*,0x3C)==0) fn_801153D8(arg0);
  M2C_FIELD(arg0,s32*,0x34)=2;
  M2C_FIELD(arg0,u32*,4)|=0x08000000;
  break;
 }
}
#pragma pop
void fn_801153D8(void *arg0) {
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E28C();
    s32 fn_8039E1C8();
    void fn_8039E9C0(void *, void *, s32);
    void *temp_r31;
    s32 temp_r30;

    temp_r31 = (void *) fn_8036B1F4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0x1A8), 0x48, 0, 0);
    fn_8039E28C(temp_r31);
    temp_r30 = fn_8039E1C8(8) << 0xD;
    fn_8039E9C0(temp_r31, temp_r31, temp_r30);
    fn_80114900(M2C_FIELD(arg0, void **, 0x2C), temp_r30);
}
#pragma dont_inline off
s32 fn_80115458(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_80115470(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8110();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8110();
}

s32 fn_80115488(void *arg0, s32 arg1) {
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
        return (s32) fn_80114F28(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

#pragma dont_inline on
M2C_UNK fn_801154E8(void *arg0, s32 arg1) {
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

#pragma dont_inline on
M2C_UNK fn_80115560(void *arg0, s32 arg1) {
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
M2C_UNK fn_801155D0(s32 arg0, s32 arg1) {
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

void fn_8011563C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801154E8(void *, s32);
    fn_801154E8((void *)(arg0 - 0x34), arg1);
}

void fn_80115644(s32 arg0) {
    M2C_UNK fn_80115560();
    fn_80115560(arg0 - 0x34);
}

void fn_8011564C(s32 arg0, s32 arg1) {
    void *fn_80114FB4(void *, s32);
    fn_80114FB4((void *)(arg0 - 0x14), arg1);
}

void fn_80115654(s32 arg0, s32 arg1) {
    M2C_UNK fn_801155D0(s32, s32);
    fn_801155D0(arg0 - 0x34, arg1);
}

void fn_8011565C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801156CC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_801156CC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801156CC(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803FC8AC[];

    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FC8AC;
    *(void **)((char *)arg0 + 0x34) = lbl_803FC8AC + 0x38;
    *(s32 *)((char *)arg0 + 0x4CC) = 0;
    return arg0;
}

s32 fn_80115718(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80115808();
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x80);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80115808(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

#pragma push
#pragma auto_inline off
void fn_801157AC(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    void *temp_r3;

    fn_801BC2B8();
    if (arg1 == 9) {
        temp_r3 = M2C_FIELD(arg0, void **, 0x4CC);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s16 *, 0x84) = 0x32;
            M2C_FIELD(arg0, void **, 0x4CC) = NULL;
        }
    }
}
#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

void *fn_80115808(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803FC858[84];
    extern const f32 lbl_80572838;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FC858;
    v = lbl_80572838;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

#pragma push
#pragma dont_inline on
#pragma global_optimizer off
void fn_80115860(void *arg0) {
M2C_UNK fn_803ABC68(void *);
s32 fn_801B4334(s32,s32); M2C_UNK fn_8039E28C(void *);
void fn_8039E9C0(void *,void *,s32); M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_801B3040(void *,s32,s32); M2C_UNK fn_801B2D98(s32,s32,s32);
s32 fn_8036B1F4(s32,s32,s32,s32); M2C_UNK fn_8039E750(); M2C_UNK fn_8019F2E8();
extern const f32 lbl_80572838,lbl_8057283C,lbl_80572840,lbl_80572844,lbl_80572848,lbl_8057284C;
extern void *lbl_8056FF68;
f32 matrix[12]; DirectionTable15860 table; Vec4i_ED64 input; f32 result[4];
void *effect; s32 model; s32 *row; s32 chosen,created; f32 delta;
fn_803ABC68(arg0);
effect=(void*)fn_801B4334(M2C_FIELD(arg0,s32*,0x4C),4);
if(M2C_FIELD(arg0,s32*,0x78)==0 && effect) {
fn_8039E28C(matrix);
switch(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x94)) {
case 4006: fn_8039E9C0(matrix,matrix,32768); break;
case 4007: fn_8039E9C0(matrix,matrix,24576); break;
case 4008: fn_8039E9C0(matrix,matrix,16384); break;
case 4009: fn_8039E9C0(matrix,matrix,8192); break;
case 4010: fn_8039E9C0(matrix,matrix,0); break;
case 4011: fn_8039E9C0(matrix,matrix,57344); break;
case 4012: fn_8039E9C0(matrix,matrix,49152); break;
case 4013: fn_8039E9C0(matrix,matrix,40960); break;
}
fn_801B3040(effect,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C),s32*,0x90),-1);
fn_8039E270((u8*)effect+0x114,matrix);
M2C_FIELD(effect,u32*,0xE8)|=2;
M2C_FIELD(arg0,s32*,0x78)=1;
}
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000) delta=lbl_80572838;
else delta=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x74)+=delta;
if(M2C_FIELD(arg0,s32*,0x7C)==0 && M2C_FIELD(arg0,f32*,0x74)>lbl_8057283C) {
model=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x46C);
switch(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x94)) {
case 4006: fn_801B2D98(model,57,1); fn_801B2D98(model,59,1); break;
case 4007: fn_801B2D98(model,53,1); fn_801B2D98(model,55,1); break;
case 4008: fn_801B2D98(model,49,1); fn_801B2D98(model,51,1); break;
case 4009: fn_801B2D98(model,45,1); fn_801B2D98(model,47,1); break;
case 4010: fn_801B2D98(model,41,1); fn_801B2D98(model,43,1); break;
case 4011: fn_801B2D98(model,69,1); fn_801B2D98(model,71,1); break;
case 4012: fn_801B2D98(model,65,1); fn_801B2D98(model,67,1); break;
case 4013: fn_801B2D98(model,61,1); fn_801B2D98(model,63,1); break;
}
input=lbl_803BCFB8;
fn_8039E750(result,fn_8036B1F4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C),s32*,0x1A8),0x48,0,0),&input);
table=lbl_803BCFC8;
if(result[2]<lbl_80572840) row=table.v;
else if(result[2]<lbl_80572844 && result[0]>lbl_80572848) row=table.v+7;
else if(result[0]>lbl_8057284C) row=table.v+6;
else if(result[2]>lbl_80572848 && result[0]>lbl_80572848) row=table.v+5;
else if(result[2]>lbl_8057284C) row=table.v+4;
else if(result[2]>lbl_80572848 && result[0]<lbl_80572844) row=table.v+3;
else if(result[0]<lbl_80572840) row=table.v+2;
else row=table.v+1;
chosen=row[M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x94)-0xFA6];
created=fn_8019F2E8(lbl_8056FFBC+0x64,chosen,0);
if(created) {
if(chosen>=0xFAE && chosen<=0xFB0) {
if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x24C)=1;
M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x4CC)=created;
} else if(chosen>=0xFB1 && chosen<=0xFB4) {
if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x248)=1;
M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x4CC)=created;
} else if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x244)=1;
}
M2C_FIELD(arg0,s32*,0x7C)=1;
}
}
#pragma pop

#pragma dont_inline on
M2C_UNK fn_80115DB8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80115E30(void *arg0, s32 arg1) {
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

void fn_80115EA0(s32 arg0) {
    M2C_UNK fn_80115DB8();
    fn_80115DB8(arg0 - 0x34);
}

void fn_80115EA8(s32 arg0) {
    void fn_801157AC();
    fn_801157AC(arg0 - 0x34);
}

void fn_80115EB0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80115E30(void *, s32);
    fn_80115E30((void *)(arg0 - 0x34), arg1);
}

void fn_80115EB8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80115F28();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4E4);
    if (temp_r3 != NULL) {
        fn_80115F28(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80115F28(void *arg0) {
M2C_UNK fn_801A3E10(void *);
M2C_UNK fn_801C1B48(void *, u8 *);
M2C_UNK fn_8011641C(void *);
extern u8 lbl_803FCA68[];
extern const f32 lbl_80572850,lbl_80572854,lbl_80572858;
s32 id;
fn_801A3E10(arg0);
M2C_FIELD(arg0,void **,0x10)=lbl_803FCA68;
M2C_FIELD(arg0,void **,0x34)=lbl_803FCA68+0x38;
fn_801C1B48(arg0,lbl_803FCA68);
id=M2C_FIELD(arg0,s32 *,0x94);
M2C_FIELD(arg0,s32 *,0x4CC)=-1;
switch(id) {
case 4017:
M2C_FIELD(arg0,f32 *,1236)=lbl_80572850;
M2C_FIELD(arg0,f32 *,1240)=lbl_80572850;
M2C_FIELD(arg0,f32 *,1244)=lbl_80572854;
M2C_FIELD(arg0,f32 *,1248)=lbl_80572854;
break;
case 4018:
M2C_FIELD(arg0,f32 *,1236)=lbl_80572854;
M2C_FIELD(arg0,f32 *,1240)=lbl_80572850;
M2C_FIELD(arg0,f32 *,1244)=lbl_80572850;
M2C_FIELD(arg0,f32 *,1248)=lbl_80572854;
break;
case 4019:
M2C_FIELD(arg0,f32 *,1236)=lbl_80572850;
M2C_FIELD(arg0,f32 *,1240)=lbl_80572850;
M2C_FIELD(arg0,f32 *,1244)=lbl_80572858;
M2C_FIELD(arg0,f32 *,1248)=lbl_80572854;
break;
case 4020:
M2C_FIELD(arg0,f32 *,1236)=lbl_80572858;
M2C_FIELD(arg0,f32 *,1240)=lbl_80572850;
M2C_FIELD(arg0,f32 *,1244)=lbl_80572850;
M2C_FIELD(arg0,f32 *,1248)=lbl_80572854;
break;
}
fn_8011641C(arg0);
return arg0;
}

#pragma use_lmw_stmw on
s32 fn_80116020(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_80116658();void *fn_801169AC();
M2C_UNK fn_801B3040(void*,s32,s32);
extern M2C_UNK lbl_8056FFBC;
s32 old,value,allocated;u32 index;void *table,*entry,*result,*result9;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return 0;
old=M2C_FIELD(arg0,s32*,0x4cc);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),void**,4)==arg0 && M2C_FIELD((void*)lbl_8056FFBC,s32*,0x10)!=2) {
if((u32)(arg1-3)<=3U || arg1==9 || arg1==14)M2C_FIELD(arg0,s32*,0x4cc)=0x182b8;
else M2C_FIELD(arg0,s32*,0x4cc)=-1;
}else M2C_FIELD(arg0,s32*,0x4cc)=-1;
if(old!=M2C_FIELD(arg0,s32*,0x4cc)) {
if(old>=0)fn_801B3A84((s32)arg0,0x2b5c);
if(M2C_FIELD(arg0,s32*,0x4cc)>=0) {
if(M2C_FIELD(arg0,void**,0x21c)==0) value=0;
else { index=fn_801B2D10(arg0,0x43); table=M2C_FIELD(arg0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);} else value=0;}
result=fn_801B3700(arg0,value,0x2b5c,1);if(result) {
fn_801B3040(result,M2C_FIELD(M2C_FIELD(arg0,void**,0x46c),s32*,0x90),-1);
if(M2C_FIELD(arg0,void**,0x184)) {fn_8039E270((u8*)result+0x114,M2C_FIELD(arg0,void**,0x184));M2C_FIELD(result,u32*,0xe8)|=2;}
}
}}
if(arg1!=9)fn_801B3A84((s32)arg0,0x2710);
switch(arg1) {
case 9:
if(M2C_FIELD(arg0,void**,0x21c)==0) value=0;
else { index=fn_801B2D10(arg0,0x44); table=M2C_FIELD(arg0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);} else value=0;}
if(value) {result9=fn_801B3700(arg0,value,0x2710,0);if(result9) {
fn_801B3040(result9,M2C_FIELD(M2C_FIELD(arg0,void**,0x46c),s32*,0x90),-1);
if(M2C_FIELD(arg0,void**,0x184)) {fn_8039E270((u8*)result9+0x114,M2C_FIELD(arg0,void**,0x184));M2C_FIELD(result9,u32*,0xe8)|=2;}
}}break;
case 14:allocated=(s32)fn_8001787C(0xb8);if(allocated)return (s32)fn_80116658((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
case 21:allocated=(s32)fn_8001787C(0x80);if(allocated)return (s32)fn_801169AC((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
}
return 0;
}
#pragma use_lmw_stmw reset

void fn_80116300(void *arg0) {
    M2C_UNK fn_8011641C(void *);
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_803ABC68();
    extern s32 lbl_8056FFBC;

    fn_803ABC68();
    if (!(M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000)) {
        fn_8011641C(arg0);
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4D0) + 0xFA6, 0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = 2;
            M2C_FIELD(arg0, s32 *, 0xAC) |= 0x200;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFFFDFFF;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFF7FFFF;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0xAC) &= 0xFFFFFDFF;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x2000;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x80000;
    }
}

#pragma push
#pragma auto_inline off
void fn_801163AC(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
    M2C_UNK fn_801C6614(void *);
    extern s32 lbl_8056FFBC;

    fn_801BC2B8();
    if (arg1 == 8 && M2C_FIELD(lbl_8056FFBC, void **, 0x68) == arg0) {
        M2C_FIELD(arg0, s16 *, 0x84) = 0x18;
        if (*M2C_FIELD(arg0, s32 **, 0x398) != 0) {
            fn_801C6614(arg0);
        }
    }
}
#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

M2C_UNK fn_8011641C(void *arg0) {
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_8039E28C();
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_801CAC58();
    extern f32 lbl_8057285C;
    extern f32 lbl_80572860;
    extern f32 lbl_80572864;
    extern f32 lbl_80572868;
    f32 local[4];
    void *p;
    void *h;
    KindView8011641C *view;

    view = (KindView8011641C *) arg0;
    p = (void *) fn_8036B1F4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), void **, 0x1A8), 0x48, 0, 0);
    fn_8039E750(local, p, (char *) arg0 + 0x4D4);
    if (local[2] < lbl_8057285C) {
        view->kind = 0;
    } else if ((local[2] < lbl_80572860) && (local[0] > lbl_80572864)) {
        view->kind = 1;
    } else if (local[0] > lbl_80572868) {
        view->kind = 2;
    } else if ((local[2] > lbl_80572864) && (local[0] > lbl_80572864)) {
        view->kind = 3;
    } else if (local[2] > lbl_80572868) {
        view->kind = 4;
    } else if ((local[2] > lbl_80572864) && (local[0] < lbl_80572860)) {
        view->kind = 5;
    } else if (local[0] < lbl_8057285C) {
        view->kind = 6;
    } else {
        view->kind = 7;
    }
    if (M2C_FIELD(arg0, void **, 0x184) != 0) {
        fn_8039E28C(M2C_FIELD(arg0, void **, 0x184));
        switch (view->kind) {
        case 0:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x8000);
            break;
        case 1:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x6000);
            break;
        case 2:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x4000);
            break;
        case 3:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x2000);
            break;
        case 4:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0);
            break;
        case 5:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0xE000);
            break;
        case 6:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0xC000);
            break;
        case 7:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0xA000);
            break;
        }
        M2C_FIELD(arg0, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
    }
    fn_801CAC58(arg0);
}

void *fn_80116658(void *arg0) {
    M2C_UNK fn_8018C9F0();
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    extern u8 lbl_803FCA08[];
    struct {
        u8 pad[0x88];
        s32 unk88;
    } *self = arg0;

    fn_8018C9F0();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FCA08;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FCA08 + 0x38;
    fn_8039E28C(&self->unk88);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184) != NULL) {
        fn_8039E270(&self->unk88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184));
    }
    return arg0;
}

void fn_801166BC(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_8018CC3C(arg0);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x271A);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2724);
}

void fn_8011670C(void *arg0, s32 arg1) {
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A1100(void *, void *);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572854;
    extern const f32 lbl_80572858;
    extern const f32 lbl_8057286C;
    extern const f32 lbl_80572870;
    void *table;
    void *entry;
    void *obj;
    void *p;
    void **list;
    u32 index;
    s32 value;
    s32 count;
    s32 i;
    f32 vec[3];
    f32 f31;
    f32 f30;
    f32 nx;
    f32 ny;
    f32 nz;
    u8 *g;

    if (arg1 != 0x2C) {
        return;
    }
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2B5C);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x16);
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x44);
        table = M2C_FIELD(obj, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) <= 1) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4) + 0xC;
            }
        } else {
            value = 0;
        }
    }
    if (value != 0) {
        p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x271A, 1);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
            fn_8039E270((u8 *) p + 0x114, (u8 *) arg0 + 0x88);
            M2C_FIELD(p, u32 *, 0xE8) |= 2;
        }
    }
    obj = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        value = 0;
    } else {
        index = fn_801B2D10(obj, 0x44);
        table = M2C_FIELD(obj, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) <= 2) {
                value = 0;
            } else {
                value = M2C_FIELD(entry, s32 *, 4) + 0x18;
            }
        } else {
            value = 0;
        }
    }
    if (value != 0) {
        p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), value, 0x2724, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        }
    }
    g = (u8 *) lbl_8056FFBC;
    p = M2C_FIELD(g, void **, 0xBB4);
    list = (void **) (g + 0xBB4);
    count = M2C_FIELD(g, s32 *, 0xBB0);
    f30 = lbl_8057286C - M2C_FIELD(p, f32 *, 0xC0);
    f31 = lbl_80572854;
    i = 0;
    while (i < count) {
        obj = list[0];
        fn_803A12B0(vec, (u8 *) obj + 0xBC, lbl_80572858);
        fn_803A1100(vec, vec);
        fn_803A12B0(vec, vec, lbl_80572870);
        obj = list[0];
        i++;
        list++;
        nz = vec[0];
        nx = M2C_FIELD(obj, f32 *, 0xBC) + nz;
        nz = vec[2];
        ny = M2C_FIELD(obj, f32 *, 0xC0) + f30;
        nz = M2C_FIELD(obj, f32 *, 0xC4) + nz;
        M2C_FIELD(obj, f32 *, 0xBC) = nx;
        M2C_FIELD(obj, f32 *, 0xC0) = ny;
        M2C_FIELD(obj, f32 *, 0xC4) = nz;
        M2C_FIELD(obj, f32 *, 0xC8) = f31;
        M2C_FIELD(obj, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(obj, u32 *, 0xB0) |= 0x40;
    }
}

void *fn_801169AC(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803FC9B0[88];
    extern const f32 lbl_80572850;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FC9B0;
    v = lbl_80572850;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return arg0;
}

void fn_80116A04(void) {
    M2C_UNK fn_80192CA0();

    fn_80192CA0();
}

void fn_80116A08(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572850;
    extern const f32 lbl_80572874;
    void *p;
    void *obj;
    void *node;
    f32 v;
    f32 cur;

    fn_803ABC68(arg0);
    p = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 4);
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && p != NULL
        && M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184) != NULL) {
        fn_8039E270((u8 *) p + 0x114, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184));
        M2C_FIELD(p, s32 *, 0xE8) |= 2;
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80572850;
    } else {
        v = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    cur = M2C_FIELD(arg0, f32 *, 0x74) + v;
    M2C_FIELD(arg0, f32 *, 0x74) = cur;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0 && cur > lbl_80572874) {
        obj = M2C_FIELD(arg0, void **, 0x4C);
        node = M2C_FIELD(obj, void **, 0x46C);
        switch (M2C_FIELD(obj, s32 *, 0x94)) {
        case 0xFB1:
            fn_801B2D98((s32) node, 0x49, 1);
            fn_801B2D98((s32) node, 0x51, 0);
            break;
        case 0xFB2:
            fn_801B2D98((s32) node, 0x4A, 1);
            fn_801B2D98((s32) node, 0x52, 0);
            break;
        case 0xFB3:
            fn_801B2D98((s32) node, 0x4B, 1);
            fn_801B2D98((s32) node, 0x53, 0);
            break;
        case 0xFB4:
            fn_801B2D98((s32) node, 0x4C, 1);
            fn_801B2D98((s32) node, 0x54, 0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    }
}

#pragma dont_inline on
M2C_UNK fn_80116B9C(void *arg0, s32 arg1) {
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

#pragma dont_inline on
M2C_UNK fn_80116C14(void *arg0, s32 arg1) {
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
M2C_UNK fn_80116C84(void *arg0, s32 arg1) {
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

void fn_80116CF4(s32 arg0) {
    M2C_UNK fn_80116B9C();
    fn_80116B9C(arg0 - 0x34);
}

void fn_80116CFC(s32 arg0) {
    void fn_801163AC();
    fn_801163AC(arg0 - 0x34);
}

void fn_80116D04(s32 arg0) {
    M2C_UNK fn_80116C14();
    fn_80116C14(arg0 - 0x34);
}

void fn_80116D0C(s32 arg0) {
    void fn_8011670C();
    fn_8011670C(arg0 - 0x34);
}

void fn_80116D14(s32 arg0) {
    M2C_UNK fn_80116C84();
    fn_80116C84(arg0 - 0x34);
}

void fn_80116D1C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80116D8C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4E4);
    if (temp_r3 != NULL) {
        fn_80116D8C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80116D8C(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    M2C_UNK fn_801C1B48(void *, u8 *);
    M2C_UNK fn_80117164(void *);
    s32 id;
    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FCC94;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FCC94 + 0x38;
    fn_801C1B48(arg0, lbl_803FCC94);
    id = M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    switch (id) {
    case 0xFAE:
        M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572878;
        M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_8057287C;
        M2C_FIELD(arg0, f32 *, 0x4DC) = lbl_80572880;
        M2C_FIELD(arg0, f32 *, 0x4E0) = lbl_80572884;
        break;
    case 0xFAF:
        M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572880;
        M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_8057287C;
        M2C_FIELD(arg0, f32 *, 0x4DC) = lbl_80572880;
        M2C_FIELD(arg0, f32 *, 0x4E0) = lbl_80572884;
        break;
    case 0xFB0:
        M2C_FIELD(arg0, f32 *, 0x4D4) = lbl_80572880;
        M2C_FIELD(arg0, f32 *, 0x4D8) = lbl_8057287C;
        M2C_FIELD(arg0, f32 *, 0x4DC) = lbl_80572878;
        M2C_FIELD(arg0, f32 *, 0x4E0) = lbl_80572884;
        break;
    }
    fn_80117164(arg0);
    return arg0;
}

void *fn_80116E6C(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FCB90[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FCB90;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FCB90 + 0x38;
    }
    return temp_r3;
}

s32 fn_80116ED0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801173A0();
    void *fn_80117560();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x80);
        if (var_r3 != 0) {
            return (s32) fn_801173A0((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x1A:
        var_r3 = (s32) fn_8001787C(0xA0);
        if (var_r3 != 0) {
            return (s32) fn_80117560((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void fn_801170B8(void *arg0) {
    M2C_UNK fn_80117164(void *);
    M2C_UNK fn_8019F2E8();
    M2C_UNK fn_803ABC68();
    extern s32 lbl_8056FFBC;

    fn_803ABC68();
    if (!(M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000)) {
        fn_80117164(arg0);
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x4D0) + 0xFA6, 0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = 2;
            M2C_FIELD(arg0, s32 *, 0xAC) |= 0x200;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFFFDFFF;
            M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFF7FFFF;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0xAC) &= 0xFFFFFDFF;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x2000;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x80000;
    }
}

M2C_UNK fn_80117164(void *arg0) {
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E750();
    M2C_UNK fn_8039E28C();
    void fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_801CAC58();
    extern f32 lbl_80572888;
    extern f32 lbl_8057288C;
    extern f32 lbl_80572890;
    extern f32 lbl_80572894;
    f32 local[4];
    void *p;
    void *h;
    KindView8011641C *view;

    view = (KindView8011641C *) arg0;
    p = (void *) fn_8036B1F4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), void **, 0x1A8), 0x48, 0, 0);
    fn_8039E750(local, p, (char *) arg0 + 0x4D4);
    if (local[2] < lbl_80572888) {
        view->kind = 0;
    } else if ((local[2] < lbl_8057288C) && (local[0] > lbl_80572890)) {
        view->kind = 1;
    } else if (local[0] > lbl_80572894) {
        view->kind = 2;
    } else if ((local[2] > lbl_80572890) && (local[0] > lbl_80572890)) {
        view->kind = 3;
    } else if (local[2] > lbl_80572894) {
        view->kind = 4;
    } else if ((local[2] > lbl_80572890) && (local[0] < lbl_8057288C)) {
        view->kind = 5;
    } else if (local[0] < lbl_80572888) {
        view->kind = 6;
    } else {
        view->kind = 7;
    }
    if (M2C_FIELD(arg0, void **, 0x184) != 0) {
        fn_8039E28C(M2C_FIELD(arg0, void **, 0x184));
        switch (view->kind) {
        case 0:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x8000);
            break;
        case 1:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x6000);
            break;
        case 2:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x4000);
            break;
        case 3:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0x2000);
            break;
        case 4:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0);
            break;
        case 5:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0xE000);
            break;
        case 6:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0xC000);
            break;
        case 7:
            fn_8039E9C0(M2C_FIELD(arg0, void **, 0x184), M2C_FIELD(arg0, void **, 0x184), 0xA000);
            break;
        }
        M2C_FIELD(arg0, u32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
    }
    fn_801CAC58(arg0);
}

void *fn_801173A0(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803FCC40[88];
    extern const f32 lbl_8057287C;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FCC40;
    v = lbl_8057287C;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return arg0;
}

void fn_801173F8(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572898;
    void *p;
    void *obj;
    void *node;
    f32 v;
    f32 cur;

    fn_803ABC68(arg0);
    p = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 4);
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && p != NULL
        && M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184) != NULL) {
        fn_8039E270((u8 *) p + 0x114, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184));
        M2C_FIELD(p, s32 *, 0xE8) |= 2;
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_8057287C;
    } else {
        v = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    cur = M2C_FIELD(arg0, f32 *, 0x74) + v;
    M2C_FIELD(arg0, f32 *, 0x74) = cur;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0 && cur > lbl_80572898) {
        obj = M2C_FIELD(arg0, void **, 0x4C);
        node = M2C_FIELD(obj, void **, 0x46C);
        switch (M2C_FIELD(obj, s32 *, 0x94)) {
        case 0xFAE:
            fn_801B2D98((s32) node, 0x4F, 1);
            fn_801B2D98((s32) node, 0x57, 0);
            break;
        case 0xFAF:
            fn_801B2D98((s32) node, 0x4D, 1);
            fn_801B2D98((s32) node, 0x55, 0);
            break;
        case 0xFB0:
            fn_801B2D98((s32) node, 0x4E, 1);
            fn_801B2D98((s32) node, 0x56, 0);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = 1;
    }
}

void *fn_80117560(void *arg0) {
    M2C_UNK fn_8039E750(void *, void *, void *);
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    void *fn_801C39F0(s32, s32, s32, s32, void *, void *, s32);
    M2C_UNK fn_80194B70(void *);
    M2C_UNK fn_8039E28C(void *);
    extern u8 lbl_803FCBEC[];
    extern const Vec4 lbl_803BD008;
    extern const Vec4 lbl_803BD018;
    extern M2C_UNK lbl_8056FF88;
    extern f32 lbl_80572888, lbl_8057288C, lbl_80572890, lbl_80572894;
    extern const f32 lbl_8057289C, lbl_805728A0, lbl_805728A4, lbl_805728A8;
    f32 m[9];
    Vec4 q;
    Vec4 res;
    Vec4 q2;
    s32 dir[3];
    void *obj;
    s32 var_r3;
    s32 var_r3_2;

    fn_80194B70(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FCBEC;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FCBEC + 0x38;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u16 *, 0x84) = 0xF;
    M2C_FIELD(arg0, s32 *, 0x94) = -1;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x184) == 0) {
        return arg0;
    }
    q = lbl_803BD008;
    m[0] = lbl_8057287C;
    m[1] = lbl_8057289C;
    m[2] = lbl_8057287C;
    m[3] = lbl_80572884;
    m[4] = lbl_8057287C;
    m[5] = lbl_805728A0;
    m[6] = lbl_8057287C;
    m[7] = lbl_80572884;
    m[8] = lbl_805728A4;
    fn_8039E750(&q, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184), &q);
    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
    } else {
        var_r3 = 0;
    }
    ((s32 (*)(void *, Vec4 *, f32 *, Vec4 *, s32, s32, f32)) fn_80142D94)(
        (void *) fn_801866F0((void *) var_r3, 2), &res, m, &q, 1, 1, lbl_805728A8);
    q2 = lbl_803BD018;
    fn_8039E750(&q2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184), &q2);
    dir[2] = 0;
    dir[1] = 0;
    dir[0] = 0;
    if (q2.z < lbl_80572888) {
        dir[1] = 0x8000;
    } else if ((q2.z < lbl_8057288C) && (q2.x > lbl_80572890)) {
        dir[1] = 0x6000;
    } else if (q2.x > lbl_80572894) {
        dir[1] = 0x4000;
    } else if ((q2.z > lbl_80572890) && (q2.x > lbl_80572890)) {
        dir[1] = 0x2000;
    } else if (q2.z > lbl_80572894) {
        dir[1] = 0;
    } else if ((q2.z > lbl_80572890) && (q2.x < lbl_8057288C)) {
        dir[1] = 0xE000;
    } else if (q2.x < lbl_80572888) {
        dir[1] = 0xC000;
    } else {
        dir[1] = 0xA000;
    }
    if ((void *) lbl_8056FF88 != NULL) {
        var_r3_2 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x88);
    } else {
        var_r3_2 = 0;
    }
    obj = fn_801C39F0(var_r3_2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), 8, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x454), &res, dir, -1);
    if (obj == NULL) {
        return arg0;
    }
    M2C_FIELD(obj, u32 *, 0xB0) |= 4;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = M2C_FIELD(obj, s32 *, 0x90);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    fn_8039E28C((u8 *) arg0 + 0x64);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x184) != 0) {
        fn_8039E270((u8 *) ((u32) arg0 + 0x64), M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x184));
    }
    return arg0;
}

void fn_80117844(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_80194C34(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20);
    fn_801A1880(0x28);
    fn_80194C34(arg0);
}

void fn_80117888(void *arg0) {
    M2C_UNK fn_80194C3C(void *);
    M2C_UNK fn_801B3688(s32, s32);
    M2C_UNK fn_8016FB80(s32);
    M2C_UNK fn_8016F954(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_8019F284(s32, s32);
    extern const f32 lbl_805728AC;
    void *a;
    void *b;
    s32 flag;
    f32 mtx[12];

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) return;
    if (M2C_FIELD(arg0, s32 *, 0x94) < 0) {
        fn_80194C3C(arg0);
        return;
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        flag = 0;
    } else {
        flag = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
    }
    if (flag && M2C_FIELD(arg0, s32 *, 0x98) >= 1) {
        if (M2C_FIELD(arg0, s32 *, 0x98) < 4) {
            M2C_FIELD(arg0, s32 *, 0x98) = 4;
        } else {
            M2C_FIELD(arg0, s32 *, 0x98) = 7;
        }
    }
    switch (M2C_FIELD(arg0, u32 *, 0x98)) {
    case 0:
        if (GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x44, 0) == 0) return;
        a = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x44, 0), 0x4E20, 1);
        b = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x44, 1), 0x4E20, 0);
        if (a == NULL) return;
        if (b == NULL) return;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2B5C);
        fn_8039E28C(mtx);
        fn_801B3040(a, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        fn_8039E270((u8 *)a + 0x114, (u8 *)arg0 + 0x64);
        M2C_FIELD(a, u32 *, 0xE8) |= 2;
        fn_801B3040(b, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        ActorVt_v44(M2C_FIELD(arg0, void **, 0x4C), 0x19, 1);
        M2C_FIELD(arg0, s32 *, 0x98) = 1;
    case 1:
        if (++M2C_FIELD(arg0, s32 *, 0x9C) <= 0x1E) return;
        M2C_FIELD(arg0, s32 *, 0x98) = 2;
    case 2:
        a = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x44, 2), 0x4E20, 0);
        if (a == NULL) return;
        fn_8039E28C(mtx);
        fn_801B3040(a, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        fn_8039E270((u8 *)a + 0x114, (u8 *)arg0 + 0x64);
        M2C_FIELD(a, u32 *, 0xE8) |= 2;
        fn_801A1818(0x28, 0, 1, -1, lbl_805728AC);
        M2C_FIELD(arg0, s32 *, 0x98) = 3;
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    case 3:
        if (++M2C_FIELD(arg0, s32 *, 0x9C) <= 0x46) return;
        M2C_FIELD(arg0, s32 *, 0x98) = 4;
    case 4:
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20);
        M2C_FIELD(arg0, s32 *, 0x98) = 5;
    case 5:
        a = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), GetActorEffectId17888(M2C_FIELD(arg0, void **, 0x4C), 0x42, 0), 0x4E20, 0);
        if (a == NULL) return;
        fn_801B3040(a, M2C_FIELD(arg0, s32 *, 0x94), -1);
        fn_8016FB80(2);
        fn_8016F954(M2C_FIELD(arg0, s32 *, 0x94));
        b = (void *)fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x94));
        if (b != NULL) {
            M2C_FIELD(b, u32 *, 0xB0) &= ~4;
        }
        ActorVt_v44(M2C_FIELD(arg0, void **, 0x4C), 0x1A, 1);
        M2C_FIELD(arg0, s32 *, 0x98) = 6;
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    case 6:
        M2C_FIELD(arg0, s32 *, 0x9C)++;
        if (fn_801B3688(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20) == 0) return;
        M2C_FIELD(arg0, s32 *, 0x98) = 7;
    case 7:
        fn_80194C3C(arg0);
    }
}

s32 fn_80117E00(void *arg0, s32 arg1) {
    u32 fn_800B4718(void *);
    s32 fn_801C8110(void *, s32);
    extern s32 lbl_8056FFBC;

    if (arg1 == 9 && M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4) > fn_800B4718((u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238) + 0x7AC)) {
        return 0;
    }
    return fn_801C8110(arg0, arg1);
}

#pragma dont_inline on
M2C_UNK fn_80117E70(void *arg0, s32 arg1) {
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

M2C_UNK fn_80117EE8(void *arg0, s32 arg1) {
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
M2C_UNK fn_80117F58(void *arg0, s32 arg1) {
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
void *fn_80117FC8(void *arg0, s32 arg1) {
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

void fn_80118034(s32 arg0) {
    M2C_UNK fn_80117E70();
    fn_80117E70(arg0 - 0x34);
}

void fn_8011803C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80117EE8(void *, s32);
    fn_80117EE8((void *)(arg0 - 0x34), arg1);
}

void fn_80118044(s32 arg0) {
    M2C_UNK fn_80117F58();
    fn_80117F58(arg0 - 0x34);
}

void fn_8011804C(s32 arg0, s32 arg1) {
    void *fn_80117FC8(void *, s32);
    fn_80117FC8((char *) arg0 - 0x34, arg1);
}

void fn_80118054(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8010A2C();
    void *fn_8001787C(s32);
    void *temp_r3;

    fn_8010A2C;
    temp_r3 = fn_8001787C(0x4D8);
    if (temp_r3 != NULL) {
        fn_8010A2C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801180C4(void *arg0) {
    extern u8 lbl_803FCFE0[];
    M2C_UNK fn_801A3E10();
    s32 fn_8000D760(s32);
    s32 fn_8036A918(s32, s32, s32);
    void *temp_r5;
    s32 var_r31;
    s32 var_r30;
    s32 var_r3;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FCFE0;
    temp_r5 = M2C_FIELD(arg0, void **, 0x220);
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FCFE0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
    if (M2C_FIELD(temp_r5, s32 **, 0x18) == NULL || M2C_FIELD(temp_r5, s32 *, 0x14) == 0) {
        var_r31 = 0;
    } else {
        var_r31 = *M2C_FIELD(temp_r5, s32 **, 0x18);
    }
    if (M2C_FIELD(temp_r5, s32 **, 0x48) == NULL || M2C_FIELD(temp_r5, s32 *, 0x44) == 0) {
        var_r30 = 0;
    } else {
        var_r30 = *M2C_FIELD(temp_r5, s32 **, 0x48);
    }
    if (var_r31 != 0 && var_r30 != 0) {
        var_r3 = fn_8000D760(0x150);
        if (var_r3 != 0) {
            var_r3 = fn_8036A918(var_r3, var_r31, var_r30);
        }
        M2C_FIELD(arg0, s32 *, 0x4D0) = var_r3;
    }
    return arg0;
}

void *fn_801181A8(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern u8 lbl_803FCD98[92];
    void *temp_r3;

    temp_r3 = fn_8001787C(0x294);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        M2C_FIELD(temp_r3, u8 **, 0x10) = lbl_803FCD98;
        M2C_FIELD(temp_r3, u8 **, 0x34) = lbl_803FCD98 + 0x38;
    }
    return temp_r3;
}

#pragma cplusplus on
extern "C" void fn_8011820C(void *arg0) {
    ActorVt *child;

    child = M2C_FIELD(arg0, ActorVt **, 0x4D0);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x4D0) = NULL;
    }
    fn_801A47CC((s32) arg0);
}

#pragma cplusplus off
s32 fn_80118264(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80118600();
void *fn_801189B4();
void *fn_80118B5C();
    void *fn_8011871C();
    void *fn_80118A9C();
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch(arg1) {
case 9: var_r3=(s32)fn_8001787C(116); if(var_r3) return (s32)fn_80118600((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 14: var_r3=(s32)fn_8001787C(140); if(var_r3) return (s32)fn_8011871C((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 15: var_r3=(s32)fn_8001787C(212); if(var_r3) return (s32)fn_801189B4((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 21: var_r3=(s32)fn_8001787C(124); if(var_r3) return (s32)fn_80118A9C((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
case 26: var_r3=(s32)fn_8001787C(116); if(var_r3) return (s32)fn_80118B5C((void *)var_r3,arg0,arg1,arg2,arg3); return var_r3;
default:return 0;
}
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on
void fn_801184DC(void *arg0) {
    M2C_UNK fn_801A5778(void*);
    M2C_UNK fn_801C8D28(void*);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_80362980(s32);
    M2C_UNK fn_8036298C(s32,s32);
    void *fn_8036B098(s32,s32);
    M2C_UNK fn_8036B730(s32);
    M2C_UNK fn_8039E28C();
    M2C_UNK fn_8039E2A8(void*,void*,void*);
    extern s32 lbl_8056FFBC,lbl_805709A0;
    f32 matrix[3][4];
    s32 last;
    void *bone;
    void **p;
    void *obj;
    s32 count;
    s32 i;
    BOOL flag;
    fn_801A5778(arg0);
    if (!(M2C_FIELD(arg0,u32*,4)&0x40000000) && ((M2C_FIELD(arg0,u32*,0xAC)&1) || M2C_FIELD(arg0,s32*,0x4D4)!=0)) {
        if (M2C_FIELD(lbl_8056FFBC,s32*,0x10)==1) {
            flag=fn_801CC084(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x68),s32*,0x94))==3;
            if (!flag) {
                i=0;
                count=M2C_FIELD(lbl_8056FFBC,s32*,0xBB0);
                p=(void**)(lbl_8056FFBC+0xBB4);
                last=count-1;
                for (;i<count;++p,++i) {
                    flag=fn_801CC084(M2C_FIELD(*p,s32*,0x94))==3;
                    if (flag) break;
                    if (i==last) return;
                }
            }
        }
        fn_80362950(lbl_805709A0);
        fn_80362980(lbl_805709A0);
        fn_8039E28C();
        obj=M2C_FIELD(arg0,void**,0x46C);
        bone=fn_8036B098(M2C_FIELD(obj,s32*,0x1A8),6);
        fn_801C8D28(obj);
        fn_8039E2A8(matrix,(u8*)obj+0x150,(void*)bone);
        fn_8036298C(lbl_805709A0,(s32)matrix);
        fn_8036B730(M2C_FIELD(arg0,s32*,0x4D0));
        fn_80362968(lbl_805709A0);
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

void *fn_80118600(void *arg0) {
    M2C_UNK fn_801963BC(void *);
    extern u8 lbl_803FCF80[96];

    fn_801963BC(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FCF80;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FCF80 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return arg0;
}

void fn_8011864C(void *arg0) {
    M2C_UNK fn_8019667C();
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E338();
    M2C_UNK fn_8039E270(void *, void *);
    extern s32 lbl_8056FFBC;
    f32 mat[12];
    f32 a[4];
    void *temp_r30;
    void *temp_r31;

    fn_8019667C(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3B8) == 1) {
        temp_r31 = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
        temp_r30 = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
        if (temp_r31 != NULL && temp_r30 != NULL) {
            f32 y;
            fn_8039EBA4(mat);
            y = M2C_FIELD(temp_r30, f32 *, 0xC0);
            M2C_FIELD(a, s32 *, 4) = 0;
            M2C_FIELD(a, s32 *, 0) = 0;
            M2C_FIELD(a, s32 *, 8) = 0;
            M2C_FIELD(a, s32 *, 12) = 0;
            a[1] = y;
            fn_8039E338(mat, mat, a);
            fn_8039E270((u8 *) temp_r31 + 0x114, mat);
            M2C_FIELD(temp_r31, s32 *, 0xE8) |= 2;
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
        }
    }
}

void *fn_8011871C(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FCF20[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FCF20;
    *(void **)((char *)arg0 + 0x34) = lbl_803FCF20 + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = -1;
    return arg0;
}

void fn_80118768(void *arg0) {
    M2C_UNK fn_8018CC3C();
    M2C_UNK fn_801C19FC(s32);

    fn_8018CC3C();
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_801187A4(void *arg0) {
 M2C_UNK fn_803ABC68(void *);
 s32 count;
 void *p;
 fn_803ABC68(arg0);
 p=M2C_FIELD(arg0,void**,0x4C);
 if(p && M2C_FIELD(arg0,s32*,0x88)>=0) {
 count=M2C_FIELD(arg0,s32*,0x88)+1;
 M2C_FIELD(arg0,s32*,0x88)=count;
 switch(count) {
 case 87: Actor_Call19C8(p,6); break;
case 99: Actor_Call19C8(p,6); break;
case 109: Actor_Call19C8(p,6); break;
case 116: Actor_Call19C8(p,6); break;
case 127: Actor_Call19C8(p,6); break;
case 133: Actor_Call19C8(p,6); break;
case 140: Actor_Call19C8(p,6); break;
case 148: Actor_Call19C8(p,6); break;
 case 0xBA:Actor_Call19C8(p,7);M2C_FIELD(arg0,s32*,0x88)=-1;break;
 }
 }
}

#pragma global_optimizer off
void fn_801188CC(void *arg0, s32 arg1) {
M2C_UNK fn_801C0370(s32);
M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
extern s32 lbl_8056FFBC;
extern const f32 lbl_805728B0,lbl_805728B4,lbl_805728B8,lbl_805728BC;
f32 q[4]; void *self; s32 zero; void *p;
self=arg0;
if (arg1==0x2C) {
arg0=M2C_FIELD(arg0,void **,0x4C);
fn_801C0370(M2C_FIELD(arg0,s32 *,0x46C));
zero=0;
p=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
M2C_FIELD(p,s32 *,0xEC)=zero;
M2C_FIELD(p,s32 *,0xA4)|=0x2000000;
M2C_FIELD(p,s32 *,0xB0)|=0x40;
q[0]=lbl_805728B0; q[1]=lbl_805728B4; q[2]=lbl_805728B8; q[3]=lbl_805728BC;
fn_803A11D0(q,q,M2C_FIELD(M2C_FIELD(self,void **,0x4C),s32 *,0x46C)+0xBC);
M2C_FIELD(p,f32 *,0xBC)=q[0]; M2C_FIELD(p,f32 *,0xC0)=q[1]; M2C_FIELD(p,f32 *,0xC4)=q[2]; M2C_FIELD(p,f32 *,0xC8)=q[3];
M2C_FIELD(p,s32 *,0xA4)|=0x2000000;
M2C_FIELD(p,s32 *,0xB0)|=0x40;
M2C_FIELD(self,s32 *,0x88)=zero;
}
}
#pragma global_optimizer reset
void *fn_801189B4(void *arg0) {
    M2C_UNK fn_8018D934();
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E28C(void *);
    extern u8 lbl_803FCE9C[];
    void *temp_r31;

    fn_8018D934();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FCE9C;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FCE9C + 0x38;
    temp_r31 = (void *) fn_8036B1F4(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), void **, 0x1A8), 0x48, 0, 0);
    fn_8039E270((u8 *) arg0 + 0xA4, temp_r31);
    fn_8039E28C(temp_r31);
    return arg0;
}

void fn_80118A34(void) {
    M2C_UNK fn_8018DBE0();

    fn_8018DBE0();
}

void fn_80118A38(void *arg0) {
    M2C_UNK fn_8036B1F4();
    M2C_UNK fn_8039E270(void *, void *);
    void *temp_r3;

    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
    if (temp_r3 != NULL && M2C_FIELD(temp_r3, s32 *, 0x1A8) != 0) {
        fn_8039E270((void *) fn_8036B1F4(M2C_FIELD(temp_r3, s32 *, 0x1A8), 0x48, 0, 0), (u8 *) arg0 + 0xA4);
    }
    fn_8018DC50(arg0);
}

void *fn_80118A9C(void *arg0) {
    M2C_UNK fn_80192BB8();
    extern u8 lbl_803FCE48[];

    fn_80192BB8(arg0);
    *(void **)((char *)arg0 + 0x10) = lbl_803FCE48;
    *(void **)((char *)arg0 + 0x34) = lbl_803FCE48 + 0x38;
    *(s32 *)((char *)arg0 + 0x78) = 0;
    *(s32 *)((char *)arg0 + 0x74) = 0;
    return arg0;
}

void fn_80118AEC(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);

    fn_803ABC68(arg0);
    M2C_FIELD(arg0, s32 *, 0x74)++;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, s32 *, 0x74) > 0x5A) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 6, 1);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x4D4) = 1;
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

void *fn_80118B5C(void *arg0) {
    M2C_UNK fn_80194B70(void *);
    s32 fn_8019F2E8(s32, s32, s32);
    s32 fn_8039E1C8(s32);
    void *fn_801C39F0(s32, s32, s32, s32, void *, void *, s32);
    extern u8 lbl_803FCDF4[];
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF88;
    extern const f32 lbl_805728B0, lbl_805728BC;
    s32 list[8];
    s32 sel[2];
    f32 vec[4];
    s32 rot[3];
    s32 i;
    s32 *p;
    s32 count;
    s32 manager;

    fn_80194B70(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FCDF4;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FCDF4 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    for (i = 0; i < 8; i++) {
        list[i] = -1;
    }
    sel[0] = -1;
    sel[1] = -1;
    p = list;
    count = 0;
    i = 0;
    while (i < 8) {
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, i + 0xFA6, 0) == 0) {
            *p = i;
            p++;
            count++;
        }
        i++;
    }
    sel[0] = fn_8039E1C8(count - 1);
    sel[1] = fn_8039E1C8(count - 1);
    if (sel[1] == sel[0]) {
        sel[1]++;
        if (sel[1] >= count) {
            sel[1] = 0;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = list[sel[0]] + 0xFA6;
    M2C_FIELD(arg0, s32 *, 0x70) = list[sel[1]] + 0xFA6;
    vec[0] = vec[1] = vec[2] = lbl_805728B0;
    vec[3] = lbl_805728BC;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    i = 0;
    while (i < 2) {
        if (lbl_8056FF88 != 0) manager = M2C_FIELD(lbl_8056FF88, s32 *, 0x88);
        else manager = 0;
        fn_801C39F0(manager, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90),
                    list[sel[i]], M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x454),
                    vec, rot, -1);
        i++;
    }
    return arg0;
}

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
void fn_80118D18(void *arg0) {
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B3A84(s32, s32);
    void fn_80118FF8(void *, s32);
    s32 fn_80188764(void);
    M2C_UNK fn_801C0370(s32);
    M2C_UNK fn_80194C3C(void *);
    void *obj;
    s32 i;
    s32 enabled;

    switch (M2C_FIELD(arg0, s32 *, 0x64)) {
    case 0:
        if (GetParamStr_80118D18(M2C_FIELD(arg0, void **, 0x4C), 0x43) == 0) return;
        i = GetParam_80118D18(M2C_FIELD(arg0, void **, 0x4C), 0x44);
        obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), i, 0x4E20, 1);
        if (obj == NULL) return;
        fn_801B3A84((s32) M2C_FIELD(arg0, void **, 0x4C), 0x2B5C);
        fn_801B3040(obj, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C), s32 *, 0x90), -1);
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
        M2C_FIELD(arg0, s32 *, 0x64) = 1;
        ActorVt_v44_19(M2C_FIELD(arg0, void **, 0x4C));
        fn_801C0370((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C));
    case 1:
        M2C_FIELD(arg0, s32 *, 0x68)++;
        if (M2C_FIELD(arg0, s32 *, 0x68) == 0x50) {
            for (i = 0; i < 2; i++) {
                fn_80118FF8(arg0, M2C_FIELD((u8 *)arg0 + i * 4, s32 *, 0x6C));
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x68) <= 0x154) {
            if (M2C_FIELD(lbl_8056FF68, s32 *, 0x25C) != 1) return;
            if (M2C_FIELD(arg0, s32 *, 0x68) <= 0xA) return;
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                enabled = 0;
            } else {
                enabled = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020ULL) != 0;
            }
            if (enabled == 0) return;
        }
        for (i = 0; i < 2; i++) {
            fn_80118FF8(arg0, M2C_FIELD((u8 *)arg0 + i * 4, s32 *, 0x6C));
        }
        fn_801B3A84((s32) M2C_FIELD(arg0, void **, 0x4C), 0x4E20);
        M2C_FIELD(arg0, s32 *, 0x64) = 3;
        M2C_FIELD(arg0, s32 *, 0x68) = 0;
        if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x258) = 1;
        if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x25C) = 1;
    case 3:
        fn_80194C3C(arg0);
        break;
    }
}
#pragma pop

void fn_80118FF8(void *arg0, s32 arg1) {
 M2C_UNK fn_801B2D98(s32,s32,s32);
 s32 obj=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x46C);
 switch(arg1) {
case 4006: fn_801B2D98(obj,57,0); fn_801B2D98(obj,59,0); break;
case 4007: fn_801B2D98(obj,53,0); fn_801B2D98(obj,55,0); break;
case 4008: fn_801B2D98(obj,49,0); fn_801B2D98(obj,51,0); break;
case 4009: fn_801B2D98(obj,45,0); fn_801B2D98(obj,47,0); break;
case 4010: fn_801B2D98(obj,41,0); fn_801B2D98(obj,43,0); break;
case 4011: fn_801B2D98(obj,69,0); fn_801B2D98(obj,71,0); break;
case 4012: fn_801B2D98(obj,65,0); fn_801B2D98(obj,67,0); break;
case 4013: fn_801B2D98(obj,61,0); fn_801B2D98(obj,63,0); break;
 }
}

s32 fn_80119164(void *arg0, s32 arg1) {
    s32 fn_801C8110(void *, s32);
    s32 count;
    s32 i;

    if (arg1 == 9) {
        count = 0;
        for (i = 0; i < 8; i++) {
            if (FindObject(i + 0xFA6) == NULL) {
                count++;
            }
        }
        if (count < 2) {
            return 0;
        }
    }
    return fn_801C8110(arg0, arg1);
}

#pragma dont_inline on
M2C_UNK fn_80119200(void *arg0, s32 arg1) {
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

M2C_UNK fn_80119278(void *arg0, s32 arg1) {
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

M2C_UNK fn_801192E8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80119358(void *arg0, s32 arg1) {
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

M2C_UNK fn_801193C8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80119438(void *arg0, s32 arg1) {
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
void *fn_801194A8(void *arg0, s32 arg1) {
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

void fn_80119514(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119200(void *, s32);
    fn_80119200((void *)(arg0 - 0x34), arg1);
}

void fn_8011951C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119278(void *, s32);
    fn_80119278((void *)(arg0 - 0x34), arg1);
}

void fn_80119524(s32 arg0, s32 arg1) {
    M2C_UNK fn_801192E8(void *, s32);
    fn_801192E8((void *)(arg0 - 0x34), arg1);
}

void fn_8011952C(s32 arg0) {
    void fn_801188CC();
    fn_801188CC(arg0 - 0x34);
}

void fn_80119534(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119358(void *, s32);
    fn_80119358((void *)(arg0 - 0x34), arg1);
}

void fn_8011953C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801193C8(void *, s32);
    fn_801193C8((void *)(arg0 - 0x34), arg1);
}

void fn_80119544(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119438(void *, s32);
    fn_80119438((void *)(arg0 - 0x34), arg1);
}

void fn_8011954C(s32 arg0, s32 arg1) {
    void *fn_801194A8(void *, s32);
    fn_801194A8((char *) arg0 - 0x34, arg1);
}

void fn_80119554(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801195C4();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_801195C4(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_801195C4(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    extern u8 lbl_803FD180[232];

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FD180;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FD180 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 0x200000);
    return arg0;
}

s32 fn_8011961C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_80119804();
    void *fn_80119B14();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 0xE:
        var_r3 = (s32) fn_8001787C(0x8C);
        if (var_r3 != 0) {
            return (s32) fn_80119804((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x80);
        if (var_r3 != 0) {
            return (s32) fn_80119B14((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void *fn_80119804(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FD120[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD120;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD120 + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = -1;
    return arg0;
}

void fn_80119850(void *arg0) {
    M2C_UNK fn_8018CC3C();
    M2C_UNK fn_801C19FC(s32);

    fn_8018CC3C();
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_8011988C(void *arg0) {
    M2C_UNK fn_803ABC68(void *);
    s32 count;
    void *p;

    fn_803ABC68(arg0);
    p = M2C_FIELD(arg0, void **, 0x4C);
    if (p != NULL && M2C_FIELD(arg0, s32 *, 0x88) >= 0) {
        count = M2C_FIELD(arg0, s32 *, 0x88) + 1;
        M2C_FIELD(arg0, s32 *, 0x88) = count;
        switch (count) {
        case 0x3C:
            Actor_Call19C8(p, 6);
            break;
        case 0x71:
            Actor_Call19C8(p, 6);
            break;
        case 0x9E:
            Actor_Call19C8(p, 6);
            break;
        case 0xDB:
            Actor_Call19C8(p, 7);
            break;
        case 0x13B:
            Actor_Call19C8(p, 8);
            M2C_FIELD(arg0, s32 *, 0x88) = -1;
            break;
        }
    }
}

void fn_80119944(void *arg0, s32 arg1) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    typedef struct F5 {
        f32 v[5];
    } F5;
    typedef struct V5 {
        Vec4f v[5];
    } V5;
    extern const F5 lbl_803BD028;
    extern const V5 lbl_803BD040;
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805728C0;
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    void *owner;
    Vec4f *bp;
    void **objs;
    f32 *ap;
    u32 i;
    s32 j;
    void *p;
    Vec4f q;
    Vec4f out;
    F5 a;
    V5 b;

    a = lbl_803BD028;
    b = lbl_803BD040;
    fn_801AF97C(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, 0);
    if (arg1 == 0x2C) {
        owner = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
        fn_8039EBFC(&q, (u8 *)M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C) + 0xBC, 0x10);
        bp = b.v;
        objs = (void **)(lbl_8056FFBC + 0xBB4);
        for (i = 0; i < M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0); i++) {
            fn_803A11D0(&out.x, &q.x, (s32)bp);
            p = *objs;
            M2C_FIELD(p, f32 *, 0xBC) = out.x;
            M2C_FIELD(p, f32 *, 0xC0) = out.y;
            M2C_FIELD(p, f32 *, 0xC4) = out.z;
            M2C_FIELD(p, f32 *, 0xC8) = out.w;
            M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            p = *objs;
            M2C_FIELD(p, s32 *, 0xEC) = 0;
            M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
            ap = a.v;
            for (j = 0; j < 5; j++) {
                fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90),
                            M2C_FIELD(*objs, s32 *, 0x90), 0, 1, *ap, lbl_805728C0, lbl_805728C0);
                ap++;
            }
            bp++;
            objs++;
        }
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
}

void *fn_80119B14(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803FD0C8[84];
    extern const f32 lbl_805728C0;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FD0C8;
    v = lbl_805728C0;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void fn_80119B6C(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805728C0;
    extern const f32 lbl_805728C4;
    f32 var_f1;
    void *obj;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = lbl_805728C0;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        obj = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 4);
        if (obj != NULL) {
            M2C_FIELD(obj, s32 *, 0x104) = 1;
            M2C_FIELD(arg0, s32 *, 0x7C) = 1;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > lbl_805728C4) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 1, 1);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

#pragma dont_inline on
M2C_UNK fn_80119C30(void *arg0, s32 arg1) {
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

M2C_UNK fn_80119CA8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80119D18(void *arg0, s32 arg1) {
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

void fn_80119D88(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119C30(void *, s32);
    fn_80119C30((void *)(arg0 - 0x34), arg1);
}

void fn_80119D90(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119CA8(void *, s32);
    fn_80119CA8((void *)(arg0 - 0x34), arg1);
}

void fn_80119D98(s32 arg0) {
    void fn_80119944();
    fn_80119944(arg0 - 0x34);
}

void fn_80119DA0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119D18(void *, s32);
    fn_80119D18((void *)(arg0 - 0x34), arg1);
}

void fn_80119DA8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80119E18();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80119E18(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80119E18(void *arg0) {
    M2C_UNK fn_801A3E10();
    extern u8 lbl_803FD2BC[];
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD2BC;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD2BC + 0x38;
    *(s32 *)((char *)arg0 + 0xA4) = *(s32 *)((char *)arg0 + 0xA4) | 0x200000;
    return arg0;
}

#pragma dont_inline on
M2C_UNK fn_80119E68(void *arg0, s32 arg1) {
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

s32 fn_80119EE0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80119F74();
    void *temp_r3;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = fn_8001787C(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = fn_80119F74(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void *fn_80119F74(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    extern u8 lbl_803FD268[88];
    extern const f32 lbl_805728C8;

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = lbl_803FD268;
    v = lbl_805728C8;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void fn_80119FC8(void *arg0) {
M2C_UNK fn_8019F2E8();M2C_UNK fn_801B27DC(void*,s32);M2C_UNK fn_801B28A4(s32);M2C_UNK fn_801B2C3C(s32,s32,s32);u32 fn_801B2D10(void*,s32);M2C_UNK fn_801B2D98(s32,s32,s32);M2C_UNK fn_803ABC68(void*);
extern const f32 lbl_805728C8,lbl_805728CC;

    f32 temp_f1;
    f32 var_f1;
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r29_3;
    s32 temp_r29_4;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    void *temp_r31;
    void *temp_r3;
    void *temp_r5;
    void *temp_r5_2;
    void *temp_r5_3;
    void *temp_r5_4;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_3;
    void *var_r3_4;
    void *var_r3_5;
    void *var_r3_6;
    void *var_r3_7;
    void *var_r3_8;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18) & 0x0ED00000) == 0x0ED00000U) {
        var_f1 = lbl_805728C8;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8,f32*,0x50);
    }
    temp_f1 = M2C_FIELD(arg0,f32*,0x74) + var_f1;
    M2C_FIELD(arg0,f32*,0x74) = temp_f1;
    if (((s32) M2C_FIELD(arg0,s32*,0x78) == 0) && (temp_f1 > lbl_805728CC)) {
        temp_r3 = M2C_FIELD(arg0,void**,0x4C);
        temp_r0 = M2C_FIELD(temp_r3,s32*,0x94);
        temp_r31 = M2C_FIELD(temp_r3,void**,0x46C);
        switch (temp_r0) {                          /* irregular */
        case 0xFA3:
            fn_801B2D98((s32)temp_r31, 0x1C, 1);
            fn_801B2D98((s32)temp_r31, 0x1F, 1);
            fn_801B2D98((s32)temp_r31, 0x1D, 0);
            fn_801B2D98((s32)temp_r31, 0x20, 0);
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0xFA4, 0) != 0) {
                fn_801B2C3C((s32)temp_r31, 2, 0x45);
                fn_801B2C3C((s32)temp_r31, 9, 0x45);
                fn_801B2C3C((s32)temp_r31, 3, 0x45);
                fn_801B2C3C((s32)temp_r31, 8, 0x45);
                if ((void *) M2C_FIELD(temp_r31,void**,0x21C) == NULL) {
                    var_r3 = NULL;
                } else {
                    temp_r3_2 = fn_801B2D10(temp_r31, 0x45);
                    temp_r5 = M2C_FIELD(temp_r31,void**,0x21C);
                    if (temp_r3_2 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5,void**,0x18),u32*,8)) {
                        var_r3_2 = NULL;
                    } else {
                        var_r3_2 = (u8*)M2C_FIELD(temp_r5,void**,0x1C) + (temp_r3_2 * 0xC);
                    }
                    if (var_r3_2 != NULL) {
                        if ((s32) M2C_FIELD(var_r3_2,u8*,0x8) == 0) {
                            var_r3 = NULL;
                        } else {
                            var_r3 = M2C_FIELD(var_r3_2,void**,0x0);
                        }
                    } else {
                        var_r3 = NULL;
                    }
                }
                temp_r29 = M2C_FIELD(var_r3,s32*,0x4);
                fn_801B27DC(temp_r31, temp_r29);
                M2C_FIELD(temp_r31,s32*,0x1E0) = temp_r29;
            } else {
                fn_801B2C3C((s32)temp_r31, 2, 0x47);
                fn_801B2C3C((s32)temp_r31, 9, 0x47);
                fn_801B2C3C((s32)temp_r31, 3, 0x47);
                fn_801B2C3C((s32)temp_r31, 8, 0x47);
                if ((void *) M2C_FIELD(temp_r31,void**,0x21C) == NULL) {
                    var_r3_3 = NULL;
                } else {
                    temp_r3_3 = fn_801B2D10(temp_r31, 0x47);
                    temp_r5_2 = M2C_FIELD(temp_r31,void**,0x21C);
                    if (temp_r3_3 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_2,void**,0x18),u32*,8)) {
                        var_r3_4 = NULL;
                    } else {
                        var_r3_4 = (u8*)M2C_FIELD(temp_r5_2,void**,0x1C) + (temp_r3_3 * 0xC);
                    }
                    if (var_r3_4 != NULL) {
                        if ((s32) M2C_FIELD(var_r3_4,u8*,0x8) == 0) {
                            var_r3_3 = NULL;
                        } else {
                            var_r3_3 = M2C_FIELD(var_r3_4,void**,0x0);
                        }
                    } else {
                        var_r3_3 = NULL;
                    }
                }
                temp_r29_2 = M2C_FIELD(var_r3_3,s32*,0x4);
                fn_801B27DC(temp_r31, temp_r29_2);
                M2C_FIELD(temp_r31,s32*,0x1E0) = temp_r29_2;
            }
            break;
        case 0xFA4:
            fn_801B2D98((s32)temp_r31, 0x23, 1);
            fn_801B2D98((s32)temp_r31, 0x26, 1);
            fn_801B2D98((s32)temp_r31, 0x24, 0);
            fn_801B2D98((s32)temp_r31, 0x27, 0);
            if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0xFA3, 0) != 0) {
                fn_801B2C3C((s32)temp_r31, 2, 0x46);
                fn_801B2C3C((s32)temp_r31, 9, 0x46);
                fn_801B2C3C((s32)temp_r31, 3, 0x46);
                fn_801B2C3C((s32)temp_r31, 8, 0x46);
                if ((void *) M2C_FIELD(temp_r31,void**,0x21C) == NULL) {
                    var_r3_5 = NULL;
                } else {
                    temp_r3_4 = fn_801B2D10(temp_r31, 0x46);
                    temp_r5_3 = M2C_FIELD(temp_r31,void**,0x21C);
                    if (temp_r3_4 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_3,void**,0x18),u32*,8)) {
                        var_r3_6 = NULL;
                    } else {
                        var_r3_6 = (u8*)M2C_FIELD(temp_r5_3,void**,0x1C) + (temp_r3_4 * 0xC);
                    }
                    if (var_r3_6 != NULL) {
                        if ((s32) M2C_FIELD(var_r3_6,u8*,0x8) == 0) {
                            var_r3_5 = NULL;
                        } else {
                            var_r3_5 = M2C_FIELD(var_r3_6,void**,0x0);
                        }
                    } else {
                        var_r3_5 = NULL;
                    }
                }
                temp_r29_3 = M2C_FIELD(var_r3_5,s32*,0x4);
                fn_801B27DC(temp_r31, temp_r29_3);
                M2C_FIELD(temp_r31,s32*,0x1E0) = temp_r29_3;
            } else {
                fn_801B2C3C((s32)temp_r31, 2, 0x47);
                fn_801B2C3C((s32)temp_r31, 9, 0x47);
                fn_801B2C3C((s32)temp_r31, 3, 0x47);
                fn_801B2C3C((s32)temp_r31, 8, 0x47);
                if ((void *) M2C_FIELD(temp_r31,void**,0x21C) == NULL) {
                    var_r3_7 = NULL;
                } else {
                    temp_r3_5 = fn_801B2D10(temp_r31, 0x47);
                    temp_r5_4 = M2C_FIELD(temp_r31,void**,0x21C);
                    if (temp_r3_5 >= (u32) M2C_FIELD(M2C_FIELD(temp_r5_4,void**,0x18),u32*,8)) {
                        var_r3_8 = NULL;
                    } else {
                        var_r3_8 = (u8*)M2C_FIELD(temp_r5_4,void**,0x1C) + (temp_r3_5 * 0xC);
                    }
                    if (var_r3_8 != NULL) {
                        if ((s32) M2C_FIELD(var_r3_8,u8*,0x8) == 0) {
                            var_r3_7 = NULL;
                        } else {
                            var_r3_7 = M2C_FIELD(var_r3_8,void**,0x0);
                        }
                    } else {
                        var_r3_7 = NULL;
                    }
                }
                temp_r29_4 = M2C_FIELD(var_r3_7,s32*,0x4);
                fn_801B27DC(temp_r31, temp_r29_4);
                M2C_FIELD(temp_r31,s32*,0x1E0) = temp_r29_4;
            }
            break;
        }
        M2C_FIELD(arg0,s32*,0x78) = 1;
        fn_801B28A4((s32)temp_r31);
    }
}

void fn_8011A4C4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80119E68(void *, s32);
    fn_80119E68((void *)(arg0 - 0x34), arg1);
}

void fn_8011A4CC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011A454(void *, s32);
    fn_8011A454((void *)(arg0 - 0x34), arg1);
}

void *fn_8011A4D4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_800177E8(void *);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    void fn_803A12B0(void *, void *, f32);
    extern u8 lbl_803FD3A0[];
    extern const f32 lbl_805728D4;
    extern const f32 lbl_805728D8;
    extern const f32 lbl_805728DC;
    Vec4f_ED64 sp38, sp28, sp18, sp8;
    s32 base;

    fn_800177E8(arg0);
    base = arg1;
    if (arg1 != 0) {
        base = arg1 + 0x34;
    }
    fn_8019A248((s32)arg0 + 0x34, base);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FD3A0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FD3A0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    M2C_FIELD(arg0, void **, 0x4C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    fn_8039E28C((char *)arg0 + 0x54);
    M2C_FIELD(arg0, s32 *, 0x84) = arg5;
    M2C_FIELD(arg0, f32 *, 0x8C) = lbl_805728D0;
    M2C_FIELD(arg0, f32 *, 0x9C) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0x90) = lbl_805728D8;
    M2C_FIELD(arg0, f32 *, 0x94) = lbl_805728D8;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805728D0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    fn_801C8D28(arg2);
    fn_801C8D28(arg2);
    fn_803A11D0(&sp18.v[0], (f32 *)((char *)arg2 + 0x278), (s32)((char *)arg2 + 0x288));
    sp28 = sp18;
    fn_803A12B0(&sp8, &sp28, lbl_805728DC);
    sp38 = sp8;
    M2C_FIELD(arg0, f32 *, 0xC0) = sp38.v[0];
    M2C_FIELD(arg0, f32 *, 0xC4) = sp38.v[1];
    M2C_FIELD(arg0, f32 *, 0xC8) = sp38.v[2];
    M2C_FIELD(arg0, f32 *, 0xCC) = sp38.v[3];
    M2C_FIELD(arg0, f32 *, 0xD8) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xD4) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xD0) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xDC) = lbl_805728D0;
    M2C_FIELD(arg0, f32 *, 0xE8) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xE4) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xE0) = lbl_805728D4;
    M2C_FIELD(arg0, f32 *, 0xEC) = lbl_805728D0;
    M2C_FIELD(arg0, s32 *, 0xF0) = arg3;
    M2C_FIELD(arg0, s32 *, 0xF4) = arg4;
    M2C_FIELD(arg0, s32 *, 0xF8) = -1;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = -1;
    M2C_FIELD(arg0, s32 *, 0x108) = 1;
    M2C_FIELD(arg0, s32 *, 0x104) = -1;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = 0;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8011A698(void *arg0) {
    void *p;
    ActorVt *obj;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0xF0));
    p = M2C_FIELD(arg0, void **, 0x10C);
    if (p != NULL) {
        fn_8000D810(p);
        M2C_FIELD(arg0, void **, 0x10C) = NULL;
    }
    obj = M2C_FIELD(arg0, ActorVt **, 0x110);
    if (obj != NULL) {
        obj->v03();
        M2C_FIELD(arg0, void **, 0x110) = NULL;
    }
    p = M2C_FIELD(arg0, void **, 0x120);
    if (p != NULL) {
        fn_8000D810(p);
        M2C_FIELD(arg0, void **, 0x120) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus on
#pragma opt_propagation off
extern "C" void fn_8011A72C(void *arg0, void *arg1, s32 arg2) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805728D4;
    s32 size;
    void *p;
    void *cfg;
    void *item;
    void *buf;
    ActorVt *child;
    f32 one;
    f32 zero;

    size = arg2 * 0x1C;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = arg2;
    buf = fn_8000D7B8(size);
    M2C_FIELD(arg0, void **, 0x10C) = buf;
    if (buf != NULL) {
        fn_8037EDD0((s32) buf, (s32) arg1, size);
        p = (void *) fn_8000D760(0x150);
        if (p != NULL) {
            p = fn_8036A790(p);
        }
        M2C_FIELD(arg0, void **, 0x110) = p;
        if (p != NULL) {
            cfg = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x238);
            if (M2C_FIELD(cfg, s32 *, 0x39C) == 3) {
                u32 idx = M2C_FIELD(fn_801C116C(), u32 *, 0x13C);
                void *list = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x54);
                if (list != NULL) {
                    void **arr = M2C_FIELD(list, void ***, 0x48);
                    if (arr == NULL || idx >= M2C_FIELD(list, u32 *, 0x44)) {
                        item = NULL;
                    } else {
                        item = arr[idx];
                    }
                } else {
                    item = NULL;
                }
                if (item != NULL) {
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), s32 *, 0xC8) = 7;
                    ((M2C_UNK (*)(void *, s32, void *, s32))fn_8036AFA8)(M2C_FIELD(arg0, void **, 0x110), M2C_FIELD(cfg, s32 *, 0x3A0), item, 0);
                    p = M2C_FIELD(arg0, void **, 0x110);
                    M2C_FIELD(p, f32 *, 0x9C) = M2C_FIELD(cfg, f32 *, 0x3A4);
                    zero = lbl_805728D4;
                    M2C_FIELD(p, f32 *, 0xA0) = zero;
                    one = lbl_805728D0;
                    p = M2C_FIELD(arg0, void **, 0x110);
                    M2C_FIELD(p, f32 *, 0xAC) = zero;
                    M2C_FIELD(p, f32 *, 0xB0) = zero;
                    M2C_FIELD(p, f32 *, 0xB4) = one;
                    M2C_FIELD(p, f32 *, 0xB8) = one;
                }
            }
            M2C_FIELD(arg0, f32 *, 0x9C) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10C), f32 *, 8);
            if (lbl_805728D4 == M2C_FIELD(arg0, f32 *, 0x9C)) {
                fn_8011A8CC(arg0);
            }
            return;
        }
    }
    if (M2C_FIELD(arg0, void **, 0x10C) != NULL) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x10C));
        M2C_FIELD(arg0, void **, 0x10C) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x110);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x110) = NULL;
    }
}
#pragma opt_propagation reset
#pragma cplusplus reset

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" void fn_801B3054(void *, s32, s32);
extern "C" M2C_UNK fn_8036AE90(s32, s32);
extern "C" M2C_UNK fn_8036AEF4(s32, s32);
extern "C" M2C_UNK fn_8036AF20(s32, s32);
extern "C" M2C_UNK fn_8036AF3C(s32, f32);
extern "C" M2C_UNK fn_8011B0BC(void *);
extern "C" void fn_8011A8CC(void *arg0) {
    extern const f32 lbl_805728D4;
    u8 *entry;
    void *obj;
    void *p;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0xF0));
    switch (M2C_FIELD(arg0, s32 *, 0x98)) {
    case 0:
        M2C_FIELD(arg0, f32 *, 0x88) = M2C_FIELD(arg0, f32 *, 0x88) + M2C_FIELD(arg0, f32 *, 0x8C);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0) != 0) {
            fn_801B3700(M2C_FIELD(arg0, void **, 0x48),
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0),
                        M2C_FIELD(arg0, s32 *, 0xF0), 0);
        }
        break;
    case 1:
        entry = (u8 *) M2C_FIELD(arg0, void **, 0x10C) + M2C_FIELD(arg0, s32 *, 0x118) * 0x1C;
        obj = M2C_FIELD(entry, void **, 0);
        fn_8036AE90(M2C_FIELD(arg0, s32 *, 0x110), M2C_FIELD(obj, s32 *, 0));
        fn_8036AEF4(M2C_FIELD(arg0, s32 *, 0x110), M2C_FIELD(obj, s32 *, 4));
        fn_8036AF20(M2C_FIELD(arg0, s32 *, 0x110), M2C_FIELD(obj, s32 *, 0xC));
        fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x110), lbl_805728D4);
        M2C_FIELD(arg0, f32 *, 0x88) = M2C_FIELD(entry, f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0x94) = M2C_FIELD(entry, f32 *, 0x14);
        if (M2C_FIELD(entry, s32 *, 4) != 0) {
            fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0xF0));
            p = fn_801B3700(M2C_FIELD(arg0, void **, 0x48), M2C_FIELD(entry, s32 *, 4),
                            M2C_FIELD(arg0, s32 *, 0xF0), 0);
            if (p != 0) {
                fn_801B3054(p, M2C_FIELD(arg0, s32 *, 0x110), -1);
            }
        }
        break;
    }
    fn_8011B0BC(arg0);
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
}

#pragma push
#pragma global_optimizer off
extern "C" void fn_8011AA04(void *arg0) {
 extern const f32 lbl_805728D4;
 s32 fn_801B4334(s32,s32);
 M2C_UNK fn_8011AE58(void *);
 M2C_UNK fn_8011B0BC(void *);
 M2C_UNK fn_801C8D28(void *);
 M2C_UNK fn_8039E270(void *,void *);
 f32 fn_80063374(void *,void *,s32);
 f32 dt;
 void *node,*obj;
 s32 flags=M2C_FIELD(arg0,s32*,4);
 if(flags&0x20000000) {
 switch(flags&0x08000000) { default: break; case 0:
 node=(void*)fn_801B4334(M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0xF0));
 if(M2C_FIELD(arg0,s32*,0x98)==0 && !node) {
 if(!(M2C_FIELD(arg0,u32*,0x50)&8)) M2C_FIELD(arg0,u32*,4)|=0x08000000;
 } else {
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000) dt=lbl_805728D4;
 else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 if(lbl_805728D4!=dt && !(M2C_FIELD(arg0,u32*,0x50)&1)) {
 fn_8011B0BC(arg0);
 if(node) {
 fn_8039E270((u8*)node+0x114,(u8*)arg0+0x54);
 M2C_FIELD(node,u32*,0xE8)|=2;
 }
 obj=M2C_FIELD(arg0,void**,0x4C);
 fn_801C8D28(obj);
 if(fn_80063374((u8*)arg0+0xD0,(u8*)obj+0x278,0)<lbl_805728D4) {
 fn_8011AE58(arg0);
 if(M2C_FIELD(arg0,s32*,0x98)==1) M2C_FIELD(arg0,s32*,0x11C)=1;
 }
 }
 }
 break;
 }
 }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset
void fn_8011AB38(void *arg0) {
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
M2C_UNK fn_8036298C(s32,s32);
M2C_UNK fn_8036B730(s32);
extern s32 lbl_805709A0;
s32 flags=M2C_FIELD(arg0,s32 *,4);
if (!(flags&0x20000000) || (flags&0x08000000)) return;
if(M2C_FIELD(arg0,s32 *,0x98)==1 && M2C_FIELD(arg0,s32 *,0x110)!=0 && M2C_FIELD(arg0,s32 *,0x11C)==0) {
fn_80362950(lbl_805709A0);
fn_8036298C(lbl_805709A0,(s32)arg0+0x54);
fn_8036B730(M2C_FIELD(arg0,s32 *,0x110));
fn_80362968(lbl_805709A0);
}
}

void fn_8011ABC0(void *arg0) {
    void fn_8011A8CC(void *);
    M2C_UNK fn_8011AE58(void *);
    M2C_UNK fn_801B3A84(s32, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void fn_801B3054(void *, s32, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    f32 fn_8036AF70(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805728D0, lbl_805728D4, lbl_805728E0;
    f32 var_f2;
    f32 var_f1;
    void *entry;
    void *p;
    s32 next;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x08000000) {
        return;
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000)) {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            var_f2 = lbl_805728D4;
        } else {
            var_f2 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        var_f1 = M2C_FIELD(arg0, f32 *, 0x9C) - var_f2;
        M2C_FIELD(arg0, f32 *, 0x9C) = var_f1;
        if (var_f1 <= lbl_805728D4) {
            fn_8011A8CC(arg0);
        }
        return;
    } else {
        if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            var_f2 = lbl_805728D4;
        } else {
            var_f2 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        }
        var_f1 = M2C_FIELD(arg0, f32 *, 0x8C) * var_f2 + M2C_FIELD(arg0, f32 *, 0x88);
        M2C_FIELD(arg0, f32 *, 0x88) = var_f1;
        if (M2C_FIELD(arg0, volatile u32 *, 0x50) & 2) {
            if (var_f1 >= M2C_FIELD(arg0, f32 *, 0x90)) {
                M2C_FIELD(arg0, f32 *, 0x8C) = lbl_805728E0;
                M2C_FIELD(arg0, u32 *, 0x50) &= ~2;
            }
        }
        switch (M2C_FIELD(arg0, s32 *, 0x98)) {
        case 0:
            if (M2C_FIELD(arg0, f32 *, 0x88) >= M2C_FIELD(arg0, f32 *, 0x94)) {
                M2C_FIELD(arg0, f32 *, 0x88) = M2C_FIELD(arg0, f32 *, 0x94);
                if (!(M2C_FIELD(arg0, u32 *, 0x50) & 1)) {
                    fn_8011AE58(arg0);
                }
                if (!(M2C_FIELD(arg0, u32 *, 0x50) & 4)) {
                    M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
                }
            }
            break;
        case 1:
            fn_8036AF70(M2C_FIELD(arg0, void **, 0x110));
            if (((M2C_FIELD(arg0, f32 *, 0x94) >= lbl_805728D4) && (M2C_FIELD(arg0, f32 *, 0x88) >= M2C_FIELD(arg0, f32 *, 0x94))) ||
                (M2C_FIELD(arg0, f32 *, 0x88) > fn_8036AF70(M2C_FIELD(arg0, void **, 0x110)) - lbl_805728D0)) {
                if (M2C_FIELD(arg0, u32 *, 0x118) >= M2C_FIELD(arg0, u32 *, 0x114) - 1) {
                    var_f1 = fn_8036AF70(M2C_FIELD(arg0, void **, 0x110)) - lbl_805728D0;
                    M2C_FIELD(arg0, f32 *, 0x88) = var_f1;
                    fn_8036AF3C((s32)M2C_FIELD(arg0, void **, 0x110), var_f1);
                    if (!(M2C_FIELD(arg0, u32 *, 0x50) & 1)) {
                        fn_8011AE58(arg0);
                    }
                    if (M2C_FIELD(arg0, s32 *, 0x98) == 1) {
                        M2C_FIELD(arg0, s32 *, 0x11C) = 1;
                    }
                    if (!(M2C_FIELD(arg0, u32 *, 0x50) & 4)) {
                        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
                    }
                } else {
                    next = M2C_FIELD(arg0, s32 *, 0x118) + 1;
                    entry = (u8 *)M2C_FIELD(arg0, void **, 0x10C) + next * 0x1C;
                    M2C_FIELD(arg0, s32 *, 0x118) = next;
                    var_f1 = M2C_FIELD(entry, f32 *, 8);
                    M2C_FIELD(arg0, f32 *, 0x9C) = var_f1;
                    M2C_FIELD(arg0, f32 *, 0x88) = var_f1;
                    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s32 *, 0xF0));
                    if (M2C_FIELD(entry, s32 *, 4) != 0) {
                        p = fn_801B3700(M2C_FIELD(arg0, void **, 0x48), M2C_FIELD(entry, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xF0), 0);
                        if (p != NULL) {
                            M2C_FIELD(p, f32 *, 0xFC) = M2C_FIELD(arg0, f32 *, 0x9C);
                            fn_801B3054(p, (s32)M2C_FIELD(arg0, void **, 0x110), -1);
                        }
                    }
                    M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
                }
            } else {
                fn_8036AF3C((s32)M2C_FIELD(arg0, void **, 0x110), M2C_FIELD(arg0, f32 *, 0x88));
            }
            break;
        }
    }
}

#pragma global_optimizer off
#pragma cplusplus reset
M2C_UNK fn_8011AE58(void *arg0) {
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_80371F58(void *,void *);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
M2C_UNK fn_8039E270(void *,void *);
M2C_UNK fn_801B3A84(s32,s32);
void *fn_801B3700(void *,s32,s32,s32);
M2C_UNK fn_801C19C8();
M2C_UNK fn_801A5B18(void *,s32,s32,s32,s32,f32);
extern const f32 lbl_805728D4;
f32 matrix[12];
UnkVec4_1045 copy;
s32 angles[4];
UnkVec4_1045 delta;
void *p;
if(M2C_FIELD(arg0,s32*,0x100)>=0) ActorVt_ApplyEffect(arg0);
if(M2C_FIELD(arg0,s32*,0xF4)) {
fn_803A1240(&delta,(u8*)arg0+0xE0,(u8*)arg0+0xD0);
copy=delta;
fn_80371F58(angles,&copy);
fn_8039E28C(matrix);
fn_8039E338(matrix,matrix,(u8*)arg0+0xD0);
fn_8039EA48(matrix,matrix,angles[0],angles[1],angles[2]);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x94)==5) fn_801B3A84(M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0xF0));
p=fn_801B3700(M2C_FIELD(arg0,void**,0x48),M2C_FIELD(arg0,s32*,0xF4),M2C_FIELD(arg0,s32*,0xF8),0);
if(p) {
fn_8039E270((u8*)p+0x114,matrix);
M2C_FIELD(p,u32*,0xE8)|=2;
}
if(M2C_FIELD(arg0,s32*,0xFC)) fn_801B3700(M2C_FIELD(arg0,void**,0x48),M2C_FIELD(arg0,s32*,0xFC),M2C_FIELD(arg0,s32*,0xF8),0);
if(M2C_FIELD(arg0,s32*,0x104)>-1) fn_801C19C8(M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x104));
M2C_FIELD(arg0,u32*,0x50)|=1;
fn_801A5B18(M2C_FIELD(arg0,void**,0x4C),20,0,0,1,lbl_805728D4);
}
}
#pragma global_optimizer reset
void fn_8011AFD0(void *arg0, f32 arg1) {
    M2C_UNK fn_801C8D28(void *);
    f32 fn_8039E128(f32);
    extern f32 lbl_805728E4;
    void *p;
    f32 r;
    f32 y;
    f32 z;
    f32 x;

    p = M2C_FIELD(arg0, void **, 0x4C);
    fn_801C8D28(p);
    r = M2C_FIELD(p, f32 *, 0x298) < arg1 ? arg1 : (p = M2C_FIELD(arg0, void **, 0x4C), fn_801C8D28(p), M2C_FIELD(p, f32 *, 0x298));
    z = M2C_FIELD(arg0, f32 *, 0xC8) + fn_8039E128(lbl_805728E4 * r) - r;
    y = M2C_FIELD(arg0, f32 *, 0xC4) + fn_8039E128(lbl_805728E4 * r) - r;
    x = M2C_FIELD(arg0, f32 *, 0xC0) + fn_8039E128(lbl_805728E4 * r) - r;
    M2C_FIELD(arg0, f32 *, 0xC4) = y;
    M2C_FIELD(arg0, f32 *, 0xC8) = z;
    M2C_FIELD(arg0, f32 *, 0xCC) = lbl_805728D0;
    M2C_FIELD(arg0, f32 *, 0xC0) = x;
}

#pragma global_optimizer on
#pragma use_frame_pointer off
#pragma opt_common_subs off
M2C_UNK fn_8011B0BC(void *arg0) {
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
void fn_8039E9C0(void *,void *,s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_803A1240(void *,void *,void *);
M2C_UNK fn_80371F58(void *,void *);
M2C_UNK fn_8037EAF8(void *,void *,f32);
M2C_UNK fn_8036B194(s32,void *,void *,s32);
f32 matrix[12];
UnkVec4_1045 pos, copy;
Vec4i_ED64 angles;
UnkVec4_1045 delta, result;
void *owner;
switch(M2C_FIELD(arg0,s32*,0x98)) {
case 0:
if(M2C_FIELD(arg0,void**,0x120)) {
fn_8039E28C((u8*)arg0+0x54);
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xC0);
fn_8039E9C0((u8*)arg0+0x54,(u8*)arg0+0x54,M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0xF0));
fn_8037EAF8(M2C_FIELD(M2C_FIELD(arg0,void**,0x120),void**,4),&pos,M2C_FIELD(arg0,f32*,0x88));
fn_803A1240(&result,&pos,(u8*)arg0+0xA0);
delta=result;
copy.x=delta.x; copy.y=delta.y; copy.z=delta.z; copy.w=delta.w;
fn_80371F58(&angles,&copy);
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).x=pos.x;
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).y=pos.y;
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).z=pos.z;
M2C_FIELD(arg0,UnkVec4_1045*,0xA0).w=pos.w;
M2C_FIELD(arg0,s32*,0xB0)=angles.v[0];
M2C_FIELD(arg0,s32*,0xB4)=angles.v[1];
M2C_FIELD(arg0,s32*,0xB8)=angles.v[2];
M2C_FIELD(arg0,s32*,0xBC)=angles.v[3];
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xA0);
fn_8039EA48((u8*)arg0+0x54,(u8*)arg0+0x54,M2C_FIELD(arg0,s32*,0xB0),M2C_FIELD(arg0,s32*,0xB4),M2C_FIELD(arg0,s32*,0xB8));
{ f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0xD0); y=M2C_FIELD(arg0,f32*,0xD4); z=M2C_FIELD(arg0,f32*,0xD8); w=M2C_FIELD(arg0,f32*,0xDC); M2C_FIELD(arg0,f32*,0xE0)=x; M2C_FIELD(arg0,f32*,0xE4)=y; M2C_FIELD(arg0,f32*,0xE8)=z; M2C_FIELD(arg0,f32*,0xEC)=w; }
fn_8039E528((u8*)arg0+0xD0,(u8*)arg0+0x54);
}
break;
case 1:
if(M2C_FIELD(arg0,void**,0x10C)) {
if(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x10C)+M2C_FIELD(arg0,s32*,0x118)*28,s32*,16)) {
fn_8039E28C((u8*)arg0+0x54);
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xC0);
fn_8039E9C0((u8*)arg0+0x54,(u8*)arg0+0x54,M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0xF0));
} else {
owner=M2C_FIELD(arg0,void**,0x48);
fn_801C8D28(owner);
fn_8039E270((u8*)arg0+0x54,(u8*)owner+0x150);
}
{ f32 w,z,y,x; x=M2C_FIELD(arg0,f32*,0xD0); y=M2C_FIELD(arg0,f32*,0xD4); z=M2C_FIELD(arg0,f32*,0xD8); w=M2C_FIELD(arg0,f32*,0xDC); M2C_FIELD(arg0,f32*,0xE0)=x; M2C_FIELD(arg0,f32*,0xE4)=y; M2C_FIELD(arg0,f32*,0xE8)=z; M2C_FIELD(arg0,f32*,0xEC)=w; }
fn_8036B194(M2C_FIELD(arg0,s32*,0x110),matrix,(u8*)arg0+0x54,M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x10C)+M2C_FIELD(arg0,s32*,0x118)*28,s32*,24));
fn_8039E528((u8*)arg0+0xD0,matrix);
}
break;
}
}
#pragma global_optimizer reset

M2C_UNK fn_8011A454(void *arg0, s32 arg1) {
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

void fn_8011B300(void *arg0) {
    M2C_UNK fn_8011AE58(void *);
    M2C_UNK fn_801C8D28(void *);
    void *temp_r31;

    temp_r31 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 1);
    fn_801C8D28(temp_r31);
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(temp_r31, f32 *, 0x29C);
    M2C_FIELD(arg0, f32 *, 0xD4) = (f32) M2C_FIELD(temp_r31, f32 *, 0x2A0);
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(temp_r31, f32 *, 0x2A4);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(temp_r31, f32 *, 0x2A8);
    fn_8011AE58(arg0);
}

#pragma dont_inline on
M2C_UNK fn_8011B370(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

void fn_8011B3D8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011B370(s32, s32);
    fn_8011B370(arg0 - 0x34, arg1);
}

void fn_8011B3E0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8011B450();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8011B450(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FD5B4[];
void *fn_8011B450(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD5B4;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD5B4 + 0x38;
    return arg0;
}

s32 fn_8011B494(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
 void *fn_8001787C(s32);
 void *fn_8011B618(); void *fn_8011B6F0(); void *fn_8011D1F0(); void *fn_8011D3D0();
 s32 fn_801C113C();
 void *p;
 s32 flag;
 switch(arg1) {
 case 4:
 flag=fn_801C113C(arg0)==0;
 if(flag) {
 p=fn_8001787C(0x64);
 if(p) p=fn_8011B618(p,arg0,arg1,arg2,arg3);
 return (s32)p;
 }
 break;
 case 14:
 flag=fn_801C113C(arg0)==1;
 if(flag) {
 p=fn_8001787C(0x1C4);
 if(p) p=fn_8011B6F0(p,arg0,arg1,arg2,arg3);
 return (s32)p;
 }
 break;
 case 15:
 flag=fn_801C113C(arg0)==0;
 if(flag) {
 p=fn_8001787C(0xA4);
 if(p) p=fn_8011D1F0(p,arg0,arg1,arg2,arg3);
 } else {
 p=fn_8001787C(0xA4);
 if(p) p=fn_8011D3D0(p,arg0,arg1,arg2,arg3);
 }
 return (s32)p;
 }
 return 0;
}

void fn_8011B5D4(void *arg0) {
    M2C_UNK fn_801BF250();
    fn_801BF250();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3B4) == 2) {
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) & 0xBFFFFFFF);
    }
}

void *fn_8011B618(void *arg0) {
    extern u8 lbl_803FD560[];

    fn_801913E0(arg0);
    *(void **)((char *)arg0 + 0x10) = lbl_803FD560;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD560 + 0x38;
    *(s32 *)((char *)arg0 + 0x60) = 0;
    return arg0;
}

void fn_8011B664(void *arg0) {
    s32 fn_801B4334(s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    s32 temp_r3;

    temp_r3 = fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 7);
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0 && temp_r3 != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 5) {
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 7, 0x64, 1);
        } else {
            fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 7, 0x6E, 1);
        }
        M2C_FIELD(arg0, s32 *, 0x60) = 1;
    }
    fn_803ABC68(arg0);
}

void *fn_8011B6F0(void *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern u8 lbl_803FD500[];
    extern const f32 lbl_805728E8;
    extern const f32 lbl_805728EC;

    fn_8018C9F0(arg0);
    *(void **)((char *)arg0 + 0x10) = lbl_803FD500;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD500 + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x18);
    M2C_FIELD(arg0, f32 *, 0x194) = lbl_805728E8;
    M2C_FIELD(arg0, f32 *, 0x1A8) = lbl_805728EC;
    M2C_FIELD(arg0, f32 *, 0x198) = lbl_805728E8;
    M2C_FIELD(arg0, f32 *, 0x1AC) = lbl_805728EC;
    M2C_FIELD(arg0, f32 *, 0x19C) = lbl_805728E8;
    M2C_FIELD(arg0, f32 *, 0x1B0) = lbl_805728EC;
    M2C_FIELD(arg0, f32 *, 0x1A0) = lbl_805728E8;
    M2C_FIELD(arg0, f32 *, 0x1B4) = lbl_805728EC;
    M2C_FIELD(arg0, f32 *, 0x1A4) = lbl_805728E8;
    M2C_FIELD(arg0, f32 *, 0x1B8) = lbl_805728EC;
    M2C_FIELD(arg0, s32 *, 0xA0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x1A8);
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801B28A4(s32 a);
extern "C" void fn_8011B780(void *arg0) {
    ActorVt *p;
    s32 i;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x271A);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2724);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x272E);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2738);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC350);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC35A);
    for (i = 0; i < 6; i++) {
        p = ((ActorVt **) arg0)[i + 0x88 / 4];
        if (p != NULL) {
            p->v11();
            ((ActorVt **) arg0)[i + 0x88 / 4] = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C0) != 0) {
        fn_801B28A4(M2C_FIELD(arg0, s32 *, 0x4C));
        M2C_FIELD(arg0, s32 *, 0x1C0) = 0;
    }
    fn_8018CC3C(arg0);
}

extern "C" void fn_8011B878(void *arg0) {
void *fn_8036B098(s32,s32);
M2C_UNK fn_8039E2A8(void*,void*,void*);
M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039E5C8(void*,void*,void*);
M2C_UNK fn_801B27DC(void*,s32);
extern const f32 lbl_805728E8,lbl_805728F0,lbl_805728F4;
u8 matrix[0x30]; f32 vec[4];
void *bone,*owner,*obj,*table,*entry,*item;
s32 id;
u8 *values,*mat;
s32 i;
u8 *mat2,*p;
s32 j; u32 index;
p=(u8*)arg0;
for(i=0;i<6;i++,p+=4) {
obj=M2C_FIELD(p,void**,0x88);
if(obj && (M2C_FIELD(obj,u32*,4)&0x08000000)) {
if(obj) {
#pragma cplusplus on
((ActorVt*)obj)->v11();
#pragma cplusplus reset
M2C_FIELD(p,void**,0x88)=NULL;
}
}
}
bone=fn_8036B098(M2C_FIELD(arg0,s32*,0xA0),1);
obj=M2C_FIELD(arg0,void**,0x4C);
fn_801C8D28(obj);
fn_8039E2A8(matrix,(u8*)obj+0x150,bone);
mat=(u8*)arg0+0xA4; values=(u8*)arg0; mat2=mat;
j=0; id=0x2710; do {
obj=(void*)fn_801B4334(M2C_FIELD(arg0,s32*,0x4C),id);
if(obj) {
vec[2]=lbl_805728E8; vec[1]=lbl_805728E8; vec[0]=lbl_805728E8; vec[3]=lbl_805728F0;
fn_8039E5C8(vec,matrix,vec);
vec[1]+=M2C_FIELD(values,f32*,0x194);
fn_8039E28C(mat);
fn_8039E338(mat,mat,vec);
fn_8039E270((u8*)obj+0x114,mat2);
M2C_FIELD(obj,u32*,0xE8)|=2;
M2C_FIELD(values,f32*,0x194)+=M2C_FIELD(values,f32*,0x1A8);
M2C_FIELD(values,f32*,0x1A8)+=lbl_805728F4;
}
j++; id+=10; values+=4; mat+=0x30; mat2+=0x30;
} while(j<5);
if(M2C_FIELD(arg0,u32*,0x60)==4) {
if(++M2C_FIELD(arg0,s32*,0x1BC)>75 && M2C_FIELD(arg0,s32*,0x1C0)==0) {
owner=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(owner,void**,0x21C)==NULL) item=NULL;
else {
index=fn_801B2D10(owner,0x47);
table=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) { if(M2C_FIELD(entry,u8*,8)==0) item=NULL; else item=M2C_FIELD(entry,void**,0); } else item=NULL;
}
if(M2C_FIELD(item,s32*,4)) {
fn_801B27DC(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(item,s32*,4));
M2C_FIELD(arg0,s32*,0x1C0)=1;
}
}
}
fn_8018CEA4(arg0);
}

extern "C" void fn_8011D138(void*);
extern "C" void fn_8011CFD4(M2C_UNK,Vec4*);
extern "C" void fn_8011BAE4(void *self, s32 event) {
M2C_UNK fn_801B417C(s32,s32); M2C_UNK fn_801B4074(s32,s32,s32,s32); M2C_UNK fn_801B4100(s32,s32,s32); s32 fn_801B4334(s32,s32);

M2C_UNK fn_8039E270(void*,void*); M2C_UNK fn_8039EBA4(void*); M2C_UNK fn_8039E338(void*,void*,void*);
s32 fn_8039E0C4(f32,f32); s32 fn_8039E1C8(s32); s32 fn_801CC084(s32);
extern const f32 lbl_805728E8,lbl_805728F4,lbl_805728F8,lbl_805728FC,lbl_80572900,lbl_80572904,lbl_80572908,lbl_8057290C,lbl_80572910,lbl_80572914,lbl_80572918,lbl_8057291C,lbl_80572920,lbl_80572924,lbl_80572928,lbl_8057292C,lbl_80572930,lbl_80572934;
EffectStep232D4 descriptors[2];
EffectMatrix34 matrix;EffectStep232D4 desc2; Vec4 directionA,directionB; UnkVec4_1045 position;
void *effect,*lead,*node; u32 n; void **actors; u8 *slot; void *owner; u32 i; u32 total;
void *effect2,*owner2; u32 n2; u8 *slot2; void **actors2; u32 i2;
s32 resource,check; f32 h,g,f,e,d,c,b,a;
f32 a2,e2,f2,d2,c2,b2;
if(event==44)goto case44;if(event==45)goto case45;if(event==46)goto case46;if(event==47)goto case47;if(event==48)goto case48;if(event==49)goto case49;return;
case44:
resource=ActorSubResFDC48(M2C_FIELD(self,void**,0x4c),0x43);
fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0x2710,0);
resource=ActorSubResFDC48(M2C_FIELD(self,void**,0x4c),0x46);
effect=fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0xc35a,0);
if(effect)fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);
check=fn_801CC084(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0xbb4),s32*,0x94))==3;
if(!check)fn_8011D138(self);
fn_801B417C(M2C_FIELD(self,s32*,0x4c),0x29cc);return;
case45:
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0xc35a);
resource=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),0x43,1);
fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0x271a,0);
fn_801B4074(M2C_FIELD(self,s32*,0x4c),0x271a,0x19a,1);
resource=ActorSubResFDC48(M2C_FIELD(self,void**,0x4c),0x46);
effect=fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0xc35a,0);
if(effect)fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);
return;
case46:
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x2710);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x271a);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0xc35a);
resource=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),0x43,2);
fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0x2724,0);
resource=ActorSubResFDC48(M2C_FIELD(self,void**,0x4c),0x46);
effect=fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0xc35a,0);
if(effect)fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);
fn_801B4100(M2C_FIELD(self,s32*,0x4c),0x16,0x190);
fn_801B4074(M2C_FIELD(self,s32*,0x4c),0x16,0x1a4,1);
fn_801B417C(M2C_FIELD(self,s32*,0x4c),0x29cc);return;
case47:
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0xc35a);
resource=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),0x43,3);
fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0x272e,0);
fn_801B4074(M2C_FIELD(self,s32*,0x4c),0x272e,0x1ae,1);
resource=ActorSubResFDC48(M2C_FIELD(self,void**,0x4c),0x46);
effect=fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0xc35a,0);
if(effect)fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);
return;
case48:
M2C_FIELD(self,s32*,0x1bc)=0;M2C_FIELD(self,s32*,0x1c0)=0;
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x2724);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x272e);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0xc35a);
resource=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),0x43,4);
fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0x2738,0);
resource=ActorSubResFDC48(M2C_FIELD(self,void**,0x4c),0x46);
effect=fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0xc35a,0);
if(effect)fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);
fn_8011CFD4((s32)self,&directionA);
M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0xf0)=fn_8039E0C4(M2C_FIELD(&directionA,f32*,0),M2C_FIELD(&directionA,f32*,8));
effect=M2C_FIELD(self,void**,0x4c);M2C_FIELD(effect,u32*,0xa4)|=0x2000000;M2C_FIELD(effect,u32*,0xb0)|=0x40;
fn_8039E1C8(5);
a=lbl_805728E8;slot=(u8*)self;n=M2C_FIELD(lbl_8056FFBC,u32*,0xbb0);actors=(void**)(lbl_8056FFBC+0xbb4);
d=lbl_80572910;c=lbl_80572908;i=0;e=lbl_8057290C;f=lbl_80572904;b=lbl_805728F8;h=lbl_805728FC;g=lbl_80572900;
do {
descriptors[0].animation=GetActorAnimationA9B8(M2C_FIELD(self,void**,0x4c),0x45,i);
descriptors[0].effect=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),0x43,6);
descriptors[0].rate=a;descriptors[0].mode=1;descriptors[0].flags=2;
switch(i){case 0:descriptors[0].time=b;descriptors[0].rate=h;descriptors[0].scale=g;break;case 1:descriptors[0].time=f+fn_8039E128(lbl_805728F4);descriptors[0].scale=c;break;case 2:descriptors[0].time=e+fn_8039E128(lbl_805728F4);descriptors[0].scale=c;break;case 3:descriptors[0].time=d+fn_8039E128(lbl_805728F4);descriptors[0].scale=c;break;}
effect=fn_8001787C(0x124);
if(effect){owner=M2C_FIELD(self,void**,0x4c);resource=GetActorEffectId17888(owner,0x44,1);effect=fn_8011A4D4(effect,(s32)owner,actors[i%n],i+0x4e20,resource,i);}
M2C_FIELD(slot,void**,0x88)=effect;fn_8011A72C(effect,&descriptors[0],1);
M2C_FIELD(M2C_FIELD(slot,void**,0x88),s32*,0xf8)=0xc350;
effect=M2C_FIELD(slot,void**,0x88);M2C_FIELD(effect,s32*,0x100)=0x13;M2C_FIELD(effect,s32*,0x108)=0;
fn_8011AFD0(M2C_FIELD(slot,void**,0x88),lbl_80572914);
effect=M2C_FIELD(slot,void**,0x88);i++;M2C_FIELD(effect,u32*,0x50)|=4;
M2C_FIELD(M2C_FIELD(slot,void**,0x88),u32*,0x50)|=8;
effect=M2C_FIELD(slot,void**,0x88);slot+=4;M2C_FIELD(effect,s32*,0x104)=0xb;
}while(i<4);
descriptors[0].animation=GetActorAnimationA9B8(M2C_FIELD(self,void**,0x4c),0x45,4);
descriptors[0].effect=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),0x43,5);
descriptors[0].time=lbl_80572918;descriptors[0].rate=lbl_805728E8;descriptors[0].mode=1;descriptors[0].scale=lbl_8057291C;descriptors[0].flags=2;
effect=fn_8001787C(0x124);
if(effect){owner=M2C_FIELD(self,void**,0x4c);resource=GetActorEffectId17888(owner,0x44,1);effect=fn_8011A4D4(effect,(s32)owner,actors[4%n],0x4e24,resource,4);}
M2C_FIELD(self,void**,0x98)=effect;fn_8011A72C(effect,&descriptors[0],1);
M2C_FIELD(M2C_FIELD(self,void**,0x98),s32*,0xf8)=0xc350;
fn_8011AFD0(M2C_FIELD(self,void**,0x98),lbl_80572914);
M2C_FIELD(M2C_FIELD(self,void**,0x98),u32*,0x50)|=4;M2C_FIELD(M2C_FIELD(self,void**,0x98),u32*,0x50)|=8;
descriptors[0].animation=GetActorAnimationA9B8(M2C_FIELD(self,void**,0x4c),0x45,5);
descriptors[0].effect=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),0x43,6);
descriptors[0].time=lbl_80572920+fn_8039E128(lbl_805728F4);descriptors[0].rate=lbl_805728E8;descriptors[0].mode=1;descriptors[0].scale=lbl_80572908;descriptors[0].flags=2;
effect=fn_8001787C(0x124);
if(effect){owner=M2C_FIELD(self,void**,0x4c);resource=GetActorEffectId17888(owner,0x44,1);effect=fn_8011A4D4(effect,(s32)owner,actors[4%n],0x4e24,resource,4);}
M2C_FIELD(self,void**,0x9c)=effect;fn_8011A72C(effect,&descriptors[0],1);
M2C_FIELD(M2C_FIELD(self,void**,0x9c),s32*,0xf8)=0xc350;
effect=M2C_FIELD(self,void**,0x9c);M2C_FIELD(effect,s32*,0x100)=0x13;M2C_FIELD(effect,s32*,0x108)=0;
fn_8011AFD0(M2C_FIELD(self,void**,0x9c),lbl_80572914);
M2C_FIELD(M2C_FIELD(self,void**,0x9c),u32*,0x50)|=4;M2C_FIELD(M2C_FIELD(self,void**,0x9c),u32*,0x50)|=8;
M2C_FIELD(M2C_FIELD(self,void**,0x9c),s32*,0x104)=0xe;
fn_801B4100(M2C_FIELD(self,s32*,0x4c),0x16,0x190);fn_801B4100(M2C_FIELD(self,s32*,0x4c),0x16,0x1a4);
fn_801B4074(M2C_FIELD(self,s32*,0x4c),0x16,0x1b8,1);fn_801B417C(M2C_FIELD(self,s32*,0x4c),0x29cc);return;
case49:
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x2710);fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x271a);fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x2724);fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x272e);fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0xc35a);
fn_8011CFD4((s32)self,&directionB);M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0xf0)=fn_8039E0C4(-M2C_FIELD(&directionB,f32*,0),-M2C_FIELD(&directionB,f32*,8));
effect2=M2C_FIELD(self,void**,0x4c);M2C_FIELD(effect2,u32*,0xa4)|=0x2000000;M2C_FIELD(effect2,u32*,0xb0)|=0x40;
total=M2C_FIELD(self,u32*,0x60)+1;fn_8039E1C8(total);
a2=lbl_80572924;slot2=(u8*)self;n2=M2C_FIELD(lbl_8056FFBC,u32*,0xbb0);actors2=(void**)(lbl_8056FFBC+0xbb4);
b2=lbl_80572934;i2=0;c2=lbl_80572930;d2=lbl_8057292C;e2=lbl_80572928;f2=lbl_805728FC;
for(;i2<total;){
desc2.animation=GetActorAnimationA9B8(M2C_FIELD(self,void**,0x4c),0x45,i2);desc2.effect=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),0x43,5);
desc2.mode=1;desc2.scale=a2;desc2.flags=2;
switch(i2){case 0:desc2.rate=e2;desc2.time=f2;break;case 1:desc2.time=d2+fn_8039E128(lbl_805728F4);break;case 2:desc2.time=c2+fn_8039E128(lbl_805728F4);break;case 3:desc2.time=b2+fn_8039E128(lbl_805728F4);break;}
effect2=fn_8001787C(0x124);
if(effect2){owner2=M2C_FIELD(self,void**,0x4c);resource=ActorSubResFDC48(owner2,0x44);effect2=fn_8011A4D4(effect2,(s32)owner2,actors2[i2%n2],i2+0x4e20,resource,M2C_FIELD(self,s32*,0x60));}
M2C_FIELD(slot2,void**,0x88)=effect2;fn_8011A72C(effect2,&desc2,1);
M2C_FIELD(M2C_FIELD(slot2,void**,0x88),s32*,0xf8)=0xc350;
effect2=M2C_FIELD(slot2,void**,0x88);M2C_FIELD(effect2,s32*,0x100)=i2+0xf;M2C_FIELD(effect2,s32*,0x108)=0;
resource=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),0x44,2);M2C_FIELD(M2C_FIELD(slot2,void**,0x88),s32*,0xfc)=resource;
fn_8011AFD0(M2C_FIELD(slot2,void**,0x88),lbl_80572914);
effect2=M2C_FIELD(slot2,void**,0x88);i2++;M2C_FIELD(effect2,u32*,0x50)|=4;M2C_FIELD(M2C_FIELD(slot2,void**,0x88),u32*,0x50)|=8;
effect2=M2C_FIELD(slot2,void**,0x88);slot2+=4;M2C_FIELD(effect2,s32*,0x104)=0xb;
}
fn_801B4100(M2C_FIELD(self,s32*,0x4c),0x16,0x190);fn_801B4100(M2C_FIELD(self,s32*,0x4c),0x16,0x1a4);fn_801B4074(M2C_FIELD(self,s32*,0x4c),0x16,0x1c2,1);
actors2=M2C_FIELD(lbl_8056FFBC,void***,0xd40);if(actors2)lead=*actors2;else lead=0;
node=(void*)fn_801B4334(M2C_FIELD(self,s32*,0x4c),0x16);
if(lead && node){
fn_801C8D28(lead);
position.x=M2C_FIELD(lead,f32*,0x29c);position.y=M2C_FIELD(lead,f32*,0x2a0);position.z=M2C_FIELD(lead,f32*,0x2a4);position.w=M2C_FIELD(lead,f32*,0x2a8);
owner2=M2C_FIELD(self,void**,0x4c);M2C_FIELD(owner2,f32*,0xbc)=position.x;M2C_FIELD(owner2,f32*,0xc0)=position.y;M2C_FIELD(owner2,f32*,0xc4)=position.z;M2C_FIELD(owner2,f32*,0xc8)=position.w;M2C_FIELD(owner2,u32*,0xa4)|=0x2000000;M2C_FIELD(owner2,u32*,0xb0)|=0x40;
owner2=M2C_FIELD(self,void**,0x4c);M2C_FIELD(owner2,s32*,0xec)=0;M2C_FIELD(owner2,s32*,0xf0)=0;M2C_FIELD(owner2,s32*,0xf4)=0;M2C_FIELD(owner2,u32*,0xa4)|=0x2000000;M2C_FIELD(owner2,u32*,0xb0)|=0x40;
fn_8039EBA4(&matrix);fn_8039E338(&matrix,&matrix,&position);M2C_FIELD(node,s32*,0x144)=0;fn_8039E270((u8*)node+0x114,&matrix);M2C_FIELD(node,u32*,0xe8)|=2;
}
fn_801B417C(M2C_FIELD(self,s32*,0x4c),0x29cc);
}

#pragma cplusplus reset
void fn_8011CFD4(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_805728E8;
    extern const f32 lbl_805728F0;
    extern const f32 lbl_80572924;
    f32 v[8];
    Vec4 m;
    Vec4 w;
    Vec4 x;
    Vec4 t;
    Vec4 o;
    void *temp_r31;
    void *temp_r30;

    temp_r31 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    temp_r30 = M2C_FIELD(temp_r31, void **, 0x46C);
    if (temp_r30 != NULL) {
        fn_801C8D28(temp_r30);
        v[0] = M2C_FIELD(temp_r30, f32 *, 0x278);
        v[1] = M2C_FIELD(temp_r30, f32 *, 0x27C);
        v[2] = M2C_FIELD(temp_r30, f32 *, 0x280);
        v[3] = M2C_FIELD(temp_r30, f32 *, 0x284);
        fn_801C8D28(temp_r30);
        fn_801C8D28(temp_r30);
        fn_803A1240(&t, (void *) ((u32) temp_r30 + 0x288), (void *) ((u32) temp_r30 + 0x278));
        w = t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        fn_801C8D28(temp_r31);
        fn_803787CC(&m, (char *) temp_r31 + 0x29C, v);
        fn_801C8D28(temp_r31);
        fn_803A1240(&o, &m, (void *) ((u32) temp_r31 + 0x29C));
        x = o;
        arg1->x = x.x;
        arg1->y = x.y;
        arg1->z = x.z;
        arg1->w = x.w;
    } else {
        arg1->x = lbl_805728E8;
        arg1->y = lbl_805728E8;
        arg1->z = lbl_80572924;
        arg1->w = lbl_805728F0;
    }
}

void fn_8011D138(void *arg0) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572938;
    f32 temp_f31 = lbl_80572938;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r3_2;
    void *temp_r3_3;

    var_r29 = 0U;
    temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
    while (var_r29 < temp_r30) {
        temp_r3 = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94));
        if ((temp_r3 != 0) && (temp_r3 != 3)) {
            temp_r3_2 = *var_r31;
            M2C_FIELD(temp_r3_2, f32 *, 0xC0) = (f32) (M2C_FIELD(temp_r3_2, f32 *, 0xC0) + temp_f31);
            temp_r3_3 = *var_r31;
            M2C_FIELD(temp_r3_3, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(temp_r3_3, u32 *, 0xB0) |= 0x40;
        }
        var_r31++;
        var_r29++;
    }
}

void fn_8011D1EC(void) {

}

extern u8 lbl_803FD478[];
void *fn_8011D1F0(void *arg0) {
    M2C_UNK fn_8018D934();
    fn_8018D934();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD478;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD478 + 0x38;
    return arg0;
}

void fn_8011D234(void *arg0, s32 arg1) {
    typedef struct { f32 v[44]; } Tbl803BD0B0;
    typedef struct { s32 v[11]; } Tbl803BD160;
    extern s32 lbl_8056FFBC;
    extern const u8 lbl_803BD0B0[];
    extern const u8 lbl_803BD160[];
    Tbl803BD160 b;
    Tbl803BD0B0 a;
    s32 mgr;
    void **list;
    s32 count;
    s32 index;
    s32 n;
    void *actor;
    f32 *src;

    if (arg1 != 0x35) return;
    mgr = lbl_8056FFBC;
    count = M2C_FIELD(mgr, s32 *, 0xBB0);
    index = 0;
    a = *(const Tbl803BD0B0 *)lbl_803BD0B0;
    b = *(const Tbl803BD160 *)lbl_803BD160;
    list = (void **)(mgr + 0xBB4);
    for (n = count; n > 0; n--) {
        actor = list[0];
        if (M2C_FIELD(actor, s32 *, 0x94) != 5 && M2C_FIELD(actor, s32 *, 0x94) != 0xC355) {
            src = a.v + index * 4;
            M2C_FIELD(actor, f32 *, 0xBC) = src[0];
            M2C_FIELD(actor, f32 *, 0xC0) = src[1];
            M2C_FIELD(actor, f32 *, 0xC4) = src[2];
            M2C_FIELD(actor, f32 *, 0xC8) = src[3];
            M2C_FIELD(actor, u32 *, 0xA4) |= 0x2000000;
            M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
            actor = list[0];
            M2C_FIELD(actor, s32 *, 0xEC) = 0;
            M2C_FIELD(actor, s32 *, 0xF0) = b.v[index];
            M2C_FIELD(actor, s32 *, 0xF4) = 0;
            M2C_FIELD(actor, u32 *, 0xA4) |= 0x2000000;
            M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
            index += 1;
            if (count == 5 && index == 2) index += 1;
            if (index > 0xA) index = 2;
        }
        list++;
    }
}

void *fn_8011D3D0(void *arg0) {
    M2C_UNK fn_8018D934();
    extern u8 lbl_803FD3F0[];
    extern const u8 lbl_803BD090[];
    fn_8018D934();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FD3F0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FD3F0 + 0x38;
    M2C_FIELD(arg0, const void **, 0x78) = lbl_803BD090;
    return arg0;
}

#pragma dont_inline on
s32 fn_8011D420(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK fn_8011D498(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011D508(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011D578(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011D5E8(void *arg0, s32 arg1) {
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

void fn_8011D658(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011D420(void *, s32);
    fn_8011D420((char *)arg0 - 0x34, arg1);
}

void fn_8011D660(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011D498(void *, s32);
    fn_8011D498((void *)(arg0 - 0x34), arg1);
}

void fn_8011D668(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011D508(void *, s32);
    fn_8011D508((void *)(arg0 - 0x34), arg1);
}

void fn_8011D670(s32 arg0, s32 arg1) {
    void fn_8011BAE4(void *, s32);
    fn_8011BAE4((void *)(arg0 - 0x34), arg1);
}

void fn_8011D678(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011D578(void *, s32);
    fn_8011D578((void *)(arg0 - 0x34), arg1);
}

void fn_8011D680(s32 arg0, s32 arg1) {
    fn_8011D234((void *)(arg0 - 0x34), arg1);
}

void fn_8011D688(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011D5E8(void *, s32);
    fn_8011D5E8((void *)(arg0 - 0x34), arg1);
}

void fn_8011D690(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8011D700();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8011D700(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FD888[];
void *fn_8011D700(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD888;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD888 + 0x38;
    return arg0;
}

void fn_8011D744(void) {
    M2C_UNK fn_801A47CC();
    fn_801A47CC();
}

void fn_8011D748(void) {
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
}

void fn_8011D74C(void) {
    M2C_UNK fn_801A5778();
    fn_801A5778();
}

void fn_8011D750(void) {
    M2C_UNK fn_803ABC78();
    fn_803ABC78();
}

s32 fn_8011D754(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8011D8B0();
    void *fn_8011DAAC();
    void *fn_8011DB48();
    void *fn_8011DCFC();
    void *fn_8011EEE8();
    s32 flag;
    void *p;

    switch (arg1) {
    case 7:
        p = fn_8001787C(0x64);
        if (p != NULL) {
            p = fn_8011DAAC(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0x88);
            if (p != NULL) {
                p = fn_8011DB48(p, arg0, arg1, arg2, arg3);
            }
        } else {
            p = fn_8001787C(0x9C);
            if (p != NULL) {
                p = fn_8011DCFC(p, arg0, arg1, arg2, arg3);
            }
        }
        return (s32) p;
    case 15:
        p = fn_8001787C(0xB4);
        if (p != NULL) {
            p = fn_8011EEE8(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 20:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0x64);
            if (p != NULL) {
                p = fn_8011D8B0(p, arg0, arg1, arg2, arg3);
            }
            return (s32) p;
        }
        break;
    }
    return 0;
}

void *fn_8011D8B0(void *arg0) {
    M2C_UNK fn_801929E8();
    extern u8 lbl_803FD834[];
    fn_801929E8();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD834;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD834 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 2;
    return arg0;
}

void *fn_8011D900(void *arg0, s32 arg1) {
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

void fn_8011D96C(void *arg0) {
    void fn_80192A78(void *);
    M2C_UNK fn_801C02F0(s32, s32);
    M2C_UNK fn_801C0370(s32);
    M2C_UNK fn_801B3688(s32, s32);
    void fn_801BE378(void *arg0);
    extern const f32 lbl_80572940;
    void *obj;
    u32 flags;

    fn_80192A78(arg0);
    switch (M2C_FIELD(arg0, u32 *, 0x58)) {
    case 0:
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 3, 0, -1);
        fn_801C02F0(M2C_FIELD(arg0, s32 *, 0x4C), 5);
        fn_801C0370(M2C_FIELD(arg0, s32 *, 0x4C));
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C),
                    M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x4C), s32 *, 0x1B4));
        M2C_FIELD(arg0, s32 *, 0x58)++;
        /* fallthrough */
    case 1:
        obj = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(M2C_FIELD(obj, void **, 0x1A8), s32 *, 0x48) == 0) {
            flags = 1;
        } else {
            flags = M2C_FIELD(obj, u32 *, 0xB0) & 0x80000000;
        }
        if (flags != 0 && fn_801B3688((s32) obj, M2C_FIELD(obj, s32 *, 0x1B4)) != 0) {
            fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 2, 0, -1);
            M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x4C), u32 *, 0xB0) |= 0x20000000;
            fn_801C02F0(M2C_FIELD(arg0, s32 *, 0x4C), 0xB);
            M2C_FIELD(arg0, s32 *, 0x58)++;
        } else {
            break;
        }
        /* fallthrough */
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x4C), u32 *, 0xB0) & 0x02000000) {
            ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 2, 0, 0, 0, lbl_80572940);
        }
        break;
    }
}

void fn_8011DA9C(void *arg0) {
    M2C_UNK fn_80192A38();
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) & 0xFFFFFFFD);
    fn_80192A38();
}

extern u8 lbl_803FD7E0[];
void *fn_8011DAAC(void *arg0) {
    M2C_UNK fn_801978CC();
    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD7E0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD7E0 + 0x38;
    return arg0;
}

void fn_8011DAF0(void *arg0) {
    M2C_UNK fn_8019862C();
    void *temp_r3;
    void *temp_r4;

    fn_8019862C();
    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1B4) == 0xC) {
        temp_r3 = M2C_FIELD(temp_r4, void **, 0x238);
        M2C_FIELD(temp_r4, f32 *, 0x1C4) = (f32) (M2C_FIELD(temp_r4, f32 *, 0x1C4) * (M2C_FIELD(temp_r3, f32 *, 0x2E0) / M2C_FIELD(temp_r3, f32 *, 0x2DC)));
    }
}

extern u8 lbl_803FD780[];
void *fn_8011DB48(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD780;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD780 + 0x38;
    return arg0;
}

void fn_8011DB8C(void) {
    M2C_UNK fn_8018CC3C();
    fn_8018CC3C();
}

#pragma global_optimizer off
void fn_8011DB90(void *arg0,s32 arg1) {
M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
extern s32 lbl_8056FFBC,lbl_8056FF88;
extern const f32 lbl_80572940,lbl_80572944,lbl_80572948,lbl_8057294C,lbl_80572950,lbl_80572954;
void *other; void *owner;
if(arg1==0x30){
owner=(void *)lbl_8056FF88;
other=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
if(owner) owner=M2C_FIELD(owner,void **,0x88); else owner=0;
fn_801AF724(owner,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(other,s32 *,0x90),0,1,lbl_80572944,lbl_80572940,lbl_80572940);
if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void **,0x88); else owner=0;
fn_801AF724(owner,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(other,s32 *,0x90),0,1,lbl_80572948,lbl_80572940,lbl_80572940);
if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void **,0x88); else owner=0;
fn_801AF724(owner,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(other,s32 *,0x90),0,1,lbl_8057294C,lbl_80572940,lbl_80572940);
if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void **,0x88); else owner=0;
fn_801AF724(owner,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(other,s32 *,0x90),0,1,lbl_80572950,lbl_80572940,lbl_80572940);
if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void **,0x88); else owner=0;
fn_801AF724(owner,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(other,s32 *,0x90),0,1,lbl_80572954,lbl_80572940,lbl_80572940);
}
}
#pragma global_optimizer reset
void *fn_8011DCFC(void *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern u8 lbl_803FD720[];

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FD720;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FD720 + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x14);
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8011DD50(void *arg0) {
    u8 *p;
    s32 i;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x271A);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2724);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x272E);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2738);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC350);
    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        if (M2C_FIELD(p, ActorVt **, 0x88) != 0) {
            M2C_FIELD(p, ActorVt **, 0x88)->v11();
            M2C_FIELD(p, ActorVt **, 0x88) = 0;
        }
        p += 4;
    }
    fn_8018CC3C(arg0);
}
extern "C" void fn_8011DE20(void *arg0) {
    ActorVt *p;
    s32 i;

    for (i = 0; i < 5; i++) {
        p = ((ActorVt **) arg0)[i + 0x88 / 4];
        if (p != NULL && (M2C_FIELD(p, u32 *, 4) & 0x08000000)) {
            if (p != NULL) {
                p->v11();
                ((ActorVt **) arg0)[i + 0x88 / 4] = 0;
            }
        }
    }
    fn_8018CEA4(arg0);
}

#pragma global_optimizer on
#pragma opt_propagation off
extern "C" M2C_UNK fn_8011DEB4(s32 arg0,s32 event) {
void *fn_8001787C(s32);
s32 fn_8001B6A0(void*,s32,s32,s32,s32);
u32 fn_801B2D10(void*,s32);
s32 fn_801B3040(void*,s32,s32);
void *fn_801B3700(void*,s32,s32,s32);
s32 fn_801B3A84(void*,s32);
s32 fn_801B4074(void*,s32,s32,s32);
s32 fn_801B4100(void*,s32,s32);
void *fn_801B4334(void*,s32);
s32 fn_801CC084(s32);
void fn_8011EE10(void);
void fn_8011ECAC(s32,Vec4*);
s32 fn_8039E0C4(f32,f32);
f32 fn_8039E128(f32);
s32 fn_8039E1C8(s32);
extern s32 lbl_8057297C,lbl_80572980;
extern const f32 lbl_80572940,lbl_80572958,lbl_80572960,lbl_8057295C,lbl_80572964,lbl_80572968,lbl_8057296C;
void *fn_8011A4D4(void*,s32,void*,s32,s32,s32);
void fn_8011A72C(void*,void*,s32);
void fn_8011AFD0(void*,f32);
s32 fn_801C8D28(void*);
s32 fn_8039EBA4(void*);
s32 fn_8039E338(void*,void*,void*);
s32 fn_8039E270(void*,void*);
EffectStep232D4 steps[2],step;
f32 matrix[12],direction[4],reverse[4],position[4];
void *owner,*data,*entry,*effect,*other,*obj;
void **actors;
u8 *slot;
u32 i,anim,next,n,count,selected;
f32 scale2,scale,zero,value;
u32 index;
s32 resource,check;
u8 *self=(u8*)arg0;
switch(event) {
case 44:
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) resource=0;
    else {
        index=fn_801B2D10(owner,67);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=0U) resource=0;
            else resource=(s32)(M2C_FIELD(entry,u8**,4)+0*12);
        }else resource=0;
    }
}
effect=fn_801B3700(M2C_FIELD(self,void**,0x4C),resource,10000,0);
if(effect){fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0x90),-1);}
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) resource=0;
    else {
        index=fn_801B2D10(owner,67);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=1U) resource=0;
            else resource=(s32)(M2C_FIELD(entry,u8**,4)+1*12);
        }else resource=0;
    }
}
effect=fn_801B3700(M2C_FIELD(self,void**,0x4C),resource,10010,0);
if(effect){fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0x90),-1);M2C_FIELD(effect,u32*,0xE8)|=0x10;}
check=(fn_801CC084(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0xBB4),s32*,0x94))-3)==0;
if(check) break;
((void(*)(s32))fn_8011EE10)(arg0);
break;
case 45:
effect=fn_801B4334(M2C_FIELD(self,void**,0x4C),10010);if(effect){M2C_FIELD(effect,u32*,0xE8)&=~0x10;fn_8001B6A0((u8*)effect+0x14,-1,0,2,lbl_8057297C);fn_801B4074(M2C_FIELD(self,void**,0x4C),10010,410,1);}break;
case 46:
fn_801B3A84(M2C_FIELD(self,void**,0x4C),10000);fn_801B3A84(M2C_FIELD(self,void**,0x4C),10010);
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) resource=0;
    else {
        index=fn_801B2D10(owner,67);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=2U) resource=0;
            else resource=(s32)(M2C_FIELD(entry,u8**,4)+2*12);
        }else resource=0;
    }
}
effect=fn_801B3700(M2C_FIELD(self,void**,0x4C),resource,10020,0);
if(effect){fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0x90),-1);}
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) resource=0;
    else {
        index=fn_801B2D10(owner,67);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=3U) resource=0;
            else resource=(s32)(M2C_FIELD(entry,u8**,4)+3*12);
        }else resource=0;
    }
}
effect=fn_801B3700(M2C_FIELD(self,void**,0x4C),resource,10030,0);
if(effect){fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0x90),-1);M2C_FIELD(effect,u32*,0xE8)|=0x10;}
fn_801B4100(M2C_FIELD(self,void**,0x4C),0x16,0x190);fn_801B4074(M2C_FIELD(self,void**,0x4C),0x16,0x1A4,1);break;
case 47:
effect=fn_801B4334(M2C_FIELD(self,void**,0x4C),10030);if(effect){M2C_FIELD(effect,u32*,0xE8)&=~0x10;fn_8001B6A0((u8*)effect+0x14,-1,0,2,lbl_80572980);fn_801B4074(M2C_FIELD(self,void**,0x4C),10030,430,1);}break;

case 48:
fn_801B3A84(M2C_FIELD(self,void**,0x4C),10020);
fn_801B3A84(M2C_FIELD(self,void**,0x4C),10030);
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) resource=0;
    else {
        index=fn_801B2D10(owner,67);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=4U) resource=0;
            else resource=(s32)(M2C_FIELD(entry,u8**,4)+4*12);
        }else resource=0;
    }
}
effect=fn_801B3700(M2C_FIELD(self,void**,0x4C),resource,10000,0);
if(effect) fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0x90),-1);
fn_8011ECAC(arg0,(Vec4*)direction);
M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0xF0)=fn_8039E0C4(direction[0],direction[2]);
obj=M2C_FIELD(self,void**,0x4C);
M2C_FIELD(obj,u32*,0xA4)|=0x02000000;M2C_FIELD(obj,u32*,0xB0)|=0x40;
selected=fn_8039E1C8(4);
n=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
actors=(void**)((u8*)lbl_8056FFBC+0xBB4);
slot=self;zero=lbl_80572940;scale=lbl_80572958;scale2=lbl_80572960;
i=0;anim=0;
do {
next=anim+1;
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) steps[0].animation=0;
    else {
        index=fn_801B2D10(owner,69);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if((u8)(anim)>=M2C_FIELD(entry,u8*,8)) steps[0].animation=0;
            else steps[0].animation=(void*)(M2C_FIELD(entry,u8**,0)+(u8)(anim)*40);
        }else steps[0].animation=0;
    }
}
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) steps[0].effect=0;
    else {
        index=fn_801B2D10(owner,67);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=6U) steps[0].effect=0;
            else steps[0].effect=(s32)(M2C_FIELD(entry,u8**,4)+6*12);
        }else steps[0].effect=0;
    }
}
steps[0].time=zero;steps[0].rate=zero;steps[0].mode=0;steps[0].scale=scale;steps[0].flags=1;
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) steps[1].animation=0;
    else {
        index=fn_801B2D10(owner,69);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if((u8)(next)>=M2C_FIELD(entry,u8*,8)) steps[1].animation=0;
            else steps[1].animation=(void*)(M2C_FIELD(entry,u8**,0)+(u8)(next)*40);
        }else steps[1].animation=0;
    }
}
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) steps[1].effect=0;
    else {
        index=fn_801B2D10(owner,67);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=7U) steps[1].effect=0;
            else steps[1].effect=(s32)(M2C_FIELD(entry,u8**,4)+7*12);
        }else steps[1].effect=0;
    }
}
value=i==selected ? lbl_80572940 : lbl_8057295C;
steps[1].time=fn_8039E128(value);
steps[1].rate=zero;steps[1].mode=1;steps[1].scale=scale2;steps[1].flags=1;
effect=fn_8001787C(0x124);
if(effect){
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) resource=0;
    else {
        index=fn_801B2D10(owner,68);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=0U) resource=0;
            else resource=(s32)(M2C_FIELD(entry,u8**,4)+0*12);
        }else resource=0;
    }
}
effect=fn_8011A4D4(effect,(s32)owner,actors[i%n],i+0x4E20,resource,i);
}
M2C_FIELD(slot,void**,0x88)=effect;
fn_8011A72C(effect,steps,2);
M2C_FIELD(M2C_FIELD(slot,void**,0x88),s32*,0xF8)=50000;
obj=M2C_FIELD(slot,void**,0x88);M2C_FIELD(obj,s32*,0x100)=15;M2C_FIELD(obj,s32*,0x108)=0;
fn_8011AFD0(M2C_FIELD(slot,void**,0x88),lbl_80572964);
obj=M2C_FIELD(slot,void**,0x88);++i;anim+=2;M2C_FIELD(obj,u32*,0x50)|=4;slot+=4;
}while(i<4);
obj=M2C_FIELD(self,void**,0x4C);
(*(void (**)(void*,s32,s32,s32))((u8*)M2C_FIELD(obj,void**,0x10)+0xB8))(obj,0x1A,1,-1);
M2C_FIELD(M2C_FIELD(self+selected*4,void**,0x88),s32*,0x104)=14;
fn_801B4100(M2C_FIELD(self,void**,0x4C),0x16,0x190);
fn_801B4100(M2C_FIELD(self,void**,0x4C),0x16,0x1A4);
fn_801B4074(M2C_FIELD(self,void**,0x4C),0x16,0x1B8,1);
break;
case 49:
fn_801B3A84(M2C_FIELD(self,void**,0x4C),10000);
fn_801B3A84(M2C_FIELD(self,void**,0x4C),10010);
fn_801B3A84(M2C_FIELD(self,void**,0x4C),10020);
fn_801B3A84(M2C_FIELD(self,void**,0x4C),10030);
fn_8011ECAC(arg0,(Vec4*)reverse);
M2C_FIELD(M2C_FIELD(self,void**,0x4C),s32*,0xF0)=fn_8039E0C4(-reverse[0],-reverse[2]);
obj=M2C_FIELD(self,void**,0x4C);M2C_FIELD(obj,u32*,0xA4)|=0x02000000;M2C_FIELD(obj,u32*,0xB0)|=0x40;
count=M2C_FIELD(self,u32*,0x60)+1;
selected=fn_8039E1C8(count);
n=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
actors=(void**)((u8*)lbl_8056FFBC+0xBB4);
slot=self;zero=lbl_80572940;scale=lbl_80572968;scale2=lbl_8057296C;
i=0;anim=1;
while(i<count){
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) step.animation=0;
    else {
        index=fn_801B2D10(owner,69);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if((u8)(anim)>=M2C_FIELD(entry,u8*,8)) step.animation=0;
            else step.animation=(void*)(M2C_FIELD(entry,u8**,0)+(u8)(anim)*40);
        }else step.animation=0;
    }
}
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) step.effect=0;
    else {
        index=fn_801B2D10(owner,67);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=5U) step.effect=0;
            else step.effect=(s32)(M2C_FIELD(entry,u8**,4)+5*12);
        }else step.effect=0;
    }
}
value=i==selected?lbl_80572940:lbl_8057295C;step.time=fn_8039E128(value);
step.rate=zero;step.mode=1;step.scale=scale;step.flags=1;
effect=fn_8001787C(0x124);
if(effect){
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) resource=0;
    else {
        index=fn_801B2D10(owner,68);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=0U) resource=0;
            else resource=(s32)(M2C_FIELD(entry,u8**,4)+0*12);
        }else resource=0;
    }
}
effect=fn_8011A4D4(effect,(s32)owner,actors[i%n],i+0x4E20,resource,M2C_FIELD(self,s32*,0x60));
}
M2C_FIELD(slot,void**,0x88)=effect;fn_8011A72C(effect,&step,1);
M2C_FIELD(M2C_FIELD(slot,void**,0x88),s32*,0xF8)=50000;
{
    owner=M2C_FIELD(self,void**,0x4C);
    if(!M2C_FIELD(owner,void**,0x21C)) resource=0;
    else {
        index=fn_801B2D10(owner,68);
        data=M2C_FIELD(owner,void**,0x21C);
        if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) entry=0;
        else entry=M2C_FIELD(data,u8**,0x1C)+index*12;
        if(entry) {
            if(M2C_FIELD(entry,u8*,9)<=1U) resource=0;
            else resource=(s32)(M2C_FIELD(entry,u8**,4)+1*12);
        }else resource=0;
    }
}
M2C_FIELD(M2C_FIELD(slot,void**,0x88),s32*,0xFC)=resource;
obj=M2C_FIELD(slot,void**,0x88);M2C_FIELD(obj,s32*,0x100)=15;M2C_FIELD(obj,s32*,0x108)=0;
fn_8011AFD0(M2C_FIELD(slot,void**,0x88),lbl_80572964);
obj=M2C_FIELD(slot,void**,0x88);anim+=2;++i;M2C_FIELD(obj,u32*,0x50)|=4;
M2C_FIELD(M2C_FIELD(slot,void**,0x88),f32*,0x8C)=scale2;slot+=4;
}
M2C_FIELD(M2C_FIELD(self+selected*4,void**,0x88),s32*,0x104)=count+9;
fn_801B4100(M2C_FIELD(self,void**,0x4C),0x16,0x190);
fn_801B4100(M2C_FIELD(self,void**,0x4C),0x16,0x1A4);
fn_801B4074(M2C_FIELD(self,void**,0x4C),0x16,0x1C2,1);
obj=M2C_FIELD(lbl_8056FFBC,void**,0xD40);if(obj) other=M2C_FIELD(obj,void**,0);else other=0;
effect=fn_801B4334(M2C_FIELD(self,void**,0x4C),0x16);
if(other && effect){
fn_801C8D28(other);
position[0]=M2C_FIELD(other,f32*,0x29C);position[1]=M2C_FIELD(other,f32*,0x2A0);position[2]=M2C_FIELD(other,f32*,0x2A4);position[3]=M2C_FIELD(other,f32*,0x2A8);
obj=M2C_FIELD(self,void**,0x4C);
M2C_FIELD(obj,f32*,0xBC)=position[0];M2C_FIELD(obj,f32*,0xC0)=position[1];M2C_FIELD(obj,f32*,0xC4)=position[2];M2C_FIELD(obj,f32*,0xC8)=position[3];
M2C_FIELD(obj,u32*,0xA4)|=0x02000000;M2C_FIELD(obj,u32*,0xB0)|=0x40;
obj=M2C_FIELD(self,void**,0x4C);
M2C_FIELD(obj,s32*,0xEC)=0;M2C_FIELD(obj,s32*,0xF0)=0;M2C_FIELD(obj,s32*,0xF4)=0;
M2C_FIELD(obj,u32*,0xA4)|=0x02000000;M2C_FIELD(obj,u32*,0xB0)|=0x40;
fn_8039EBA4(matrix);fn_8039E338(matrix,matrix,position);
M2C_FIELD(effect,s32*,0x144)=0;
fn_8039E270((u8*)effect+0x114,matrix);
M2C_FIELD(effect,u32*,0xE8)|=2;
}
break;
}
}
#pragma opt_propagation reset
#pragma global_optimizer reset

#pragma cplusplus reset

void fn_8011ECAC(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_80572940;
    extern const f32 lbl_8057296C;
    extern const f32 lbl_80572960;
    f32 v[8];
    Vec4 m;
    Vec4 w;
    Vec4 x;
    Vec4 t;
    Vec4 o;
    void *temp_r31;
    void *temp_r30;

    temp_r31 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    temp_r30 = M2C_FIELD(temp_r31, void **, 0x46C);
    if (temp_r30 != NULL) {
        fn_801C8D28(temp_r30);
        v[0] = M2C_FIELD(temp_r30, f32 *, 0x278);
        v[1] = M2C_FIELD(temp_r30, f32 *, 0x27C);
        v[2] = M2C_FIELD(temp_r30, f32 *, 0x280);
        v[3] = M2C_FIELD(temp_r30, f32 *, 0x284);
        fn_801C8D28(temp_r30);
        fn_801C8D28(temp_r30);
        fn_803A1240(&t, (void *) ((u32) temp_r30 + 0x288), (void *) ((u32) temp_r30 + 0x278));
        w = t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        fn_801C8D28(temp_r31);
        fn_803787CC(&m, (char *) temp_r31 + 0x29C, v);
        fn_801C8D28(temp_r31);
        fn_803A1240(&o, &m, (void *) ((u32) temp_r31 + 0x29C));
        x = o;
        arg1->x = x.x;
        arg1->y = x.y;
        arg1->z = x.z;
        arg1->w = x.w;
    } else {
        arg1->x = lbl_80572940;
        arg1->y = lbl_80572940;
        arg1->z = lbl_80572960;
        arg1->w = lbl_8057296C;
    }
}

void fn_8011EE10(void) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572970;
    if (!IsTypeCategory(M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4), s32 *, 0x94), 3)) {
        f32 temp_f31;
        void **var_r31;
        s32 temp_r3;
        u32 temp_r30;
        u32 var_r29;
        void *temp_r3_2;
        void *temp_r3_3;
        var_r29 = 0U;
        temp_f31 = lbl_80572970;
        temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
        var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r29 < temp_r30) {
            temp_r3 = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94));
            if ((temp_r3 != 0) && (temp_r3 != 3)) {
                temp_r3_2 = *var_r31;
                M2C_FIELD(temp_r3_2, f32 *, 0xC0) = (f32) (M2C_FIELD(temp_r3_2, f32 *, 0xC0) + temp_f31);
                temp_r3_3 = *var_r31;
                M2C_FIELD(temp_r3_3, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(temp_r3_3, u32 *, 0xB0) |= 0x40;
            }
            var_r31++;
            var_r29++;
        }
    }
}

void fn_8011EEE4(void) {

}

#pragma opt_lifetimes off
void *fn_8011EEE8(void *arg0) {
    M2C_UNK fn_8018D934();
    extern const u8 lbl_803BD190[];
    extern u8 lbl_803FD698[];
    extern const f32 lbl_80572940;
    const u8 *tbl = lbl_803BD190;

    fn_8018D934();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FD698;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FD698 + 0x38;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB0) = lbl_80572940;
    if (Actor_IsKind(arg0, 1)) {
        M2C_FIELD(arg0, const void **, 0x68) = tbl;
        M2C_FIELD(arg0, s32 *, 0x6C) = 2;
        M2C_FIELD(arg0, const void **, 0x70) = tbl + 0x38;
        M2C_FIELD(arg0, s32 *, 0x74) = 0x18;
        M2C_FIELD(arg0, const void **, 0x78) = tbl + 0x2D8;
        M2C_FIELD(arg0, const void **, 0x7C) = tbl + 0x2F4;
    }
    return arg0;
}
#pragma opt_lifetimes reset
void fn_8011EF9C(void) {
    M2C_UNK fn_8018DBE0();
    fn_8018DBE0();
}

#pragma cplusplus on
extern "C" void fn_8011EFA0(void *arg0) {
    extern s32 lbl_8056FFBC;
    u32 i;
    u32 n;
    void **list;
    void *sub;
    void *obj;

    if (Actor_IsKind(arg0, 1)) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    } else {
        n = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
        list = (void **) (lbl_8056FFBC + 0xBB4);
        for (i = 0; i < n; i++) {
            obj = *list;
            sub = M2C_FIELD(obj, void **, 0x46C);
            if (sub != NULL) {
                M2C_FIELD(sub, s32 *, 0xB0) &= ~4;
            }
            list++;
            M2C_FIELD(obj, s32 *, 0xB0) &= ~4;
        }
    }
    fn_8018DC50(arg0);
}

#pragma cplusplus reset
#pragma fp_contract off
void fn_8011F04C(void *arg0) {
s32 fn_801C113C(void *);
M2C_UNK fn_8018E66C(void *);
M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
f32 fn_80377728(void *,void *);
extern s32 lbl_8056FF88,lbl_8056FFBC;
extern const f32 lbl_80572974,lbl_80572978,lbl_80572940;
extern const u8 lbl_803BD4A0[];
f32 base,scale,height,distance;
void **list;
s32 obj;
u32 count,i;
void *actor;
if(Actor_IsKind(arg0,0)) M2C_FIELD(arg0,u32*,0x48)|=0x20;
fn_8018E66C(arg0);
if(!Actor_IsKind(arg0,1)) {
if(lbl_8056FF88) obj=M2C_FIELD(lbl_8056FF88,s32*,0x88); else obj=0;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
list=(void**)(lbl_8056FFBC+0xBB4);
scale=lbl_80572974;
base=lbl_80572978;
for(i=0;i<count;list++,i++) {
actor=*list;
distance=fn_801AFD10((void*)obj,M2C_FIELD(arg0,void**,0x4C),actor,1,0,1);
height=M2C_FIELD(actor,f32*,0x264);
fn_801AF724((void*)obj,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),M2C_FIELD(actor,s32*,0x90),1,1,base+scale*(fn_80377728((void*)lbl_803BD4A0,(u8*)actor+0xBC)-height),distance,lbl_80572940);
}
}
}

void fn_8011F1A8(void *arg0) {
 M2C_UNK fn_801B3688(s32,s32);
 M2C_UNK fn_801B3040(void*,s32,s32);
 void *obj,*table,*entry,*result;
 void **items;
 void *child,*item;
 void *child2,*item2;
 u32 count,index,i;
 s32 value,state;
 fn_803ABC68(arg0);
 if(SelectionStateIs(M2C_FIELD(arg0,void**,0x4C),0)) {
 state=M2C_FIELD(arg0,s32*,0xA8);
 if(state==0 && M2C_FIELD(arg0,s32*,0x60)==14) {
 M2C_FIELD(arg0,s32*,0x90)=1;
 count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
 items=(void**)((u8*)lbl_8056FFBC+0xBB4);
 for(i=0;i<count;i++,items++) {
 item=*items;
 child=M2C_FIELD(item,void**,0x46C);
 if(child) M2C_FIELD(child,u32*,0xB0) |=4;
 M2C_FIELD(item,u32*,0xB0) |=4;
 }
 M2C_FIELD(arg0,s32*,0xA8)=1;
 } else if(state!=0 && M2C_FIELD(arg0,s32*,0xAC)==0 && fn_801B3688(M2C_FIELD(arg0,s32*,0x4C),0x21)) {
 obj=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(obj,void**,0x21C)==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x21);
 table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry) {
 if(M2C_FIELD(entry,u8*,9)<=1) value=0;
 else value=M2C_FIELD(entry,s32*,4)+12;
 } else value=0;
 }
 if(value) {
 obj=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(obj,void**,0x21C)==NULL) value=0;
 else {
 index=fn_801B2D10(obj,0x21);
 table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=NULL;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry) {
 if(M2C_FIELD(entry,u8*,9)<=1) value=0;
 else value=M2C_FIELD(entry,s32*,4)+12;
 } else value=0;
 }
 result=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x21,0);
 if(result) fn_801B3040(result,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),-1);
 }
 count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
 items=(void**)((u8*)lbl_8056FFBC+0xBB4);
 for(i=0;i<count;i++,items++) {
 item2=*items;
 child2=M2C_FIELD(item2,void**,0x46C);
 if(child2) M2C_FIELD(child2,u32*,0xB0) &=~4U;
 M2C_FIELD(item2,u32*,0xB0) &=~4U;
 }
 M2C_FIELD(arg0,s32*,0x90)=0;
 M2C_FIELD(arg0,s32*,0xAC)=1;
 }
 }
}

#pragma fp_contract reset
void fn_8011F404(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80572940;
    f32 v;
    void *p;

    fn_8018E600(arg0);
    if (Actor_IsKind(arg0, 0) && M2C_FIELD(arg0, s32 *, 0xAC) != 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80572940;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(arg0, f32 *, 0xB0) + v;
    }
}

#pragma cplusplus on
extern "C" void fn_8011F484(void *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    }
}
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_8011F4E4(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_8011F55C(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011F5CC(void *arg0, s32 arg1) {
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

M2C_UNK fn_8011F63C(void *arg0, s32 arg1) {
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
M2C_UNK fn_8011F6AC(void *arg0, s32 arg1) {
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
M2C_UNK fn_8011F71C(void *arg0, s32 arg1) {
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

#pragma dont_inline off

void fn_8011F78C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011F4E4(void *, s32);
    fn_8011F4E4((char *)arg0 - 0x34, arg1);
}

void fn_8011F794(s32 arg0) {
    M2C_UNK fn_8011F55C();
    fn_8011F55C(arg0 - 0x34);
}

void fn_8011F79C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011F5CC(void *, s32);
    fn_8011F5CC((void *)(arg0 - 0x34), arg1);
}

void fn_8011F7A4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011F63C(void *, s32);
    fn_8011F63C((void *)(arg0 - 0x34), arg1);
}

void fn_8011F7AC(s32 arg0) {
    void fn_8011DB90();
    fn_8011DB90(arg0 - 0x34);
}

void fn_8011F7B4(s32 arg0) {
    M2C_UNK fn_8011F6AC();
    fn_8011F6AC(arg0 - 0x34);
}

void fn_8011F7BC(s32 arg0, s32 arg1) {
    ((M2C_UNK (*)(s32, s32))fn_8011DEB4)(arg0 - 0x34, arg1);
}

void fn_8011F7C4(s32 arg0) {
    M2C_UNK fn_8011F71C();
    fn_8011F71C(arg0 - 0x34);
}

void fn_8011F7CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8011F83C(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4DC);
    if (temp_r3 != NULL) {
        fn_8011F83C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

M2C_UNK fn_8011F83C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_801A3E10(void *);
    s32 fn_8000D760(s32);
    s32 fn_8036A918(s32,s32,s32);
    s32 fn_803696A4(s32);
    M2C_UNK fn_80369938(s32,void *,void *);
    UnkVec4_1045 a, b;
    void *table;
    void *data;
    s32 value;
    s32 obj;
    fn_801A3E10(arg0);
    M2C_FIELD(arg0,void **,0x10) = lbl_803FD9C8;
    M2C_FIELD(arg0,void **,0x34) = lbl_803FD9C8+0x38;
    M2C_FIELD(arg0,s32 *,0x4CC) = 0;
    M2C_FIELD(arg0,s32 *,0x4D0) = 0;
    M2C_FIELD(arg0,s32 *,0x4D4) = 0;
    M2C_FIELD(arg0,s32 *,0x4D8) = 0;
    table = M2C_FIELD(arg0,void **,0x220);
    data = M2C_FIELD(table,void **,0x18);
    if (data == NULL || M2C_FIELD(table,u32 *,0x14) <= 2) value = 0;
    else value = M2C_FIELD(data,s32 *,8);
    M2C_FIELD(arg0,s32 *,0x4CC) = value;
    table = M2C_FIELD(arg0,void **,0x220);
    data = M2C_FIELD(table,void **,0x48);
    if (data == NULL || M2C_FIELD(table,u32 *,0x44) <= 1) value = 0;
    else value = M2C_FIELD(data,s32 *,4);
    M2C_FIELD(arg0,s32 *,0x4D0) = value;
    obj = fn_8000D760(0x150);
    if (obj != 0) obj = fn_8036A918(obj,M2C_FIELD(arg0,s32 *,0x4CC),M2C_FIELD(arg0,s32 *,0x4D0));
    M2C_FIELD(arg0,s32 *,0x4D4) = obj;
    obj = fn_8000D760(0x98);
    if (obj != 0) obj = fn_803696A4(obj);
    M2C_FIELD(arg0,s32 *,0x4D8) = obj;
    a = lbl_803BD4B0;
    b = lbl_803BD4C0;
    fn_80369938(obj,&b,&a);
    return (M2C_UNK)arg0;
}

#pragma cplusplus on
extern "C" void fn_8011F980(void *arg0) {
    ActorVt *obj;

    fn_801A47CC((s32) arg0);
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    obj = M2C_FIELD(arg0, ActorVt **, 0x4D8);
    if (obj != NULL) {
        obj->v03();
        M2C_FIELD(arg0, void **, 0x4D8) = NULL;
    }
    obj = M2C_FIELD(arg0, ActorVt **, 0x4D4);
    if (obj != NULL) {
        obj->v03();
        M2C_FIELD(arg0, void **, 0x4D4) = NULL;
    }
}
#pragma cplusplus reset

void *fn_8011FA04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_8011FCE4();
    void *obj;

    if (arg1 == 7) {
        obj = fn_8001787C(0x64);
        if (obj != NULL) {
            return fn_8011FCE4(obj, arg0, arg1, arg2, arg3);
        }
        return obj;
    }
    return NULL;
}

void fn_8011FA84(void *arg0) {
 M2C_UNK fn_801A5778(void *);
 M2C_UNK fn_8000FC28(void); M2C_UNK fn_8000FC40(void);
 M2C_UNK fn_8000FB90(s32); s32 fn_8000FBB0(s32);
 M2C_UNK fn_80363004(void *); M2C_UNK fn_80363074(void *);
 M2C_UNK fn_80362BB0(void *); M2C_UNK fn_80362C34(void *);
 M2C_UNK fn_803630F4(void *); M2C_UNK fn_80363164(void *);
 M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_80369EA0(s32,s32,s32);
 f32 fn_801BC04C(void *);
 s32 fn_801B3688(s32,s32);
 M2C_UNK fn_80362950(s32); M2C_UNK fn_80362968(s32);
 M2C_UNK fn_8036298C(s32,s32); M2C_UNK fn_8036B730(s32);
 M2C_UNK fn_800AA680(s32,void*,s32,s32);
 extern s32 lbl_805709A0;
 f32 matrixA[3][4],matrixB[3][4];
 Vec4f_ED64 color;
 void *mgr;
 s32 count;
 s32 i;
 s32 type;
 f32 value;
 f32 *dest;
 fn_801A5778(arg0);
 if(!(M2C_FIELD(arg0,u32*,4)&0x40000000)) {
 fn_8000FC28();fn_8000FB90(1);mgr=(void*)fn_8000FBB0(1);
 fn_80363004(mgr);fn_80362BB0(mgr);
 fn_8035E06C(M2C_FIELD(mgr,s32*,0x120),-1,1);
 color=lbl_803BD4D0;
 fn_80362BB0(mgr);
 dest=M2C_FIELD(mgr,f32**,0x120);
 dest[0]=color.v[0];dest[1]=color.v[1];dest[2]=color.v[2];dest[3]=color.v[3];
 fn_803630F4(mgr);
 count=M2C_FIELD(arg0,s32*,0x4D8);
 fn_80362C34(mgr);
 fn_80369EA0(M2C_FIELD(mgr,s32*,0x180),0,count);
 value=fn_801BC04C(arg0);
 fn_80362BB0(mgr);
 M2C_FIELD(M2C_FIELD(mgr,void**,0x120),f32*,0x3C)=value;
 if(M2C_FIELD(arg0,s32*,0x3F8)==4 && fn_801B3688((s32)arg0,M2C_FIELD(arg0,s32*,0x1B4))) goto drawSix;
 type=M2C_FIELD(arg0,s32*,0x3F8);
 if((u32)(type-9)<=2) goto drawSix;
 if((u32)(type-6)<=1) goto drawSix;
 switch(type) {case 5: goto drawFew; default: goto finish;}
 drawSix:
 fn_80362950(lbl_805709A0);
 for(count=0;count<6;count++) {
 fn_800AA680(M2C_FIELD(arg0,s32*,0x3EC),matrixA,count,0);
 fn_8036298C(lbl_805709A0,(s32)matrixA);
 fn_8036B730(M2C_FIELD(arg0,s32*,0x4D4));
 }fn_80362968(lbl_805709A0);
 goto finish;
 drawFew:
 if(M2C_FIELD(arg0,f32*,0x1C8)<lbl_80572988) count=6;
 else if(M2C_FIELD(arg0,f32*,0x1C8)<lbl_8057298C) count=3;
 else count=0;
 fn_80362950(lbl_805709A0);
 for(i=0;i<count;i++) {
 fn_800AA680(M2C_FIELD(arg0,s32*,0x3EC),matrixB,i,0);
 fn_8036298C(lbl_805709A0,(s32)matrixB);
 fn_8036B730(M2C_FIELD(arg0,s32*,0x4D4));
 }fn_80362968(lbl_805709A0);
 finish:
 fn_80363164(mgr);fn_80362BB0(mgr);
 fn_8035E06C(M2C_FIELD(mgr,s32*,0x120),-2,0);
 fn_80363074(mgr);fn_8000FC40();
 }
}

extern u8 lbl_803FD970[];
void *fn_8011FCE4(void *arg0) {
    M2C_UNK fn_801978CC();
    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD970;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD970 + 0x38;
    return arg0;
}

#pragma cplusplus on
#pragma auto_inline off
#pragma peephole off
extern "C" void fn_8011FD28(void *arg0, s32 arg1) {
    switch (arg1) {
    case 0x2A:
        M2C_FIELD(arg0, s32 *, 0x48) &= ~0x10;
        return;
    case 0x2B:
        M2C_FIELD(arg0, s32 *, 0x48) |= 0x10;
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(3, 1, -1);
        return;
    default:
        return;
    }
}
#pragma peephole reset
#pragma auto_inline reset
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_8011FD7C(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

#pragma dont_inline on
M2C_UNK fn_8011FDF4(void *arg0, s32 arg1) {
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

void fn_8011FE64(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011FD7C(void *, s32);
    fn_8011FD7C((char *)arg0 - 0x34, arg1);
}

void fn_8011FE6C(s32 arg0) {
    M2C_UNK fn_8011FDF4();
    fn_8011FDF4(arg0 - 0x34);
}

void fn_8011FE74(s32 arg0, s32 arg1) {
    fn_8011FD28((void *) (arg0 - 0x34), arg1);
}

void fn_8011FE7C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8011FEEC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_8011FEEC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FDC80[];
void *fn_8011FEEC(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FDC80;
    *(void **)((char *)arg0 + 0x34) = lbl_803FDC80 + 0x38;
    return arg0;
}

s32 fn_8011FF30(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void *fn_8001787C(s32);
void *fn_80120054(); void *fn_8012080C(); void *fn_80121E34(); void *fn_8012233C();
void *p; s32 flag;
switch(arg1) {
case 14:
flag=fn_801C113C(arg0)==0;
if(flag) { p=fn_8001787C(0x88); if(p) p=fn_80120054(p,arg0,arg1,arg2,arg3); }
else { p=fn_8001787C(0xDC); if(p) p=fn_8012080C(p,arg0,arg1,arg2,arg3); }
return (s32)p;
case 15:
flag=fn_801C113C(arg0)==0;
if(flag) { p=fn_8001787C(0xB0); if(p) p=fn_80121E34(p,arg0,arg1,arg2,arg3); }
else { p=fn_8001787C(0xA8); if(p) p=fn_8012233C(p,arg0,arg1,arg2,arg3); }
return (s32)p;
}
return 0;
}

void *fn_80120054(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FDC20[];
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FDC20;
    *(void **)((char *)arg0 + 0x34) = lbl_803FDC20 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}

#pragma fp_contract off
void fn_801200A4(s32 arg0, s32 arg1) {
    typedef struct { f32 v[5]; } F5;
    typedef struct { f32 v[6]; } F6;
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK fn_801AF97C(void *, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B444C(void *, s32, s32, f32);
    M2C_UNK fn_801C8D28(void *);
    f32 fn_8039E128(f32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    extern const F5 lbl_803BDA74;
    extern const F6 lbl_803BDA88;
    extern s32 lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572990, lbl_80572994, lbl_80572998, lbl_8057299C, lbl_805729A0, lbl_805729A4, lbl_805729A8, lbl_805729AC, lbl_805729B0, lbl_805729B4, lbl_805729B8, lbl_805729BC;
    f32 vec1[4];
    f32 vec2[4];
    F5 sp40;
    F6 sp28;
    f32 mtx[12];
    void *gfx;
    s32 target;
    void *obj;
    void *actor;
    void *entry;
    u32 idx;
    s32 key;
    f32 *p;
    void *res;
    void *dst;
    s32 i;
    s32 r;
    f32 f31;
    f32 t;

    if (arg1 < 0x2C) return;
    if (!(arg1 <= 0x30)) return;
    if (lbl_8056FF88 != 0) {
        gfx = M2C_FIELD((void *) lbl_8056FF88, void **, 0x88);
    } else {
        gfx = NULL;
    }
    if (gfx == NULL) return;
    sp40 = lbl_803BDA74;
    fn_801AF97C(gfx, 0);
    {
    void *owner = M2C_FIELD(arg0, void **, 0x4C);
    key = M2C_FIELD(arg0, s32 *, 0x60) + 0x1B;
    if (M2C_FIELD(owner, void **, 0x21C) == NULL) {
        target = 0;
    } else {
        idx = fn_801B2D10(owner, key);
        entry = M2C_FIELD(owner, void **, 0x21C);
        if (idx >= M2C_FIELD(M2C_FIELD(entry, void **, 0x18), u32 *, 8)) {
            actor = NULL;
        } else {
            actor = (u8 *) M2C_FIELD(entry, void **, 0x1C) + idx * 0xC;
        }
        if (actor != NULL) {
            if (M2C_FIELD(actor, u8 *, 9) == 0) {
                target = 0;
            } else {
                target = M2C_FIELD(actor, s32 *, 4);
            }
        } else {
            target = 0;
        }
    }
    }
    obj = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    fn_801C8D28(obj);
    f31 = lbl_80572990 + M2C_FIELD(obj, f32 *, 0x298);
    fn_801AF724(gfx, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, sp40.v[M2C_FIELD(arg0, s32 *, 0x60)], lbl_80572994, lbl_80572994);
    ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(obj, M2C_FIELD(arg0, s32 *, 0x60) + 0x2773, lbl_80572994);
    switch (arg1) {
    case 0x2C: case 0x2D: case 0x2E: case 0x2F:
        dst = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), target, M2C_FIELD(arg0, s32 *, 0x60) + 0x2774, 0);
        if (IsTypeCategory(M2C_FIELD(obj, s32 *, 0x94), 4) || IsTypeCategory(M2C_FIELD(obj, s32 *, 0x94), 5)) {
            fn_801B3040(dst, M2C_FIELD(obj, s32 *, 0x90), -1);
            switch (M2C_FIELD(obj, s32 *, 0x94)) {
            case 0x2715:
                vec2[0] = lbl_80572994;
                vec2[1] = lbl_80572998;
                vec2[2] = lbl_80572994;
                vec2[3] = lbl_8057299C;
                break;
            case 0x4E4F:
                vec2[0] = lbl_80572994;
                vec2[1] = lbl_805729A0;
                vec2[2] = lbl_80572994;
                vec2[3] = lbl_8057299C;
                break;
            default:
                vec2[0] = lbl_80572994;
                vec2[1] = lbl_805729A4;
                vec2[2] = lbl_80572994;
                vec2[3] = lbl_8057299C;
                break;
            }
        } else {
            switch (M2C_FIELD(obj, s32 *, 0x94)) {
            case 0xBBB:
                fn_801B3040(dst, M2C_FIELD(M2C_FIELD(obj, void **, 0x46C), s32 *, 0x90), -1);
                vec2[0] = lbl_805729A8;
                vec2[1] = lbl_805729A4;
                vec2[2] = lbl_80572994;
                vec2[3] = lbl_8057299C;
                break;
            case 0xBBA:
                fn_801B3040(dst, M2C_FIELD(M2C_FIELD(obj, void **, 0x46C), s32 *, 0x90), -1);
                vec2[0] = lbl_805729AC;
                vec2[1] = lbl_805729A4;
                vec2[2] = lbl_80572994;
                vec2[3] = lbl_8057299C;
                break;
            case 0x1F40:
                fn_801B3040(dst, M2C_FIELD(obj, s32 *, 0x90), -1);
                vec2[0] = lbl_80572994;
                vec2[1] = lbl_805729B0;
                vec2[2] = lbl_80572994;
                vec2[3] = lbl_8057299C;
                break;
            default:
                fn_801B3040(dst, M2C_FIELD(obj, s32 *, 0x90), -1);
                vec2[0] = vec2[1] = vec2[2] = lbl_80572994;
                vec2[3] = lbl_8057299C;
                break;
            }
        }
        M2C_FIELD(dst, f32 *, 0xFC) = sp40.v[M2C_FIELD(arg0, s32 *, 0x60)];
        t = fn_8039E128(lbl_805729A4) - lbl_805729A4;
        vec1[0] = fn_8039E128(lbl_805729A4) - lbl_80572990;
        vec1[1] = t;
        vec1[2] = f31;
        vec1[3] = lbl_8057299C;
        fn_803A11D0(vec1, vec1, (s32) vec2);
        if (vec1[1] < lbl_80572998) {
            vec1[1] = lbl_80572998;
        }
        fn_8039EBA4(mtx);
        fn_8039E338(mtx, mtx, vec1);
        fn_8039E270((u8 *) dst + 0x114, mtx);
        M2C_FIELD(dst, s32 *, 0xE8) |= 2;
        break;
    case 0x30:
        sp28 = lbl_803BDA88;
        for (r = 0x51; (f32) r < lbl_805729B8; r = (f32) r + lbl_805729B4) {
            fn_801AF724(gfx, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, (f32) r, lbl_80572994, lbl_80572994);
        }
        p = sp28.v;
        for (i = 0; i < 6; i++) {
            res = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), target, M2C_FIELD(arg0, s32 *, 0x60) + 0x2774, 0);
            if (IsTypeCategory(M2C_FIELD(obj, s32 *, 0x94), 4) || IsTypeCategory(M2C_FIELD(obj, s32 *, 0x94), 5)) {
                if (M2C_FIELD(obj, s32 *, 0x94) == 0x2715) {
                    fn_801B3040(res, M2C_FIELD(obj, s32 *, 0x90), -1);
                    vec2[0] = lbl_80572994;
                    vec2[1] = lbl_80572998;
                    vec2[2] = lbl_80572994;
                    vec2[3] = lbl_8057299C;
                } else {
                    fn_801B3040(res, M2C_FIELD(obj, s32 *, 0x90), -1);
                    vec2[0] = lbl_80572994;
                    vec2[1] = lbl_805729A4;
                    vec2[2] = lbl_80572994;
                    vec2[3] = lbl_8057299C;
                }
            } else {
                switch (M2C_FIELD(obj, s32 *, 0x94)) {
                case 0xBBB:
                    fn_801B3040(res, M2C_FIELD(M2C_FIELD(obj, void **, 0x46C), s32 *, 0x90), -1);
                    vec2[0] = lbl_805729A8;
                    vec2[1] = lbl_805729A4;
                    vec2[2] = lbl_80572994;
                    vec2[3] = lbl_8057299C;
                    break;
                case 0xBBA:
                    fn_801B3040(res, M2C_FIELD(M2C_FIELD(obj, void **, 0x46C), s32 *, 0x90), -1);
                    vec2[0] = lbl_805729AC;
                    vec2[1] = lbl_805729A4;
                    vec2[2] = lbl_80572994;
                    vec2[3] = lbl_8057299C;
                    break;
                case 0x1F40:
                    fn_801B3040(res, M2C_FIELD(obj, s32 *, 0x90), -1);
                    vec2[0] = lbl_80572994;
                    vec2[1] = lbl_805729BC;
                    vec2[2] = lbl_80572994;
                    vec2[3] = lbl_8057299C;
                    break;
                default:
                    fn_801B3040(res, M2C_FIELD(obj, s32 *, 0x90), -1);
                    vec2[0] = lbl_80572994;
                    vec2[1] = lbl_80572994;
                    vec2[2] = lbl_80572994;
                    vec2[3] = lbl_8057299C;
                    break;
                }
            }
            M2C_FIELD(res, f32 *, 0xFC) = *p;
            fn_8039EBA4(mtx);
            {
            f32 t2 = fn_8039E128(lbl_805729A4) - lbl_805729A4;
            vec1[0] = fn_8039E128(lbl_805729A4) - lbl_80572990;
            vec1[1] = t2;
            }
            vec1[2] = f31;
            vec1[3] = lbl_8057299C;
            fn_803A11D0(vec1, vec1, (s32) vec2);
            if (vec1[1] < lbl_80572998) {
                vec1[1] = lbl_80572998;
            }
            fn_8039EBA4(mtx);
            fn_8039E338(mtx, mtx, vec1);
            fn_8039E270((u8 *) res + 0x114, mtx);
            M2C_FIELD(res, s32 *, 0xE8) |= 2;
            p++;
        }
        break;
    }
}
#pragma fp_contract reset

void *fn_8012080C(void *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern u8 lbl_803FDBC0[96];

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FDBC0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FDBC0 + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x3C);
    M2C_FIELD(arg0, s32 *, 0xD8) = -1;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80120868(void *arg0) {
    u8 *p;
    s32 i;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x271A);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2724);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x272E);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2738);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC350);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E2A);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E34);
    p = (u8 *) arg0;
    for (i = 0; i < 15; i++) {
        if (M2C_FIELD(p, ActorVt **, 0x88) != 0) {
            M2C_FIELD(p, ActorVt **, 0x88)->v11();
            M2C_FIELD(p, ActorVt **, 0x88) = 0;
        }
        p += 4;
    }
    fn_8018CC3C(arg0);
}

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
extern "C" void fn_80120950(void *arg0) {
    extern const f32 lbl_80572994;
    s32 n;
    s32 k;
    u8 *p;
    s32 i;
    u8 *self;
    s32 off;
    s32 c;
    s32 j;
    f32 fade;
    s32 time;

    self = (u8 *)arg0;
    p = self;
    for (i = 0; i < 15; i++) {
        void *obj = M2C_FIELD(p, void **, 0x88);
        if (obj != NULL && (M2C_FIELD(obj, u32 *, 4) & 0x08000000)) {
            if (obj != NULL) {
                ((ActorVt *)obj)->v11();
                M2C_FIELD(p, void **, 0x88) = NULL;
            }
        }
        p += 4;
    }
    time = M2C_FIELD(self, s32 *, 0xD8);
    if (time >= 0) {
        M2C_FIELD(self, s32 *, 0xD8) = time + 1;
        fade = lbl_80572994;
        k = 0;
        n = 0;
        off = 0;
        c = 0xE;
        for (; k < 5; k++, n += 3, off += 12) {
            switch (k) {
            case 0:
            case 1:
            case 2:
            case 3:
                if (M2C_FIELD(self, s32 *, 0xD8) == M2C_FIELD(self + k * 4, s32 *, 0xC4) + 0x1A) {
                    for (j = 0; j < 3; j++) {
                        p = self + (n + j) * 4;
                        if (M2C_FIELD(p, void **, 0x88) != NULL) {
                            M2C_FIELD(M2C_FIELD(p, void **, 0x88), f32 *, 0x8C) = fade;
                            M2C_FIELD(M2C_FIELD(p, void **, 0x88), u32 *, 0x18) |= 0x8000;
                        }
                    }
                }
                break;
            case 4:
                if (M2C_FIELD(self, s32 *, 0xD8) == M2C_FIELD(self + k * 4, s32 *, 0xC4) + 0x20) {
                    for (j = 0; j < 3; j++) {
                        p = self + (n + j) * 4;
                        if (M2C_FIELD(p, void **, 0x88) != NULL) {
                            M2C_FIELD(M2C_FIELD(p, void **, 0x88), f32 *, 0x8C) = fade;
                            M2C_FIELD(M2C_FIELD(p, void **, 0x88), u32 *, 0x18) |= 0x8000;
                        }
                    }
                }
                if (M2C_FIELD(self, s32 *, 0xD8) == M2C_FIELD(self + k * 4, s32 *, 0xC4) + 0x3A) {
                    ActorVt_v44(M2C_FIELD(self, void **, 0x4C), 0xF, 0);
                }
                if (M2C_FIELD(self, s32 *, 0xD8) == M2C_FIELD(self + k * 4, s32 *, 0xC4) + 0x3C) {
                    p = self + off;
                    if (M2C_FIELD(p, void **, 0x88) != NULL) {
                        M2C_FIELD(M2C_FIELD(p, void **, 0x88), s32 *, 0x104) = c;
                        fn_8011B300(M2C_FIELD(p, void **, 0x88));
                    }
                }
                break;
            }
        }
    }
    fn_8018CEA4(self);
}

#pragma push
#pragma opt_common_subs off
extern "C" void fn_80120BCC(void *arg0, s32 arg1) {
    extern const f32 lbl_80572994;
    extern const f32 lbl_80572998;
    extern const f32 lbl_805729BC;
    extern const f32 lbl_805729C8;
    extern const f32 lbl_805729CC;
    u8 mtx[0x30];
    struct {
        void *anim;
        s32 res;
        f32 scale;
        f32 a;
        s32 one;
        f32 b;
        s32 zero;
    } desc;
    Vec4 dir;
    Vec4 dir2;
    Vec4 pos;
    f64 f;
    void **slot;
    void *eff;
    void *obj;
    void *p;
    void *owner;
    f32 actorScale;
    void *chara;
    BOOL isThree;
    BOOL alt;
    void **list;
    u32 count;
    s32 animId;
    s32 resId;
#define OWN M2C_FIELD(arg0, void **, 0x4C)
#define OWNI M2C_FIELD(arg0, s32 *, 0x4C)

    alt = fn_801C1A10(OWN) == 1;
    resId = 0x45;
    if (alt) {
        resId = 0x43;
    }
    animId = 0x46;
    if (alt) {
        animId = 0x44;
    }
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    list = (void **) (lbl_8056FFBC + 0xBB4);
    switch (arg1) {
    case 0x2C:
        p = fn_801B3700(OWN, ActorSubResFDC48(OWN, 0x43), 0x2710, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), -1);
        }
        isThree = fn_801CC084(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0xBB4), s32 *, 0x94)) == 3;
        if (!isThree) {
            ((void (*)(void *)) fn_80121D7C)(arg0);
        }
        fn_801B417C(OWNI, 0x29CC);
        break;
    case 0x2D:
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x43, 1), 0x271A, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), -1);
        }
        fn_801B4074(OWNI, 0x271A, 0x19A, 1);
        break;
    case 0x2E:
        fn_801B3A84(OWNI, 0x2710);
        fn_801B3A84(OWNI, 0x271A);
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x43, 2), 0x2724, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), -1);
        }
        fn_801B4100(OWNI, 0x16, 0x190);
        fn_801B4074(OWNI, 0x16, 0x1A4, 1);
        fn_801B417C(OWNI, 0x29CC);
        break;
    case 0x2F:
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x43, 3), 0x272E, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), -1);
        }
        fn_801B4074(OWNI, 0x272E, 0x1AE, 1);
        break;
    case 0x30: {
        u32 pick; s32 base, variant; void *chara; s32 k, i, j;
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
        fn_801B3A84(OWNI, 0x2724);
        fn_801B3A84(OWNI, 0x272E);
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x43, 4), 0x2738, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), -1);
        }
        GetActorResourceA9B8(OWN, 0x43);
        if (alt) {
            switch (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0xBB4), s32 *, 0x94)) {
            case 0x3EA:
                M2C_FIELD(OWN, s32 *, 0xF0) = -0x1C71;
                break;
            case 0x3EB:
                M2C_FIELD(OWN, s32 *, 0xF0) = 0x4000;
                break;
            case 0x3EC:
                M2C_FIELD(OWN, s32 *, 0xF0) = 0x8000;
                break;
            default:
                fn_80121C18((M2C_UNK) arg0, &dir);
                M2C_FIELD(OWN, s32 *, 0xF0) = fn_8039E0C4(-dir.x, -dir.z);
                break;
            }
        }
        owner = OWN;
        M2C_FIELD(owner, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(owner, u32 *, 0xB0) |= 0x40;
        pick = fn_8039E1C8(5);
        for (i = 0, base = 0; i < 4; i++, base += 3) {
            chara = list[i % count];
            desc.res = GetActorEffectId17888(OWN, 0x43, 6);
            if (i == pick) {
                f = lbl_805729C8;
            } else {
                f = lbl_80572998 * fn_80381560(i) + lbl_805729C8;
            }
            desc.scale = f;
            M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0xC4) = fn_80381544(f);
            desc.a = lbl_80572994;
            desc.one = 1;
            desc.b = lbl_805729CC;
            desc.zero = 0;
            variant = i % 5;
            for (j = 0; j < 3; j++) {
                k = j + base;
                desc.anim = GetActorAnimationA9B8(OWN, 0x44, k);
                if (j == 0) {
                    p = fn_8001787C(0x124);
                    if (p != NULL) {
                        owner = OWN;
                        p = fn_8011A4D4(p, (s32) owner, chara, k + 0x4E20, GetActorEffectId17888(owner, 0x43, 8), variant);
                    }
                    slot = (void **)((u8*)arg0 + k * 4);
                    slot = (void **)((u8*)slot + 0x88);
                    *slot = p;
                } else {
                    p = fn_8001787C(0x124);
                    if (p != NULL) {
                        p = fn_8011A4D4(p, OWNI, chara, k + 0x4E20, 0, variant);
                    }
                    slot = (void **)((u8*)arg0 + k * 4);
                    slot = (void **)((u8*)slot + 0x88);
                    *slot = p;
                }
                fn_8011A72C(*slot, &desc, 1);
                M2C_FIELD(*slot, s32 *, 0xF8) = 0xC350;
                actorScale=M2C_FIELD(chara,f32*,0x298);
                fn_8011AFD0(*slot, actorScale);
            }
        }
        chara = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
        desc.res = GetActorEffectId17888(OWN, 0x43, 6);
        if (pick == 4) {
            f = lbl_805729C8;
        } else {
            f = lbl_805729C8 + fn_8039E128(lbl_80572998);
        }
        desc.scale = f;
        M2C_FIELD(arg0, s32 *, 0xD4) = fn_80381544(f);
        desc.a = lbl_80572994;
        desc.one = 1;
        desc.b = lbl_805729CC;
        desc.zero = 0;
        for (j = 0; j < 3; j++) {
            k = j + 0xC;
            desc.anim = GetActorAnimationA9B8(OWN, 0x44, k);
            if (j == 0) {
                p = fn_8001787C(0x124);
                if (p != NULL) {
                    owner = OWN;
                    p = fn_8011A4D4(p, (s32) owner, chara, k + 0x4E20, GetActorEffectId17888(owner, 0x43, 8), 4);
                }
                slot = (void **)((u8*)arg0 + k * 4);
                    slot = (void **)((u8*)slot + 0x88);
                *slot = p;
            } else {
                p = fn_8001787C(0x124);
                if (p != NULL) {
                    p = fn_8011A4D4(p, OWNI, chara, k + 0x4E20, 0, 4);
                }
                slot = (void **)((u8*)arg0 + k * 4);
                    slot = (void **)((u8*)slot + 0x88);
                *slot = p;
            }
            fn_8011A72C(*slot, &desc, 1);
            M2C_FIELD(*slot, s32 *, 0xF8) = 0xC350;
            p=*slot;
            M2C_FIELD(p, s32 *, 0x100) = 0x13;
            M2C_FIELD(p, s32 *, 0x108) = 0;
            fn_8011AFD0(*slot, lbl_80572994);
            M2C_FIELD(*slot, u32 *, 0x50) |= 4;
        }
        fn_801B4100(OWNI, 0x16, 0x190);
        fn_801B4100(OWNI, 0x16, 0x1A4);
        fn_801B4074(OWNI, 0x16, 0x1B8, 1);
        fn_801B417C(OWNI, 0x29CC);
        break;
    }
    case 0x31: {
 s32 base,j,k; u32 n,pick,loop;
        fn_801B3A84(OWNI, 0x2710);
        fn_801B3A84(OWNI, 0x271A);
        fn_801B3A84(OWNI, 0x2724);
        fn_801B3A84(OWNI, 0x272E);
        if (alt) {
            fn_80121C18((M2C_UNK) arg0, &dir2);
            M2C_FIELD(OWN, s32 *, 0xF0) = fn_8039E0C4(-dir2.x, -dir2.z);
        }
        owner = OWN;
        M2C_FIELD(owner, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(owner, u32 *, 0xB0) |= 0x40;
        n = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        pick = fn_8039E1C8(n);
        for (loop = 0, base = 0; (u32) loop < n; loop++, base += 3) {
            chara = list[loop % count];
            desc.res = GetActorEffectId17888(OWN, resId, 5);
            if (loop == pick) {
                f = lbl_80572994;
            } else {
                f = fn_8039E128(lbl_80572998);
            }
            desc.scale = f;
            desc.a = lbl_80572994;
            desc.one = 1;
            desc.b = lbl_805729BC;
            desc.zero = 0;
            M2C_FIELD((u8 *) arg0 + loop * 4, s32 *, 0xC4) = fn_80381544(f);
            for (j = 0; j < 3; j++) {
                k = j + base;
                desc.anim = GetActorAnimationA9B8(OWN, animId, k);
                p = fn_8001787C(0x124);
                if (p != NULL) {
                    owner = OWN;
                    p = fn_8011A4D4(p, (s32) owner, chara, k + 0x4E20, GetActorEffectId17888(owner, resId, 7), M2C_FIELD(arg0, s32 *, 0x60));
                }
                slot = (void **) ((u8 *) arg0 + k * 4);
                M2C_FIELD(slot, void **, 0x88) = p;
                fn_8011A72C(M2C_FIELD(slot, void **, 0x88), &desc, 1);
                M2C_FIELD(M2C_FIELD(slot, void **, 0x88), s32 *, 0xF8) = 0xC350;
                p=M2C_FIELD(slot,void**,0x88);
                M2C_FIELD(p, s32 *, 0x100) = 0xF;
                M2C_FIELD(p, s32 *, 0x108) = 0;
                M2C_FIELD(M2C_FIELD(slot, void **, 0x88), s32 *, 0xFC) = GetActorEffectId17888(OWN, 0x43, 9);
                actorScale=M2C_FIELD(chara,f32*,0x298);
                fn_8011AFD0(M2C_FIELD(slot,void**,0x88),actorScale);
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), s32 *, 0x104) = n + 9;
        fn_801B4100(OWNI, 0x16, 0x190);
        fn_801B4100(OWNI, 0x16, 0x1A4);
        fn_801B4074(OWNI, 0x16, 0x1C2, 1);
        obj = M2C_FIELD(lbl_8056FFBC, void ***, 0xD40) != NULL ? *M2C_FIELD(lbl_8056FFBC, void ***, 0xD40) : NULL;
        eff = (void *) fn_801B4334(OWNI, 0x16);
        if (obj != NULL && eff != NULL) {
            fn_801C8D28(obj);
            pos.x = M2C_FIELD(obj, f32 *, 0x29C);
            pos.y = M2C_FIELD(obj, f32 *, 0x2A0);
            pos.z = M2C_FIELD(obj, f32 *, 0x2A4);
            pos.w = M2C_FIELD(obj, f32 *, 0x2A8);
            owner = OWN;
            M2C_FIELD(owner, f32 *, 0xBC) = pos.x;
            M2C_FIELD(owner, f32 *, 0xC0) = pos.y;
            M2C_FIELD(owner, f32 *, 0xC4) = pos.z;
            M2C_FIELD(owner, f32 *, 0xC8) = pos.w;
            M2C_FIELD(owner, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(owner, u32 *, 0xB0) |= 0x40;
            owner = OWN;
            M2C_FIELD(owner, s32 *, 0xEC) = 0;
            M2C_FIELD(owner, s32 *, 0xF0) = 0;
            M2C_FIELD(owner, s32 *, 0xF4) = 0;
            M2C_FIELD(owner, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(owner, u32 *, 0xB0) |= 0x40;
            fn_8039EBA4(mtx);
            fn_8039E338(mtx, mtx, &pos);
            M2C_FIELD(eff, s32 *, 0x144) = 0;
            fn_8039E270((u8 *) eff + 0x114, mtx);
            M2C_FIELD(eff, u32 *, 0xE8) |= 2;
        }
        fn_801B417C(OWNI, 0x29CC);
        break;
    }
    }
#undef OWN
#undef OWNI
}
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

void fn_80121C18(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_80572994;
    extern const f32 lbl_8057299C;
    extern const f32 lbl_805729D0;
    f32 v[8];
    Vec4 m;
    Vec4 w;
    Vec4 x;
    Vec4 t;
    Vec4 o;
    void *temp_r31;
    void *temp_r30;

    temp_r31 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    temp_r30 = M2C_FIELD(temp_r31, void **, 0x46C);
    if (temp_r30 != NULL) {
        fn_801C8D28(temp_r30);
        v[0] = M2C_FIELD(temp_r30, f32 *, 0x278);
        v[1] = M2C_FIELD(temp_r30, f32 *, 0x27C);
        v[2] = M2C_FIELD(temp_r30, f32 *, 0x280);
        v[3] = M2C_FIELD(temp_r30, f32 *, 0x284);
        fn_801C8D28(temp_r30);
        fn_801C8D28(temp_r30);
        fn_803A1240(&t, (void *) ((u32) temp_r30 + 0x288), (void *) ((u32) temp_r30 + 0x278));
        w = t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        fn_801C8D28(temp_r31);
        fn_803787CC(&m, (char *) temp_r31 + 0x29C, v);
        fn_801C8D28(temp_r31);
        fn_803A1240(&o, &m, (void *) ((u32) temp_r31 + 0x29C));
        x = o;
        arg1->x = x.x;
        arg1->y = x.y;
        arg1->z = x.z;
        arg1->w = x.w;
    } else {
        arg1->x = lbl_80572994;
        arg1->y = lbl_80572994;
        arg1->z = lbl_805729D0;
        arg1->w = lbl_8057299C;
    }
}

void fn_80121D7C(void) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805729D4;
    f32 temp_f31 = lbl_805729D4;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r3_2;
    void *temp_r3_3;

    var_r29 = 0U;
    temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
    while (var_r29 < temp_r30) {
        temp_r3 = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94));
        if ((temp_r3 != 0) && (temp_r3 != 3)) {
            temp_r3_2 = *var_r31;
            M2C_FIELD(temp_r3_2, f32 *, 0xC0) = (f32) (M2C_FIELD(temp_r3_2, f32 *, 0xC0) + temp_f31);
            temp_r3_3 = *var_r31;
            M2C_FIELD(temp_r3_3, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(temp_r3_3, u32 *, 0xB0) |= 0x40;
        }
        var_r31++;
        var_r29++;
    }
}

void fn_80121E30(void) {

}

void *fn_80121E34(void *arg0) {
    M2C_UNK fn_8018D934();
    extern u8 lbl_803FDB38[];
    extern s32 lbl_8056FFBC;

    fn_8018D934(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FDB38;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FDB38 + 0x38;
    M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
    M2C_FIELD(arg0, s32 *, 0xA4) = lbl_8056FFBC + 0xBB4;
    M2C_FIELD(arg0, s32 *, 0xAC) = -1;
    return arg0;
}

void fn_80121E98(void *arg0) {
    M2C_UNK fn_8018DBE0();
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_801C19FC(s32);

    fn_8018DBE0(arg0);
    fn_801B4100(M2C_FIELD(arg0, s32 *, 0x4C), 0xC35A, -1);
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_80121EE8(void *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_801C19C8();

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xAC) >= 0) {
        if (--M2C_FIELD(arg0, s32 *, 0xAC) < 0) {
            if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
                fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x14);
            }
        }
    }
}

#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80121F40(void *arg0,s32 arg1) {
 M2C_UNK fn_801B3040(void*,s32,s32); M2C_UNK fn_801C8D28(void*);
 f32 fn_80381560(s32);
 M2C_UNK fn_8039EBA4(void*); M2C_UNK fn_8039E338(void*,void*,void*); M2C_UNK fn_8039E270(void*,void*);
 extern s32 lbl_8056FF88;
 f32 matrix[12]; UnkVec4_1045 bounds,v;
 void *manager; s32 value; void *owner; s32 offset; void *effect,*actor; u32 i;
 void *table,*entry; s32 type; u32 index;
 f32 height,scale;
 if(arg1!=0x35)return;
 if(lbl_8056FF88)manager=M2C_FIELD(lbl_8056FF88,void**,0x88);else manager=0;
 owner=M2C_FIELD(arg0,void**,0x4C);
 if(!M2C_FIELD(owner,void**,0x21C))value=0;
 else {
 index=fn_801B2D10(owner,0x43);table=M2C_FIELD(owner,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry){if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);}else value=0;
 }
 if(!manager || !value)return;
 for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0xA8);offset+=4,i++){
 actor=M2C_FIELD(M2C_FIELD(arg0,void**,0xA4),void**,offset);
 fn_801C8D28(actor);
 height=lbl_805729A4+M2C_FIELD(actor,f32*,0x298);
 effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0xC35A,0);
 scale=lbl_805729DC*fn_80381560(i)+lbl_805729D8;
 M2C_FIELD(effect,f32*,0xFC)=scale;
 fn_801AF724(manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),M2C_FIELD(actor,s32*,0x90),0,1,lbl_80572998+scale,lbl_80572994,lbl_80572994);
 type=M2C_FIELD(actor,s32*,0x94);
 switch(type){case 0xBB9:
 fn_801B3040(effect,M2C_FIELD(actor,s32*,0x90),-1);
 v.x=lbl_80572994;v.y=lbl_805729E0;v.z=height;v.w=lbl_8057299C;
 break;case 0xBBB:
 fn_801B3040(effect,M2C_FIELD(M2C_FIELD(actor,void**,0x46C),s32*,0x90),0x42);
 v.x=lbl_805729E4;v.y=lbl_805729E8;v.z=height;v.w=lbl_8057299C;
 break;case 0xBBA:
 fn_801B3040(effect,M2C_FIELD(M2C_FIELD(actor,void**,0x46C),s32*,0x90),0x43);
 v.x=lbl_80572990;v.y=lbl_805729E8;v.z=height;v.w=lbl_8057299C;
 break;case 0x1F40:
 fn_801B3040(effect,M2C_FIELD(actor,s32*,0x90),-1);
 v.x=lbl_80572994;v.y=lbl_805729BC;v.z=height;v.w=lbl_8057299C;
 break;case 0x2718:case 0x4E4F:case 0x4E54:
 fn_801B3040(effect,M2C_FIELD(actor,s32*,0x90),-1);
 v.x=lbl_80572994;v.y=lbl_805729A4;v.z=height;v.w=lbl_8057299C;
 break;default:
 fn_801B3040(effect,M2C_FIELD(actor,s32*,0x90),-1);
 fn_801C8D28(actor);
 bounds.x=M2C_FIELD(actor,f32*,0x29C);bounds.y=M2C_FIELD(actor,f32*,0x2A0);bounds.z=M2C_FIELD(actor,f32*,0x2A4);bounds.w=M2C_FIELD(actor,f32*,0x2A8);
 if(bounds.y<lbl_805729EC){
 v.x=lbl_80572994;v.y=lbl_805729EC;v.z=height;v.w=lbl_8057299C;
 }else{
 v.x=lbl_80572994;v.y=lbl_80572994;v.z=height;v.w=lbl_8057299C;
 }
 }
 fn_8039EBA4(matrix);fn_8039E338(matrix,matrix,&v);fn_8039E270((u8*)effect+0x114,matrix);
 M2C_FIELD(effect,u32*,0xE8)|=2;
 }
 M2C_FIELD(arg0,s32*,0xAC)=0x4B;
}
#pragma pop

#pragma cplusplus off
#pragma global_optimizer off
void *fn_8012233C(void *arg0) {
    static const ActorPreset tbl0[4] = {
        {1000, 0, 0.0f, 0.0f, 550.0f, 0, 0},
        {4000, 0, 0.0f, 500.0f, 650.0f, 0, 0},
        {5000, 0, 0.0f, 700.0f, 650.0f, 0, 0},
        {7000, 0, 0.0f, -300.0f, 600.0f, 0, 0},
    };
    /* Rows 14 and later, and the whole of tbl2 and tbl3, are still zeros here:
       read_data only shows the first 512 bytes of this pooled table, so the
       rest of the original rows are not transcribed yet. */
    static const ActorPreset tbl1[45] = {
        {1000, 0, 0.0f, 950.0f, 200.0f, 0, 0},
        {1002, 0, -358.0f, 635.0f, 380.0f, 0, 0x2000},
        {1003, 0, 340.0f, 570.0f, 390.0f, 0, -0x2000},
        {1011, 0, 340.0f, 570.0f, 390.0f, 0, -0x2000},
        {1001, 0, 0.0f, 800.0f, 220.0f, 0, 0},
        {1004, 0, 0.0f, 720.0f, -210.0f, 0, 0x8000},
        {1008, 0, 0.0f, 950.0f, 200.0f, 0, 0},
        {1005, 0, 80.0f, 250.0f, 110.0f, 0, 0x11C7},
        {1007, 0, 60.0f, 365.0f, 215.0f, 0, 0x2E38},
        {1010, 0, -190.0f, 370.0f, 40.0f, 0, 0},
        {1009, 0, 190.0f, 370.0f, 40.0f, 0, 0x2AAA},
        {1013, 0, 0.0f, 480.0f, -200.0f, 0, 0x8000},
        {4001, 0, 0.0f, 865.0f, 200.0f, 0, 0},
        {4003, 0, -414.5f, 765.0f, -180.0f, 0, 0},
    };
    static const ActorPreset tbl2[1];
    static const ActorPreset tbl3[1];
    M2C_UNK fn_8018D934();
    extern u8 lbl_803FDAB0[];
    u8 *vtable;

    fn_8018D934(arg0);
    vtable = lbl_803FDAB0;
    M2C_FIELD(arg0, void **, 0x10) = vtable;
    M2C_FIELD(arg0, void **, 0x34) = vtable + 0x38;
    M2C_FIELD(arg0, const void **, 0x68) = tbl0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 4;
    M2C_FIELD(arg0, const void **, 0x70) = tbl1;
    M2C_FIELD(arg0, s32 *, 0x74) = 0x2D;
    M2C_FIELD(arg0, const void **, 0x78) = tbl2;
    M2C_FIELD(arg0, const void **, 0x7C) = tbl3;
    M2C_FIELD(arg0, s32 *, 0xA4) = -1;
    return arg0;
}
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void fn_801223C8(void *arg0) {
    fn_8018DBE0(arg0);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1A);
    if (M2C_FIELD(arg0, void **, 0x4C) != NULL) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}
#pragma cplusplus reset

void fn_80122434(void *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_801C19C8();

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xA4) >= 0) {
        if (--M2C_FIELD(arg0, s32 *, 0xA4) < 0) {
            if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
                fn_801C19C8(M2C_FIELD(arg0, s32 *, 0x4C), 0x14);
            }
        }
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
extern "C" f32 fn_8039E128(f32);
extern "C" void fn_8012248C(void *arg0) {
 extern s32 lbl_8056FF88, lbl_8056FFBC;
 extern const f32 lbl_8057299C,lbl_80572998,lbl_805729D4,lbl_80572990,lbl_805729F0,lbl_80572994;
 f32 x;
 s32 b,a;
 void *owner;
 void *obj;
 if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void**,0x88); else owner=0;
 obj=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
 x=lbl_8057299C;
 while(x<=lbl_80572990) {
 b=M2C_FIELD(obj,s32*,0x90);
 a=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90);
 fn_801AF724(owner,a,b,0,1,lbl_80572998*x+lbl_805729D4+fn_8039E128(lbl_805729F0),lbl_80572994,lbl_80572994);
 x+=lbl_8057299C;
 }
 M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
 M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x1A, 1, -1);
 M2C_FIELD(arg0, s32 *, 0xA4) = 0x8C;
}
#pragma cplusplus reset

#pragma dont_inline on
s32 fn_801225D8(void *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK fn_80122650(void *arg0, s32 arg1) {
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

M2C_UNK fn_801226C0(void *arg0, s32 arg1) {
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

M2C_UNK fn_80122730(void *arg0, s32 arg1) {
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

M2C_UNK fn_801227A0(void *arg0, s32 arg1) {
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

void fn_80122810(s32 arg0, s32 arg1) {
    M2C_UNK fn_801225D8(void *, s32);
    fn_801225D8((char *)arg0 - 0x34, arg1);
}

void fn_80122818(s32 arg0) {
    M2C_UNK fn_80122650();
    fn_80122650(arg0 - 0x34);
}

void fn_80122820(s32 arg0, s32 arg1) {
    void fn_801200A4(s32, s32);
    fn_801200A4(arg0 - 0x34, arg1);
}

void fn_80122828(s32 arg0) {
    M2C_UNK fn_801226C0();
    fn_801226C0(arg0 - 0x34);
}

void fn_80122830(s32 arg0) {
    void fn_80120BCC();
    fn_80120BCC(arg0 - 0x34);
}

void fn_80122838(s32 arg0) {
    M2C_UNK fn_80122730();
    fn_80122730(arg0 - 0x34);
}

void fn_80122840(s32 arg0) {
    void fn_80121F40();
    fn_80121F40(arg0 - 0x34);
}

void fn_80122848(s32 arg0) {
    M2C_UNK fn_801227A0();
    fn_801227A0(arg0 - 0x34);
}

void fn_80122850(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801228C0();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_801228C0(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FDF68[];
void *fn_801228C0(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FDF68;
    *(void **)((char *)arg0 + 0x34) = lbl_803FDF68 + 0x38;
    return arg0;
}

s32 fn_80122904(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80122AB0();
    void *fn_80122B4C();
    void *fn_80122BE0();
    void *fn_80123088();
    void *fn_801247D4();
    s32 fn_801C113C();
    M2C_UNK fn_801B41DC(s32, s32);
    M2C_UNK fn_801B4214(s32, s32);
    void *p;
    s32 flag;

    flag = fn_801C113C(arg0) == 1;
    if (flag && M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4) == arg0) {
        if (arg1 == 7 || arg1 == 14 || arg1 == 0x18) {
            fn_801B41DC((s32) arg0, 0x283C);
        } else {
            fn_801B4214((s32) arg0, 0x283C);
        }
    }
    switch (arg1) {
    case 7:
        p = fn_8001787C(0x64);
        if (p != NULL) p = fn_80122AB0(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 9:
        p = fn_8001787C(0x70);
        if (p != NULL) p = fn_80122B4C(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0x8C);
            if (p != NULL) p = fn_80122BE0(p, arg0, arg1, arg2, arg3);
        } else {
            p = fn_8001787C(0xA0);
            if (p != NULL) p = fn_80123088(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 15:
        p = fn_8001787C(0xA4);
        if (p != NULL) p = fn_801247D4(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    }
    return 0;
}

void fn_80122AAC(void) {
    M2C_UNK fn_801BC2B8();
    fn_801BC2B8();
}

extern u8 lbl_803FDEB0[];
void *fn_80122AB0(void *arg0) {
    M2C_UNK fn_801978CC();
    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = lbl_803FDEB0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FDEB0 + 0x38;
    return arg0;
}

void fn_80122AF4(void *arg0) {
    M2C_UNK fn_8019862C();
    void *temp_r3;
    void *temp_r4;

    fn_8019862C();
    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1B4) == 0xC) {
        temp_r3 = M2C_FIELD(temp_r4, void **, 0x238);
        M2C_FIELD(temp_r4, f32 *, 0x1C4) = (f32) (M2C_FIELD(temp_r4, f32 *, 0x1C4) * (M2C_FIELD(temp_r3, f32 *, 0x2E0) / M2C_FIELD(temp_r3, f32 *, 0x2DC)));
    }
}

extern u8 lbl_803FDF08[];
void *fn_80122B4C(void *arg0) {
    M2C_UNK fn_801963BC();
    fn_801963BC();
    *(void **)((char *)arg0 + 0x10) = lbl_803FDF08;
    *(void **)((char *)arg0 + 0x34) = lbl_803FDF08 + 0x38;
    return arg0;
}

void fn_80122B90(void *arg0) {
    M2C_UNK fn_8019667C();
    void *temp_r3;

    fn_8019667C();
    if (Actor_IsKind(arg0, 0)) {
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x08000000);
    }
}

void *fn_80122BE0(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FDE50[];

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FDE50;
    *(void **)((char *)arg0 + 0x34) = lbl_803FDE50 + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80122C2C(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x13);
    fn_8018CC3C(arg0);
}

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
void * fn_8012AB4C(void *arg0);
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void fn_8012ABF0(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8012ACDC(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8012ADA0(void *arg0);

#pragma cplusplus on
#pragma push
#pragma opt_loop_invariants off
extern "C" void fn_8012AE5C(void *arg0);
#pragma pop
#pragma cplusplus reset
#pragma cplusplus reset

void fn_8012B10C(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8012B1C4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8012B23C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8012B2AC(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_8012B38C(s32 arg0);

void fn_8012B394(s32 arg0);

void fn_8012B39C(s32 arg0);

void fn_8012B3A4(s32 arg0);

void fn_8012B3AC(s32 arg0, s32 arg1);

void fn_8012B3B4(s32 arg0, s32 arg1);

M2C_UNK fn_8012B31C(void *arg0, s32 arg1);

void fn_8012B3BC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_8012B42C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8012B4AC(s32 arg0);

void fn_8012B4E4(void *arg0);

#pragma dont_inline on
void fn_8012B5AC(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8012B63C(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8012B6B4(s32 arg0);

void fn_8012B6BC(s32 arg0, s32 arg1);

void fn_8012B6C4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus reset
void * fn_8012B734(void *arg0);
void fn_8012B8A0(s32 arg0);

void fn_8012B8DC(s32 arg0);

void fn_8012B93C(u8 *arg0);

#pragma push
#pragma auto_inline off
void fn_8012BA7C(void *arg0, s32 arg1);

s32 fn_8012BADC(void *arg0);

#pragma pop

#pragma dont_inline on
M2C_UNK fn_8012BBB4(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8012BC2C(s32 arg0);

void fn_8012BC34(s32 arg0, s32 arg1);

void fn_8012BC3C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8012BCAC(void *arg0);

void fn_8012BD7C(s32 arg0);

void fn_8012BDC4(s32 arg0);

#pragma dont_inline on
void fn_8012BE40(void *arg0, s32 arg1);
#pragma dont_inline off

s32 fn_8012BF10(void);

#pragma dont_inline on
M2C_UNK fn_8012BF68(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8012BFE0(s32 arg0);

void fn_8012BFE8(s32 arg0, s32 arg1);

void fn_8012BFF0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8012C060(void *arg0);

void fn_8012C130(s32 arg0);

#pragma push
#pragma scheduling 750
void fn_8012C16C(void *arg0);
#pragma pop

void fn_8012C3A0(void);

s32 fn_8012C3A4(void *arg0);

void fn_8012C49C(s32 arg0, s32 arg1);

M2C_UNK fn_8012C424(void *arg0, s32 arg1);

void fn_8012C4A4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8012C514(void *arg0);

#pragma cplusplus on
extern "C" void *fn_8012CCA0(void *, ActorVt *);
extern "C" void *fn_8012CD54(void *);
extern "C" void *fn_8012CF70(void *, void *, s32, s32, s32);
extern "C" s32 fn_8012C584(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset

void * fn_8012C67C(s32 arg0);

M2C_UNK fn_8012C6E0(void *arg0, s32 arg1);

s32 fn_8012C8D4(s32 arg0, s32 arg1);

s32 fn_8012C94C(void *arg0, s32 *arg1);

s32 fn_8012C95C(s32 arg0, s32 *arg1);

#pragma cplusplus on
extern "C" void fn_8012C9E8(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8012CAC0(s32 arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8012CB4C(void *arg0);
#pragma cplusplus reset

M2C_UNK fn_8012CC14(s32 arg0);

#pragma cplusplus on
extern "C" void * fn_8012CCA0(void *arg0, ActorVt *arg1);
#pragma cplusplus reset

void * fn_8012CD54(void *arg0);

void fn_8012CDA8(void *arg0);

s32 fn_8012CF20(void *arg0);

s32 fn_8012CF28(void *arg0);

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
void * fn_8012CF70(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

void fn_8012D144(void *arg0);

void fn_8012D3B4(void *arg0);

s32 fn_8012D50C(s32 arg0, s32 arg1);

#pragma dont_inline on
void * fn_8012D710(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8012D77C(s32 arg0, s32 arg1);

M2C_UNK fn_8012D548(void *arg0, s32 arg1);

void fn_8012D784(s32 arg0, s32 arg1);

void fn_8012D78C(s32 arg0, s32 arg1);

M2C_UNK fn_8012D5C0(void *arg0, s32 arg1);

void fn_8012D794(s32 arg0, s32 arg1);

M2C_UNK fn_8012D630(void *arg0, s32 arg1);

void fn_8012D79C(s32 arg0, s32 arg1);

M2C_UNK fn_8012D6A0(void *arg0, s32 arg1);

void fn_8012D7A4(s32 arg0, s32 arg1);

void fn_8012D7AC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FECE8[];
void * fn_8012D81C(void *arg0);

#pragma use_lmw_stmw on
void * fn_8012D860(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma use_lmw_stmw reset

void * fn_8012D934(s32 arg0);

extern u8 lbl_803FEC88[];
void * fn_8012D998(void *arg0);

void fn_8012D9DC(void *arg0);

void fn_8012DA58(void *arg0);

void fn_8012DA98(void *arg0, s32 arg1);

void fn_8012DBA8(void *arg0);

s32 fn_8012DBE8(void *arg0, void *arg1, s32 arg2);

#pragma dont_inline on
M2C_UNK fn_8012DC7C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8012DCEC(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8012DD5C(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8012DDC8(s32 arg0, s32 arg1);

M2C_UNK fn_8012DC04(void *arg0, s32 arg1);

void fn_8012DDD0(s32 arg0, s32 arg1);

void fn_8012DDD8(s32 arg0, s32 arg1);

void fn_8012DDE0(s32 arg0, s32 arg1);

void fn_8012DDE8(s32 arg0, s32 arg1);

void fn_8012DDF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma opt_propagation off
#pragma ANSI_alias off
void * fn_8012DE60(void *arg0);
#pragma pop

void * fn_8012E008(s32 arg0);

#pragma cplusplus on
extern "C" void fn_8012E074(s32 arg0);

#pragma cplusplus reset

void fn_8012E114(void *arg0);

#pragma push
#pragma opt_dead_code off
void fn_8012E1E0(void *arg0);
#pragma pop

#pragma cplusplus reset

s32 fn_8012E454(s32 arg0, s32 arg1);

s32 fn_8012E488(s32 arg0, s32 arg1);

void fn_8012E4C8(void *arg0,s32 arg1);

s32 fn_8012E640(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma push
#pragma opt_loop_invariants off
void fn_8012E650(void *arg0);
#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8012E7EC(s32 arg0);

#pragma global_optimizer off
s32 fn_8012E878(void *arg0, s32 arg1);
#pragma global_optimizer reset
void fn_8012E974(void *arg0);

#pragma dont_inline on
#pragma global_optimizer off
void * fn_8012EAAC(void *arg0, void *arg1, s32 arg2);
#pragma dont_inline off
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off
void * fn_8012EC8C(void *arg0, s32 arg1);

void fn_8012ED10(void *arg0);

#pragma global_optimizer off
void fn_8012FB20(void *arg0, void *arg1);
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

s32 fn_8012FD78(void *arg0, void *arg1);

s32 fn_8012FEDC(s32 arg0, s32 arg1);

s32 fn_8012FEF4(void *arg0, s32 arg1);

void * fn_8012FF28(void *arg0, s32 arg1);

#pragma dont_inline on
void * fn_80130000(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013006C(s32 arg0, s32 arg1);

M2C_UNK fn_8012FF88(void *arg0, s32 arg1);

void fn_80130074(s32 arg0, s32 arg1);

void fn_8013007C(s32 arg0);

void fn_80130084(s32 arg0, s32 arg1);

void fn_8013008C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801300FC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_80130160(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801301E0(void *arg0);

void * fn_80130308(void *arg0);

#pragma global_optimizer off
void fn_80130404(void *arg0, s32 arg1);
#pragma dont_inline on
#pragma global_optimizer reset
void fn_80130524(void *arg0);

#pragma dont_inline on
#pragma push
#pragma opt_propagation off
void fn_80130624(void *arg0);
#pragma pop
M2C_UNK fn_8013078C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80130804(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80130874(s32 arg0);

void fn_8013087C(s32 arg0, s32 arg1);

void fn_80130884(s32 arg0, s32 arg1);

void fn_8013088C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801308FC(void *arg0);

s32 fn_80130964(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80130A00(s32 arg0);

void fn_80130A64(void *arg0);

void fn_80130AA4(void *arg0);

void fn_80130C84(void *arg0, s32 arg1);

s32 fn_80130D54(void *arg0, void *arg1);

s32 fn_80130D84(void *arg0, void *arg1);

void fn_80130DD8(void *arg0);

s32 fn_80131008(void *arg0);

void * fn_80131120(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
void * fn_801311E4(void *arg0, s32 arg1);

static inline f32 *ActorPos_80131268(void *a) {
    fn_801C8D28(a);
    return (f32 *)((u8 *)a + 0x29C);
}
void fn_80131268(void *arg0);

void fn_80131888(void *arg0);

#pragma global_optimizer off
s32 fn_801318CC(void *arg0);
#pragma global_optimizer reset

void * fn_80131B0C(void *arg0);

#pragma cplusplus on
extern "C" void fn_80131B58(void *arg0);

#pragma push
#pragma cplusplus on
#pragma dont_inline off
extern "C" void fn_80131BC8(void *arg0);
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

s32 fn_80131EEC(s32 arg0, s32 arg1);

s32 fn_80131F04(s32 arg0, s32 arg1);

s32 fn_80131F1C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80131F7C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80131FF4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80132064(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_801320D0(s32 arg0);

void fn_801320D8(s32 arg0);

void fn_801320E0(s32 arg0, s32 arg1);

void fn_801320E8(s32 arg0, s32 arg1);

void fn_801320F0(s32 arg0, s32 arg1);

void fn_801320F8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80132168(void *arg0);

s32 fn_801321B4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80132268(void *arg0);

void * fn_801322DC(void *arg0);

void fn_80132330(void *arg0);

s32 fn_801324CC(void *arg0);

s32 fn_801324D4(void *arg0);

void * fn_8013251C(void *arg0);

void fn_8013263C(void *arg0);

#pragma push
#pragma opt_propagation off
void fn_8013273C(void *arg0);
#pragma pop

#pragma dont_inline on
M2C_UNK fn_801328A4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013291C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8013298C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

void fn_801329FC(s32 arg0);

void fn_80132A04(s32 arg0);

void fn_80132A0C(s32 arg0);

void fn_80132A14(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80132A84(void *arg0);

void * fn_80132B48(s32 arg0);

void * fn_80132BAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
void fn_80132C2C(void *self);
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset
void fn_80133174(void *arg0, s32 arg1);

s32 fn_80133628(s32 arg0, s32 arg1);

s32 fn_8013365C(s32 arg0, s32 arg1);

void fn_80133688(void *arg0);

void fn_8013381C(void *arg0);

void * fn_80133930(void *arg0);

void fn_8013397C(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80133A10(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80133A88(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80133AF8(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_80133B64(s32 arg0);

void fn_80133B6C(s32 arg0);

void fn_80133B74(s32 arg0);

void fn_80133B7C(s32 arg0, s32 arg1);

void fn_80133B84(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80133BF4(void *arg0);

void fn_80133CBC(s32 arg0);

void fn_80133CF8(void *arg0);

void * fn_80133D40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80133DC0(void *arg0,s32 arg1);

void * fn_80133EE4(void *arg0);

void fn_80133F6C(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8013406C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_801340E4(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80134154(s32 arg0);

void fn_8013415C(s32 arg0, s32 arg1);

void fn_80134164(s32 arg0);

void fn_8013416C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_801341DC(void *arg0, s32 arg1, void *arg2, void *arg3);

#pragma push
#pragma auto_inline off
s32 fn_80134374(void *arg0, void *arg1);
#pragma pop
void * fn_801343E4(void *arg0);

s32 fn_80134438(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8013451C(void *arg0, void *arg1);

void * fn_801345D8(void *arg0);

void fn_80134858(void *arg0);

void fn_801349E4(void *arg0);

s32 fn_80134B30(void *arg0);

s32 fn_80134B44(void *arg0);

void * fn_80134B8C(void *arg0);

s32 fn_8039E1C8(s32);
void *fn_801B437C(s32 a);
M2C_UNK fn_801C8D28(void *a);
M2C_UNK fn_8039E270(void *a, void *b);
M2C_UNK fn_8039E2A8(void *a, void *b, void *c);
#pragma cplusplus on
#pragma push
#pragma dont_inline on
extern "C" s32 fn_8039E1C8(s32 a);
extern "C" void fn_80134BDC(void *arg0, s32 arg1);

#pragma opt_propagation off
extern "C" void fn_80134CB0(void *arg0);
#pragma opt_propagation reset
extern "C" void * fn_80134EB4(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void * fn_80134FBC(void *arg0, s32 arg1);

void fn_80135028(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_801341DC(void *, s32, void *, void *);
extern "C" M2C_UNK fn_80193BB0(void *);
extern "C" void fn_80135088(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_801B7410(void *);
extern "C" void fn_8013510C(ActorVt *arg0);
#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_8013514C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_801351C4(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80135234(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801352A4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_80135314(s32 arg0);

void fn_8013531C(s32 arg0, s32 arg1);

void fn_80135324(s32 arg0, s32 arg1);

void fn_8013532C(s32 arg0, s32 arg1);

void fn_80135334(s32 arg0, s32 arg1);

void fn_8013533C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801353AC(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_80135400(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus off
#pragma cplusplus off
void * fn_801354E4(s32 arg0);

M2C_UNK fn_80135548(void *arg0);

#pragma global_optimizer off
s32 fn_8013560C(void *arg0, void *arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" M2C_UNK fn_80135548(void *);
extern "C" void * fn_80135870(void *arg0, void *owner, s32 type, s32 arg2, s32 arg3);
#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_80135900(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_80194C34(void *);
extern "C" void fn_80135970(void *arg0);

#pragma cplusplus reset
void fn_801359E4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

void * fn_80135D70(void *arg0);

#pragma dont_inline off

void fn_80135DD4(s32 arg0);

#pragma cplusplus on
extern "C" void fn_80135E0C(void *arg0);

#pragma cplusplus off
void fn_80135E60(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_80136194(s32 arg0, s32 arg1);

s32 fn_801361F0(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_80136434(void *arg0,void *arg1);
#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_80136CB0(void *arg0, f32 *out, f32 *in);
#pragma pop
#pragma push
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" s32 fn_80137004(void *arg0);
#pragma cplusplus reset
#pragma pop

#pragma dont_inline on
M2C_UNK fn_801371D8(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80137250(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801372C4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_80137338(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_801373A4(s32 arg0);

void fn_801373AC(s32 arg0, s32 arg1);

void fn_801373B4(s32 arg0);

void fn_801373BC(s32 arg0, s32 arg1);

void fn_801373C4(s32 arg0, s32 arg1);

void fn_801373CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FFCDC[];
void * fn_8013743C(void *arg0);

void fn_80137480(s32 arg0);

void fn_801374BC(s32 arg0);

void * fn_80137534(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_801375B4(s32 arg0);

void fn_80137608(s32 arg0);

#pragma dont_inline on
M2C_UNK fn_80137640(s32 arg0, s32 arg1);

M2C_UNK fn_80137688(s32 arg0_);

s32 fn_80137934(s32 arg0);

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off
extern "C" void fn_801379A4(s32 arg0, s32 arg1);
#pragma cplusplus off
#pragma cplusplus on
#pragma pop
void * fn_80137A78(void *arg0);

#pragma dont_inline off

void fn_80137B6C(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80137BAC(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80137C94(s32 arg0);

void fn_80137C9C(s32 arg0, s32 arg1);

void fn_80137CA4(s32 arg0, s32 arg1);

M2C_UNK fn_80137C24(void *arg0, s32 arg1);

void fn_80137CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_803FFE48[];
void * fn_80137D1C(void *arg0);

void * fn_80137D60(s32 arg0);

void * fn_80137DC4(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
M2C_UNK fn_80137E30(void *arg0, s32 arg1);

#pragma push
#pragma cplusplus on
#pragma dont_inline off
extern "C" void fn_80137EB4(void *arg0);
#pragma pop

#pragma dont_inline off

s32 fn_80138240(s32 arg0, s32 arg1);

s32 fn_80138258(s32 arg0, s32 arg1);

s32 fn_80138270(void *arg0, s32 arg1);

#pragma dont_inline on
void * fn_80138348(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_801383B4(s32 arg0, s32 arg1);

M2C_UNK fn_801382D0(void *arg0, s32 arg1);

void fn_801383BC(s32 arg0, s32 arg1);

void fn_801383C4(s32 arg0, s32 arg1);

void fn_801383CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8013843C(void *arg0);

void fn_80138508(s32 arg0);

void fn_80138540(s32 arg0);

s32 fn_801385D8(void);

#pragma push
#pragma auto_inline off
void fn_80138630(s32 arg0, s32 arg1);

void fn_801386A0(s32 arg0);

#pragma pop

s32 fn_80138744(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80138804(s32 arg0);

void * fn_80138868(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
void fn_801388CC(void *arg0);
#pragma pop

s32 fn_80138B2C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_80138B60(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void * fn_80138CF4(void *arg0, s32 arg1);

extern "C" void fn_8001B480(void *, s32, s32, s32);
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_propagation off
extern "C" void fn_80138DA8(void *arg0);
#pragma opt_propagation reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus reset
#pragma pop

s32 fn_80138F4C(s32 arg0, s32 arg1);

s32 fn_80138F64(void *arg0, s32 arg1);

#pragma dont_inline on
void * fn_801390AC(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80139118(s32 arg0, s32 arg1);

M2C_UNK fn_80138FC4(void *arg0, s32 arg1);

void fn_80139120(s32 arg0, s32 arg1);

void fn_80139128(s32 arg0, s32 arg1);

M2C_UNK fn_8013903C(void *arg0, s32 arg1);

void fn_80139130(s32 arg0);

void fn_80139138(s32 arg0, s32 arg1);

void fn_80139140(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
s32 fn_801392DC(void *arg0, void *arg1);
#pragma global_optimizer reset
s32 fn_8013940C(void *arg0, void *arg1);

s32 fn_801391B0(void *arg0, void *arg1);

void * fn_8013953C(void *arg0);

void fn_80139590(s32 arg0);

#pragma cplusplus on
extern "C" void fn_801395CC(ActorVt *arg0);

#pragma cplusplus reset
#pragma use_lmw_stmw on
void * fn_8013966C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset

#pragma cplusplus reset
void * fn_80139768(s32 arg0);

#pragma dont_inline on
M2C_UNK fn_801397CC(s32 arg0, s32 arg1);

void fn_80139814(void *arg0);

#pragma cplusplus on
extern "C" void * fn_801398D4(void *arg0);
#pragma cplusplus reset

void fn_801399A4(void *arg0);

void fn_80139A00(void *arg0);

void fn_80139A8C(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer off
s32 fn_80139E24(void *arg0, void *arg1);
#pragma global_optimizer reset
void * fn_80139FE8(void *arg0);

#pragma dont_inline off

void fn_8013A0DC(void *arg0);

s32 fn_8013A11C(s32 arg0, s32 arg1);

#pragma push
#pragma scheduling 750
s32 fn_8013A178(void *arg0);
#pragma pop

void fn_8013A438(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8013A4F0(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
void * fn_8013A640(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013A6AC(s32 arg0, s32 arg1);

M2C_UNK fn_8013A478(void *arg0, s32 arg1);

void fn_8013A6B4(s32 arg0, s32 arg1);

void fn_8013A6BC(s32 arg0);

void fn_8013A6C4(s32 arg0, s32 arg1);

M2C_UNK fn_8013A560(void *arg0, s32 arg1);

void fn_8013A6CC(s32 arg0, s32 arg1);

M2C_UNK fn_8013A5D0(void *arg0, s32 arg1);

void fn_8013A6D4(s32 arg0, s32 arg1);

void fn_8013A6DC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_80400330[];
void * fn_8013A74C(void *arg0);

void fn_8013A810(void *arg0);
s32 fn_8013A790(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void fn_8013A7BC(s32 arg0, s32 arg1);
#pragma pop

void fn_8013A810(void *arg0);

void fn_8013A8F4(s32 arg0, s32 arg1);

M2C_UNK fn_8013A87C(void *arg0, s32 arg1);

void fn_8013A8FC(s32 arg0, s32 arg1);

void fn_8013A904(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_804004A0[];
void * fn_8013A974(void *arg0);

void fn_8013A9B8(s32 arg0);

void * fn_8013A9F8(s32 arg0);

#pragma push
#pragma dont_inline on
void fn_8013AA5C(void *arg0, s32 arg1);
#pragma pop

void * fn_8013AB4C(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8013ABBC(s32 arg0, s32 arg1);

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
#pragma push
#pragma opt_common_subs off
extern "C" void fn_8013AC4C(void *arg0);
#pragma pop
#pragma cplusplus reset

#pragma pop

s32 fn_8013B2D4(s32 arg0, s32 arg1);

s32 fn_8013B2EC(s32 arg0, s32 arg1);

#pragma push
#pragma cplusplus off
s32 fn_8013B304(void *arg0, s32 arg1);
#pragma pop

#pragma dont_inline on
M2C_UNK fn_8013B364(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013B3DC(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013B448(s32 arg0);

void fn_8013B450(s32 arg0, s32 arg1);

void fn_8013B458(s32 arg0, s32 arg1);

void fn_8013B460(s32 arg0);

void fn_8013B468(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8013B4D8(void *arg0);

s32 fn_8013B55C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013B5F0(void *arg0);

void * fn_8013B6CC(void *arg0);

void fn_8013B754(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8013B80C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013B884(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013B8F4(s32 arg0);

void fn_8013B8FC(s32 arg0, s32 arg1);

void fn_8013B904(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8013B974(void *arg0);

void * fn_8013BC1C(s32 arg0);

#pragma cplusplus on
extern "C" void fn_8013BC80(void *arg0);

#pragma push
#pragma opt_propagation off
extern "C" void fn_8013BD84(void *arg0);
#pragma pop

#pragma global_optimizer off
extern "C" void fn_8013BEE8(void *arg0);
#pragma global_optimizer reset
#pragma peephole reset

extern "C" void fn_8013C1D4(void *arg0, s32 arg1);

#pragma cplusplus reset

void * fn_8013C2F8(void *arg0, void *arg1, s32 arg2);

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void * fn_8013C36C(void *arg0, s32 arg1);

#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_8013C420(void *arg0);
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

s32 fn_8013CAEC(s32 arg0, s32 arg1);

s32 fn_8013CB04(s32 arg0, s32 arg1);

s32 fn_8013CB1C(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8013CB7C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013CBF4(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013CC60(s32 arg0);

void fn_8013CC68(s32 arg0, s32 arg1);

void fn_8013CC70(s32 arg0);

void fn_8013CC78(s32 arg0);

void fn_8013CC80(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8013CCF0(void *arg0);

#pragma global_optimizer on
void fn_8013CE0C(void *arg0);

#pragma global_optimizer off
void fn_8013D074(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer reset

void fn_8013D4C4(void *arg0);

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline on
extern "C" void fn_8013D62C(void *arg0,s32 arg1);
#pragma pop
#pragma cplusplus reset

s32 fn_8013D780(s32 arg0, s32 arg1);

s32 fn_8013D7B4(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8013D7E0(void *arg0);
#pragma cplusplus reset
void fn_8013D8CC(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8013D958(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013D9D0(s32 arg0);

void fn_8013D9D8(s32 arg0, s32 arg1);

void fn_8013D9E0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
#pragma opt_lifetimes on
#pragma cplusplus on
#pragma opt_lifetimes on
#pragma scheduling 750
extern "C" void * fn_8013DA50(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
s32 fn_8013DB50(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8013DBF4(void);

#pragma cplusplus on
extern "C" void fn_8013DBF8(void *arg0, s32 arg1);
#pragma cplusplus off
void * fn_8013DD10(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8013DD60(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013DDD8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013DE48(s32 arg0);

void fn_8013DE50(s32 arg0, s32 arg1);

void fn_8013DE58(s32 arg0);

void fn_8013DE60(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8013DED0(void *arg0);

s32 fn_8013DF20(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8013DFB4(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8013E01C(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013E094(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013E104(s32 arg0);

void fn_8013E10C(s32 arg0);

void fn_8013E114(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_8013E184(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8013E1E0(void *arg0, s32 arg1);
#pragma dont_inline off

s32 fn_8013E258(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma auto_inline off
void fn_8013E2EC(void *arg0, s32 arg1);
#pragma pop

void * fn_8013E36C(void *arg0);

void fn_8013E3C8(void);

#pragma global_optimizer off
void fn_8013E3CC(void *arg0);
#pragma global_optimizer reset
M2C_UNK fn_8013E640(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013E6B0(s32 arg0);

void fn_8013E6B8(void *arg0, s32 arg1);

void fn_8013E6C0(s32 arg0);

void fn_8013E6C8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma cplusplus on
#pragma fp_contract off
extern "C" void * fn_8013E738(void *arg0);
#pragma pop

void * fn_8013E79C(s32 arg0);

void * fn_8013E800(void *arg0, void *arg1, s32 arg2);

#pragma dont_inline on
#pragma cplusplus on
extern "C" M2C_UNK fn_8013E878(void *arg0, s32 arg1);

extern "C" s32 fn_8013F3E0(void *arg0, void *arg1);
extern "C" s32 fn_8013F544(void *arg0, void *arg1);
#pragma push
#pragma dont_inline off
extern "C" void fn_8013E914(void *arg0);
#pragma pop

#pragma cplusplus reset
#pragma dont_inline off

s32 fn_8013F3E0(void *arg0, void *arg1);

s32 fn_8013F544(void *arg0, void *arg1);

s32 fn_8013F5D0(s32 arg0, s32 arg1);

s32 fn_8013F5E8(s32 arg0, s32 arg1);

s32 fn_8013F600(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_8013F660(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_8013F6D8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8013F744(s32 arg0);

void fn_8013F74C(s32 arg0);

void fn_8013F754(s32 arg0);

void fn_8013F75C(void *arg0, s32 arg1, s32 arg2, s32 arg3);

static inline void *GetFF88Field80(void) {
    extern s32 lbl_8056FF88;
    return lbl_8056FF88 != 0 ? M2C_FIELD(*(void **) &lbl_8056FF88, void **, 0x80) : NULL;
}

void fn_8013F7CC(void);
#pragma opt_common_subs reset

void fn_8013F95C(void);

void * fn_8013FA10(void *arg0);

void fn_8013FC1C(s32 arg0);

void fn_8013FC78(void);

void fn_8013FC7C(void *arg0, s32 arg1);

s32 fn_8013FE0C(void *arg0);
#pragma dont_inline on

s32 fn_8013FFB8(void);

void * fn_8013FFC0(s32 arg0);

#pragma cplusplus on
extern "C" s32 fn_8001B354(void *,s32);
#pragma dont_inline off
extern "C" void fn_80140024(void *arg0,s32 arg1);
#pragma cplusplus reset
#pragma dont_inline reset

s32 fn_80140254(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_8014026C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

void * fn_80140420(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801404FC(void *arg0);
#pragma cplusplus reset
s32 fn_80140608(s32 arg0, s32 arg1);

s32 fn_80140620(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_80140680(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline on
M2C_UNK fn_801406F8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80140764(s32 arg0);

void fn_8014076C(s32 arg0);

void fn_80140774(s32 arg0);

void fn_8014077C(s32 arg0);

void fn_80140784(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801407F4(void *arg0);

#pragma cplusplus on
extern "C" void fn_80140850(void *arg0, s32 arg1);
#pragma cplusplus reset

s32 fn_8014092C(void);

void fn_801409AC(s32 arg0, s32 arg1);

M2C_UNK fn_80140934(void *arg0, s32 arg1);

void fn_801409B4(s32 arg0);

void fn_801409BC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern u8 lbl_804010A8[];
void * fn_80140A2C(void *arg0);

#pragma cplusplus on
extern "C" void fn_80140A70(void *arg0);
#pragma cplusplus reset

void fn_80140B5C(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80140BE8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80140C60(s32 arg0);

static inline void *GetTableEntry_80140C68(void *list, u32 index) {
    if (M2C_FIELD(list, void ***, 0x38) == NULL || index >= M2C_FIELD(list, u32 *, 0x3C)) {
        return NULL;
    }
    return M2C_FIELD(list, void ***, 0x38)[index];
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80140C68(void *arg0, s32 arg1, s32 arg2, void * __restrict arg3, s32 * __restrict arg4, s32 arg5);
#define CALL(f) ((void (*)(void *, s32, s32, s32 *)) (f))(arg0, arg1, arg2, arg4); break
#undef CALL
#pragma cplusplus reset
void * fn_80141A98(void *arg0);

void * fn_80141AE4(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_80141B3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma cplusplus on
#pragma global_optimizer off
#pragma use_lmw_stmw on
extern "C" s32 fn_80141BE0(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void * fn_80141EB0(void *arg0);

void * fn_80141F08(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_80141FBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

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
#pragma pop

extern "C" s32 fn_80142058(s32 arg0, void *arg1, s32 a2, s32 a3, s32 a4);
#pragma pop

#pragma use_lmw_stmw reset

void * fn_8014233C(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void * fn_801423C4(void *arg0, s32 arg1);

void fn_8014242C(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_80142478(void *arg0);
#pragma cplusplus reset

void fn_801424EC(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_80142588(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801428B4(const void *arg0,s16 *arg1,s16 *arg2,void *arg3);
#pragma cplusplus reset
void fn_80142AF8(void *arg0, void *arg1, s16 arg2, s32 arg3, s32 arg4);

s32 fn_80142D30(void *arg0, s16 arg1, s32 arg2);

s32 fn_80142D94(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

void fn_80143340(void *arg0);

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_common_subs off
s32 fn_8014342C(void *map,s16 *outX,s16 *outY,s16 centerX,s16 centerY,s16 width,s16 height,u32 mask,u32 flags);
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
extern "C" s32 fn_80143794(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset

void fn_80143EE0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s16 arg5, s32 arg6, s16 arg7, s16 arg8);
#pragma use_lmw_stmw reset

void fn_80143FE0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80144038(void *arg0);

s32 fn_80144150(void *arg0);

#pragma cplusplus on
extern "C" void fn_801441C0(void *arg0);
#pragma cplusplus reset

#pragma dont_inline off

s32 fn_80144228(void *arg0);

void fn_8014425C(s32 arg0, s32 arg1);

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
extern "C" s32 fn_80144264(s32 arg0, void *arg1);
#pragma pop
#pragma opt_lifetimes reset
#pragma cplusplus reset
void * fn_80144310(void *arg0, s32 arg1);

void fn_801443A0(s32 arg0);

void fn_801443A8(void *arg0);

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma global_optimizer off
void fn_801443AC(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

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
#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_lifetimes off
extern "C" void fn_80144624(void *arg0, void *arg1);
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
#pragma scheduling 7400
extern "C" s32 fn_80145118(const void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5);
#pragma scheduling reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8014525C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_801453A0(void *arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4, s16 arg5, s32 arg6);

#pragma cplusplus on
extern "C" void fn_8014549C(const void *arg0, const void *arg1, s16 *arg2, s16 *arg3);
#pragma cplusplus reset

#pragma use_lmw_stmw reset

void fn_801455C0(s32 arg0);

#pragma dont_inline on
void fn_801455C8(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_801455D0(void **arg0);

void fn_80145648(void *arg0);

s32 fn_80145660(void *arg0, void *arg1);

#pragma dont_inline on
void fn_80145804(void *arg0, void *arg1);
#pragma dont_inline reset

s32 fn_80145A5C(void *const *arg0, void *arg1);

s32 fn_80145AB0(void *const *arg0, s32 arg1);

s32 fn_80145AF0(void *const *arg0, s32 arg1);

#pragma use_lmw_stmw on
s32 fn_80145B7C(void *const *arg0, s32 arg1, s32 arg2, u32 arg3);
#pragma use_lmw_stmw reset

void fn_80145C34(void *arg0, s32 arg1);

void * fn_80145C70(void *arg0, s32 arg1);

M2C_UNK fn_80145CF0(void *arg0);

s32 fn_80145D54(void *arg0, s16 arg1, s16 arg2);

s32 fn_80145DE0(void *arg0, s16 *arg1, s16 *arg2);

s32 fn_80145E14(void *arg0, s16 *arg1, s16 *arg2);

void fn_80145E5C(void *arg0);


static inline u8 *GetMapCell80145F0C(void *map, s16 x, s16 y) {
    s32 fn_80142D30(void *, s16, s32);
    s32 n = fn_80142D30(map, x, y);
    if (n < 0 || n >= M2C_FIELD(map, s32 *, 0x48)) return NULL;
    return M2C_FIELD(map, u8 **, 0x4C) + n * 16;
}

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on
s32 fn_80145F0C(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
#pragma pop

M2C_UNK fn_80146250(void *arg0, void *arg1);

void * fn_80146298(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
M2C_UNK fn_80146308(void *arg0, s32 arg1);
#pragma pop

void fn_8014638C(void *arg0);

void fn_80146428(void);

void * fn_8014642C(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
M2C_UNK fn_801464A0(void *arg0, s32 arg1);

#pragma global_optimizer off
void fn_80146524(void *arg0);
#pragma global_optimizer reset

void * fn_80146690(void *arg0, s32 arg1, s32 arg2);

void * fn_80146714(void *arg0, s32 arg1);

#pragma push
#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80146798(void *arg0);
#pragma cplusplus reset
#pragma pop

void fn_80146C3C(void *arg0);

void * fn_80146C80(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
void * fn_80146CF4(void *arg0, s32 arg1);
#pragma pop

void fn_80146D78(void *arg0);

void * fn_80146E14(void *arg0, s32 arg1, s32 arg2);

void * fn_80146E88(void *arg0, s32 arg1);

void fn_80146F0C(void *arg0);

void * fn_80146FA8(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
void * fn_8014701C(void *arg0, s32 arg1);
#pragma pop

void fn_801470A0(void *arg0);

void * fn_80147138(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
void * fn_801471AC(void *arg0, s32 arg1);
#pragma pop

void fn_80147230(void *arg0);

void * fn_801472CC(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
void * fn_80147340(void *arg0, s32 arg1);

void fn_801473C4(void *arg0);

#pragma pop

void fn_8014748C(s32 arg0);

void fn_80147494(s32 arg0);

#pragma dont_inline on
void fn_8014749C(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_801474A4(s32 arg0, s32 arg1);

#pragma dont_inline on
void fn_801474AC(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_801474B4(s32 arg0);

void fn_801474BC(s32 arg0);

void fn_801474C4(s32 arg0, s32 arg1);

M2C_UNK fn_801474CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma auto_inline off
M2C_UNK fn_80147574(void *arg0, s32 arg1);
#pragma pop

void fn_801475F0(s32 arg0);

void * fn_801475F8(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
M2C_UNK fn_801476A0(s32 arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
#pragma push
#pragma opt_strength_reduction off
extern "C" void fn_80147734(void *arg0);
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801477F0(void *arg0);

#pragma cplusplus on
extern "C" void fn_8014781C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80147848(void *arg0);

#pragma cplusplus on
extern "C" void fn_80147880(void *arg0);
#pragma cplusplus reset

void * fn_801478F4(void *arg0, s32 arg1);

void fn_80147964(s32 arg0);

void * fn_8014796C(void *arg0);

void * fn_80147A28(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80147A80(void *arg0);
#pragma cplusplus reset

s32 fn_80147AE4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80147B04(void *arg0);

void fn_80147B8C(void *arg0);

void fn_80147C84(void *arg0);

void fn_80147DA0(void *arg0);

void * fn_80147DFC(void *arg0);

void * fn_80147E80(void *arg0, s32 arg1);

void fn_80147ED8(void *arg0);

void fn_80147F20(void *arg0);

#pragma push
#pragma cplusplus on
extern "C" void fn_80147FB0(void *arg0);
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void fn_80147FD4(void *arg0);
#pragma pop

#pragma push
#pragma cplusplus on
extern "C" void fn_80147FF8(void *arg0);
#pragma pop

void fn_8014801C(void);

void fn_80148020(void *arg0, void *arg1);

void fn_80148040(void *arg0);

s32 fn_80148070(void *arg0);

void fn_8014807C(void *arg0, void *arg1);

void fn_801480E4(void);

void fn_801480E8(void *arg0);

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
extern "C" void fn_80148220(void *self);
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

M2C_UNK fn_8014895C(void *arg0);

s32 fn_80148A1C(void *arg0, s32 arg1);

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

#pragma cplusplus reset

void fn_80148CE8(void *arg0);

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80148D34(void *arg0);
#pragma pop
#pragma cplusplus on
#pragma push
#pragma opt_propagation off
extern "C" void fn_801490C0(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_8014924C(void *arg0,s32 arg1,s32 arg2);
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma cplusplus on
extern "C" void fn_80149350(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

M2C_UNK fn_80149684(void *arg0);

#pragma opt_common_subs off
#pragma push
#pragma cplusplus on
extern "C" s32 fn_80149714(const void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop
#pragma opt_common_subs reset
extern u8 lbl_803F9958[];
extern f32 lbl_805724C0;