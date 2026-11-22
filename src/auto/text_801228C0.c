/* Functions from 0x801228C0 to 0x80122C74, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#pragma function_align 4
#include "common.h"
extern void *lbl_803FDD68[34];
extern void *lbl_803FDDF0[24];
extern void *lbl_803FDE50[24];
extern void *lbl_803FDEB0[22];
extern void *lbl_803FDF08[24];
extern void *lbl_803FDF68[58];
#pragma cplusplus off
M2C_UNK fn_803A1240(void *, void *, void *);
#pragma cplusplus reset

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
typedef struct { Vec4f_ED64 t[4][6]; Vec4f_ED64 seed; } PosTables_FC6F0;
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

static inline s32 ActorSubResRefFDC48(void *const *owner, s32 id) { return ActorSubResFDC48(*owner, id); }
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
    M2C_UNK fn_8019F2E8(s32, s32, s32);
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
    M2C_UNK fn_801C19C8(void *, s32);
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
#pragma push
#pragma cats on
#pragma opt_lifetimes off
void fn_800F0CA8(void *arg0, s32 arg1);
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma pop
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
#pragma optimization_level 3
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

s32 fn_800F6230(void *arg0, void *arg1, s32 arg2, s32 arg3);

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
#pragma opt_lifetimes off
void fn_800F732C(void *arg0, s32 arg1);
#pragma opt_lifetimes reset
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
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
#pragma opt_lifetimes on
void fn_800F8CE0(void *arg0);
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

#pragma scheduling 750
void fn_800FC6F0(void *arg0);
#pragma scheduling reset

#pragma push
#pragma opt_common_subs off
void fn_800FCB24(void *arg0, s32 arg1);
#pragma pop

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
void fn_800FED64(void *arg0, s32 arg1);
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
#pragma scheduling 7450
#pragma peephole off
#pragma opt_lifetimes off
void fn_80103ABC(s32 arg0, s32 arg1);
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
#pragma push
#pragma opt_dead_code off
void fn_80108E04(void *arg0);
#pragma pop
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

static inline u8 *GetSlot_8010C708(u32 n) {
    extern s32 lbl_8056FFBC;
    return (u8 *) M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x50), void **, 0x20) + n * 0x17C;
}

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
extern "C" s32 fn_8010E650(void *self, void *arg1, s32 arg2);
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
#pragma dont_inline off
#pragma inline all
#pragma inline_max_size 1000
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

#pragma pool_data off
void * fn_8011EEE8(void *arg0);
#pragma pool_data reset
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
#pragma opt_propagation off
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

#pragma cplusplus off
void * fn_801228C0(void *arg0);
#pragma cplusplus reset
void *fn_801228C0(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDF68);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDF68) + 0x38;
    return arg0;
}

#pragma cplusplus off
s32 fn_80122904(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80122AAC(void);
#pragma cplusplus reset
void fn_80122AAC(void) {
    M2C_UNK fn_801BC2B8();
    fn_801BC2B8();
}

#pragma cplusplus off
void * fn_80122AB0(void *arg0);
#pragma cplusplus reset
void *fn_80122AB0(void *arg0) {
    M2C_UNK fn_801978CC();
    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDEB0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDEB0) + 0x38;
    return arg0;
}

#pragma cplusplus off
void fn_80122AF4(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void * fn_80122B4C(void *arg0);
#pragma cplusplus reset
void *fn_80122B4C(void *arg0) {
    M2C_UNK fn_801963BC();
    fn_801963BC();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDF08);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDF08) + 0x38;
    return arg0;
}

#pragma cplusplus off
void fn_80122B90(void *arg0);
#pragma cplusplus reset
void fn_80122B90(void *arg0) {
    M2C_UNK fn_8019667C();
    void *temp_r3;

    fn_8019667C();
    if (Actor_IsKind(arg0, 0)) {
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) | 0x08000000);
    }
}

#pragma cplusplus off
void * fn_80122BE0(void *arg0);
#pragma cplusplus reset
void *fn_80122BE0(void *arg0) {
    M2C_UNK fn_8018C9F0();

    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDE50);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDE50) + 0x38;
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



void fn_80124F70(s32 arg0, s32 arg1);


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

/* pragma state of the code above reset to the defaults */
#pragma function_align reset
#pragma inline reset
#pragma inline reset
#pragma inline reset
#pragma inline reset
#pragma inline reset
#pragma inline_max_size reset
#pragma inline_max_size reset
#pragma inline_max_size reset
#pragma inline_max_size reset
#pragma inline_max_size reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma fp_contract reset
#pragma cats reset
#pragma cats reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma opt_lifetimes reset
#pragma peephole reset
#pragma peephole reset
#pragma peephole reset
#pragma peephole reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma auto_inline reset
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset
#pragma optimization_level reset
#pragma optimization_level reset
#pragma optimization_level reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma inline_depth reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma opt_common_subs reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma opt_aliasing reset
#pragma opt_loop_invariants reset
#pragma opt_loop_invariants reset
#pragma opt_dead_code reset
#pragma opt_dead_code reset
#pragma opt_dead_code reset
#pragma opt_dead_code reset
#pragma optimize_for_size reset
#pragma use_frame_pointer reset
#pragma pool_data reset
#pragma ANSI_alias reset
/* ---- functions from auto/text_80122C74.c (same original file: merged) ---- */


/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

typedef struct ActorPresetTable5 {
    ActorPreset t[5];
    s32 pad;
} ActorPresetTable5;

#pragma push
#pragma inline all
#pragma inline_max_size 1000

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

extern const ActorPresetTable5 lbl_803BDAA0[];

#pragma cplusplus on

#pragma cplusplus reset

static inline f32 ActorRatio40024_B(void *actor, f32 fallback) {
f32 fn_80381560(s32);

s32 max,current;
f32 denom,ratio;
max=M2C_FIELD(actor,s16*,0x6C);
if(max<=0) return fallback;
current=M2C_FIELD(actor,s16*,0x6E);
denom=fn_80381560(max);
ratio=fn_80381560(current)/denom;
if(ratio>1.0f) ratio=1.0f;
if(ratio<0.0f) ratio=0.0f;
return ratio;
}

#define ClampPos80142D94(v) (lbl_80572EB8 > (v) ? lbl_80572EB8 : (v))
#define RoundAway80142D94(v) ((v) < lbl_80572EB8 ? -(f32)fn_80223EB0(-(v)) : (f32)fn_80223EB0(v))

#pragma cplusplus on

extern "C" static inline void SelfApply255DC(void *self, void *actor) { M2C_FIELD(self, s32 *, 0x6C) = 1; M2C_FIELD(actor, s32 *, 0xF0) = M2C_FIELD(self, s32 *, 0x68); M2C_FIELD(actor, u32 *, 0xA4) |= 0x2000000; M2C_FIELD(actor, u32 *, 0xB0) |= 0x40; }

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

static inline void *FindObject_B(s32 id) {
    extern s32 lbl_8056FFBC;
    M2C_UNK fn_8019F2E8();
    return (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, id, 0);
}

static inline void Actor_Call19C8_B(void *arg0, s32 arg1) {
    M2C_UNK fn_801C19C8();
    fn_801C19C8(arg0, arg1);
}

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma inline all
#pragma inline_max_size 1000

#pragma pop

#pragma push
#pragma inline all
#pragma inline_max_size 1000

#pragma pop

    

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer off

#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma cats on
#pragma cplusplus on
extern "C" void fn_800F0CA8(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma fp_contract off

#pragma fp_contract reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma peephole off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus on
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off
#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma pop

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma global_optimizer off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off



#pragma push
#pragma dont_inline on

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma dont_inline on

#pragma dont_inline reset
#pragma use_lmw_stmw reset

#pragma push
#pragma opt_propagation off
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8

#pragma pop

#pragma push
#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma dont_inline on

#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma opt_lifetimes on
#pragma scheduling 750

#pragma scheduling reset
#pragma opt_common_subs reset
#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

static inline f32 F92E0Ratio_B(void *actor, f32 fallback) {
  f32 fn_80381560(s32);
  
  struct Cur800F92E0 { s32 value; } current;
  s32 max;
  f32 denom,ratio;
  max=M2C_FIELD(actor,s16*,0x6C);
  if(max<=0) return fallback;
  current.value=M2C_FIELD(actor,s16*,0x6E);
  denom=fn_80381560(max);
  ratio=fn_80381560(current.value)/denom;
 if(ratio>1.0f) ratio=1.0f;
 if(ratio<0.0f) ratio=0.0f;
 return ratio;
}
#pragma opt_propagation off

#pragma opt_propagation reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma use_lmw_stmw on

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma push
#pragma auto_inline off

#pragma scheduling off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma scheduling reset

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma dont_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off
#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma push
#pragma global_optimizer off
#pragma opt_aliasing on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma pop

#pragma push
#pragma auto_inline off

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma peephole on

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma opt_common_subs off
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma opt_common_subs off

#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_common_subs reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma cplusplus on
#pragma opt_common_subs off

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma opt_strength_reduction off
#pragma use_lmw_stmw on

#pragma dont_inline on

#pragma push
#pragma dont_inline off

#pragma pop
#pragma global_optimizer on
#pragma opt_propagation off
#pragma opt_propagation off

#pragma use_lmw_stmw reset
#pragma opt_strength_reduction reset

#pragma push
#pragma scheduling 604

#pragma scheduling 7455
#pragma scheduling reset
#pragma pop
#pragma push
#pragma dont_inline off
#pragma auto_inline on
#pragma global_optimizer on

#pragma pop
#pragma pop

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma opt_lifetimes reset
#pragma opt_loop_invariants reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma dont_inline on
#pragma global_optimizer off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma global_optimizer reset

#pragma push
#pragma auto_inline off

#pragma global_optimizer reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma scheduling reset

#pragma scheduling reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma global_optimizer on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma push
#pragma global_optimizer off

#pragma pop

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset

#pragma cplusplus on
#pragma scheduling 7450
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma scheduling reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma opt_propagation off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus reset

#pragma dont_inline on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma push
#pragma optimization_level 4
#pragma push
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma opt_dead_code on
#pragma peephole on

#pragma opt_dead_code on
#pragma peephole on
#pragma pop
#pragma global_optimizer reset

#pragma dont_inline on

#pragma push
#pragma auto_inline off

#pragma pop

#pragma use_lmw_stmw on

#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma opt_common_subs off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma push
#pragma opt_propagation off

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma opt_common_subs off

#pragma dont_inline on
#pragma opt_common_subs reset

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on
#pragma dont_inline on

#pragma dont_inline off
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline reset

#pragma cplusplus on

#pragma dont_inline off

#pragma dont_inline reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma global_optimizer off

#pragma pop

#pragma dont_inline on
#pragma dont_inline off

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma cplusplus on

#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma dont_inline on
#pragma global_optimizer off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma opt_common_subs off
#pragma opt_propagation off
#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma cplusplus reset

#pragma push
#pragma global_optimizer off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus reset

#pragma global_optimizer reset

#pragma global_optimizer on
#pragma use_frame_pointer off
#pragma opt_common_subs off

#pragma global_optimizer reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma global_optimizer on
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma global_optimizer reset

#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma auto_inline off
#pragma peephole off

#pragma peephole reset
#pragma auto_inline reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma fp_contract off

#pragma fp_contract reset

#pragma cplusplus on

#pragma cplusplus on

#pragma push
#pragma opt_common_subs off

#define OWN M2C_FIELD(arg0, void **, 0x4C)
#define OWNI M2C_FIELD(arg0, s32 *, 0x4C)
#undef OWN
#undef OWNI
#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma global_optimizer on
#pragma opt_common_subs off

#pragma pop

#pragma cplusplus off
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on
extern "C" void fn_80122C2C(void *arg0);

#pragma cplusplus off
const ActorPresetTable5 lbl_803BDAA0[1] = {{
    {{1000, 0, 0.0f, 0.0f, 550.0f, 0, 0},
     {2000, 0, 0.0f, 0.0f, 75.0f, 0, 0},
     {4000, 0, 0.0f, 500.0f, 650.0f, 0, 0},
     {5000, 0, 0.0f, 700.0f, 650.0f, 0, 0},
     {7000, 0, 0.0f, -300.0f, 600.0f, 0, 0}},
    0,
}};
#define tbl0 lbl_803BDAA0[0]
static const ActorPreset tbl1[52] = {
    {1002, 1, -30.0f, -50.0f, 15.0f, 0, 0x4000},
    {1003, 1, 40.0f, -30.0f, -15.0f, 0, 0x471C},
    {1001, 1, 0.0f, 17.5f, 80.0f, 0, 8192},
    {1004, 1, 0.0f, 0.0f, 10.0f, 0, 0x4000},
    {1008, 1, 0.0f, 25.0f, -90.0f, 0, 0},
    {1005, 1, -20.0f, -60.0f, -120.0f, 0, 3640},
    {1007, 1, 40.0f, -15.0f, 70.0f, 0, 0x4000},
    {1010, 1, 40.0f, -15.0f, 70.0f, 0, 0x4000},
    {1009, 1, -30.0f, 5.0f, 0.0f, 0, -0x11C7},
    {1013, 1, 0.0f, 105.0f, 36.0f, 0, 0x8000},
    {2000, 1, 0.0f, 11.0f, -2.0f, 0, 0},
    {2002, 1, -22.0f, 28.0f, -24.0f, 0, 0},
    {2005, 1, 0.0f, -3.0f, 12.0f, 0, -0x238E},
    {2006, 1, 0.0f, 10.0f, 16.0f, 0, -0x238E},
    {2007, 1, 0.0f, 29.0f, 16.0f, 0, -0x238E},
    {2008, 1, 0.0f, 42.0f, 15.0f, 0, -0x238E},
    {2009, 1, 0.0f, 35.0f, 4.0f, 0, -0x238E},
    {2003, 1, 0.0f, 8.0f, 12.0f, 0, -0x3555},
    {4000, 1, 0.0f, 0.0f, 0.0f, 0, 0},
    {4001, 1, 0.0f, -30.0f, -75.0f, 0, 0},
    {4003, 1, -30.0f, -25.5f, 48.0f, 0, 0},
    {4004, 1, 30.0f, -25.5f, 48.0f, 0, 0},
    {4010, 1, 0.0f, -40.0f, -130.0f, 0, 0},
    {4011, 1, 44.0f, -40.0f, -154.0f, 0, -0x2000},
    {4012, 1, 70.0f, -40.0f, 0.0f, 0, -0x3555},
    {4013, 1, 20.0f, -40.0f, 130.0f, 0, -0x7555},
    {4006, 1, 0.0f, -40.0f, 130.0f, 0, 0x8000},
    {4007, 1, -20.0f, -40.0f, 130.0f, 0, 0x871C},
    {4008, 1, -70.0f, -40.0f, 0.0f, 0, 0x3555},
    {4009, 1, -20.0f, -40.0f, -130.0f, 0, 8192},
    {4002, 1, 0.0f, 0.0f, 0.0f, 0, 0},
    {5000, 1, -10.0f, 610.0f, 50.0f, 0, 0},
    {5006, 1, -100.0f, -60.0f, 22.0f, 0, -0x4000},
    {5001, 1, 0.0f, -20.0f, 91.0f, 0, 0},
    {5003, 1, -10.0f, 50.0f, -79.0f, 0, -0x18E3},
    {5005, 1, -40.0f, 0.0f, 121.0f, 0, -0x18E3},
    {5002, 1, 10.0f, 50.0f, -79.0f, 0, 6371},
    {5004, 1, 40.0f, 0.0f, 121.0f, 0, 6371},
    {7000, 1, 0.0f, -33.0f, 30.0f, 0, 0},
    {7004, 1, -18.0f, -14.0f, -48.0f, 0, 8192},
    {7005, 1, -19.0f, -47.0f, -5.0f, 0, 0},
    {7006, 1, 50.0f, -15.0f, -20.0f, 0, -0x4000},
    {7001, 1, 18.0f, -14.0f, -48.0f, 0, -0x2000},
    {7002, 1, 19.0f, -47.0f, -6.0f, 0, 0},
    {7003, 1, -50.0f, -15.0f, -20.0f, 0, 0x4000},
    {7008, 1, 0.0f, -100.0f, 8.0f, 0, 0},
    {7007, 1, 0.0f, -100.0f, 8.0f, 0, 1820},
    {7010, 1, 60.0f, -30.0f, -18.0f, 0, 0},
    {7009, 1, -60.0f, -30.0f, -18.0f, 0, 1820},
    {7012, 1, 0.0f, 30.0f, 1.0f, 0, -0x2E38},
    {7011, 1, 0.0f, 30.0f, 1.0f, 0, 0x2E38},
    {7013, 1, 0.0f, 100.0f, 21.0f, 0, 0},
};
static const ActorPreset tbl2[1] = {{0, 0, 0.0f, 0.0f, 550.0f, 0, 0}};
static const ActorPreset tbl3[1] = {{0, 0, 0.0f, -10.0f, 0.0f, 0, 0}};
static const struct {
    f32 w[5][3];
    f32 pad;
} lbl_803BE118 = {{{6.0f,7.0f,8.0f},{5.0f,5.0f,5.0f},{3.0f,4.0f,5.0f},{7.0f,8.0f,9.0f},{60.0f,68.0f,76.0f}}, 0.0f};
static const f32 lbl_803BE158[4] = {30.0f,0.0f,100.0f,0.0f};
static const f32 lbl_803BE168[3][4] = {{0.0f,0.0f,77.0f,0.0f},{0.0f,0.0f,122.0f,0.0f},{0.0f,0.0f,168.0f,0.0f}};
#pragma cplusplus reset

#pragma fp_contract off
#pragma global_optimizer off
#pragma fp_contract off
#pragma global_optimizer off
#pragma opt_lifetimes off
#pragma opt_common_subs off
extern "C" void fn_80122C74(void *arg0) {
M2C_UNK fn_801AF97C(void*,s32); f32 fn_801AFD10(void*,void*,void*,s32,s32,s32);
M2C_UNK fn_801AF724(void*,s32,s32,s32,s32,f32,f32,f32);
u32 fn_801B2D10(void*,s32); void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801B3040(void*,s32,s32); M2C_UNK fn_801B444C(void*,s32,f32);
f32 fn_80377728(void*,void*);
M2C_UNK fn_8039EBA4(void*); M2C_UNK fn_8039E338(void*,void*,void*); M2C_UNK fn_8039E270(void*,void*);
extern s32 lbl_8056FFBC,lbl_8056FF88;
f32 mat[12]; union {f32 f[4]; s32 i[4];} v;
const u8 *points,*weights,*base=(const u8*)lbl_803BDAA0;
void **list; u32 count; void *manager; s32 resource; u32 i; void *actor;
void *owner,*entry,*table,*effect; u32 index; s32 region,key;
f32 c31,c30,c29,c28; f64 farLimit; f32 c26; f64 nearLimit; f32 c24,c23,c22,c21,value,height; f32 distance; f32 result;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0); list=(void**)(lbl_8056FFBC+0xBB4);
manager=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
if(!manager) return;
owner=M2C_FIELD(arg0,void**,0x4C); key=M2C_FIELD(arg0,s32*,0x60)+0x1B;
if(!M2C_FIELD(owner,void**,0x21C))resource=0;
else {
index=fn_801B2D10(owner,key);
table=M2C_FIELD(owner,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=NULL;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {if(!M2C_FIELD(entry,u8*,9))resource=0;else resource=M2C_FIELD(entry,s32*,4);} else resource=0;
}
fn_801AF97C(manager,0);
points=base+0x6C8; weights=base+0x678;
s32 p0=8,p1=0x18,p2=0x28;
c21=0.0700000003f;c24=0.5f;c22=M2C_FIELD(points,f32*,p0);c23=M2C_FIELD(points,f32*,p1);c26=M2C_FIELD(points,f32*,p2);
nearLimit=lbl_8056FF00;farLimit=lbl_8056FF08;c28=0.0500000007f;c21=0.0700000003f;c29=0.0f;c30=20.0f;c31=170.0f;
for(i=0;i<count;list++,i++){
actor=*list;
if(M2C_FIELD(arg0,u32*,0x60)==1){
fn_80377728((void*)(base+0x6B8),(u8*)actor+0xBC);
value=M2C_FIELD(weights,f32*,M2C_FIELD(arg0,s32*,0x60)*12);
value+=c21*fn_80377728((u8*)actor+0xBC,(void*)(base+0x6B8));
}else{
if((s8)lbl_8056FF04==0){lbl_8056FF04=1;lbl_8056FF00=nearLimit=c24*(c22+c23);}
if((s8)lbl_8056FF0C==0){lbl_8056FF0C=1;lbl_8056FF08=farLimit=c24*(c23+c26);}
height=M2C_FIELD(actor,f32*,0x264);
distance=fn_80377728((u8*)M2C_FIELD(arg0,void**,0x4C)+0xBC,(u8*)actor+0xBC)-height;
if(distance<(f32)nearLimit)region=0;else if(distance<(f32)farLimit)region=1;else region=2;
value=M2C_FIELD(weights,f32*,M2C_FIELD(arg0,s32*,0x60)*12+region*4);
value+=c28*fn_80377728((u8*)actor+0xBC,(void*)(points+region*16));
}
result=fn_801AFD10(manager,M2C_FIELD(arg0,void**,0x4C),actor,0,M2C_FIELD(arg0,s32*,0x60),1);
fn_801AF724(manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),M2C_FIELD(actor,s32*,0x90),0,1,value,result,0.0f);
if(M2C_FIELD(arg0,s32*,0x60)) fn_801B444C(actor,M2C_FIELD(arg0,s32*,0x60)+0x2773,value);
if(resource){
effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,M2C_FIELD(arg0,s32*,0x60)+0x2774,0);
if(effect){
M2C_FIELD(effect,f32*,0xFC)=value;
if(M2C_FIELD(actor,s32*,0x94)==2000 || M2C_FIELD(actor,s32*,0x94)==2001){
fn_8039EBA4(mat);
v.i[0]=0;v.i[1]=0;v.i[2]=0;v.i[3]=0;
v.f[0]=c29;v.f[1]=c30;v.f[2]=c31;
fn_8039E338(mat,mat,&v);fn_8039E270((u8*)effect+0x114,mat);
M2C_FIELD(effect,u32*,0xE8)|=2;
}else fn_801B3040(effect,M2C_FIELD(actor,s32*,0x90),-1);
}
}
}
}
#pragma opt_common_subs reset
#pragma opt_lifetimes reset
#pragma fp_contract reset
#pragma global_optimizer reset
#pragma fp_contract reset
#pragma global_optimizer reset
#pragma cplusplus reset

void fn_80123058(void) {
    fn_8018CEA4();
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_8012305C(void *arg0, s32 arg1) {
    if (arg1 == 0x30) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x13, 1, -1);
    }
}
#pragma dont_inline off
#pragma cplusplus reset

void *fn_80123088(void *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FDDF0);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FDDF0) + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x14);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_801230E4(void *arg0) {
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
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801231B4(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1A);
    fn_8018CD3C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801231FC(void *arg0) {
    M2C_UNK fn_80124678(void *);
    extern void *lbl_8056FF68;
    ActorVt *obj;
    void *p;
    s32 i;
    s32 n;

    p = arg0;
    for (i = 0; i < 5; i++) {
        obj = M2C_FIELD(p, ActorVt **, 0x88);
        if (obj != NULL && (M2C_FIELD(obj, u32 *, 4) & 0x08000000)) {
            if (obj != NULL) {
                obj->v11();
                M2C_FIELD(p, void **, 0x88) = NULL;
            }
        }
        p = (char *) p + 4;
    }
    if ((M2C_FIELD(lbl_8056FF68, s32 *, 0) == 1) && (M2C_FIELD(lbl_8056FF68, s32 *, 0xC) == 1) && (M2C_FIELD(arg0, u32 *, 0x60) == 4)) {
        n = M2C_FIELD(arg0, s32 *, 0x9C) + 1;
        M2C_FIELD(arg0, s32 *, 0x9C) = n;
        if (n == 0x31) {
            fn_80124678(arg0);
        }
    }
    fn_8018CEA4(arg0);
}
#pragma cplusplus reset
#pragma dont_inline off
#pragma push
#pragma optimization_level 4
/* fn_801232D4 (d8x): every role has its own variable (case 48 / case 49 suffixes, one `owner` per assignment); the
 * declaration order below was solved with the exact allocator simulator against the target's registers (first
 * declared = coloured first among the named locals). n48/actors48/slot48 stay one-member structs (late-numbered
 * webs), and `cnt=(u32)(s32)cnt;` keeps the self->0x60 load a named (low-numbered) node so the lbl_8056FFBC base is
 * coloured before it. No code is generated for any of this. */
void fn_801232D4(void *arg0,s32 event){
s32 fn_801C1A10(void*);
void fn_80124424(M2C_UNK,Vec4*);void fn_80124588(s32,s32);
M2C_UNK fn_801B3040(void*,s32,s32);
M2C_UNK fn_801B417C(s32,s32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_801B4100(s32,s32,s32);
M2C_UNK fn_8001B6A0(void*,s32,s32,s32,s32);
s32 fn_8039E0C4(f32,f32);
M2C_UNK fn_8039EBA4(void*);
M2C_UNK fn_8039E338(void*,void*,void*);
EffectStep232D4 steps[2];
f32 matrix[12];
EffectStep232D4 step;
Vec4 directionA,directionB;
UnkVec4_1045 position;
s32 variant49; s32 special; void *effect49; void *owner48; s32 nextVariant; void *owner48b; s32 anim48; u8 *slot49; void *owner49b; s32 kind49; void *manager; s32 check; s32 anim49; u32 total; s32 kind; s32 action; s32 kind48; void *owner49d; s32 variant48; u32 n49; void *lead; u32 i; void *owner49; void **actors49; s32 action49; u32 j; void *owner49c; void *actor48; void *actor49; s32 action48; struct {void **v;} actors48; struct {u8 *v;} slot48; struct {u32 v;} n48; void *self=arg0; u32 actorIndex; s32 res49; void *effect48; s32 res48; s32 resource; void *effect; u32 cnt; 
f32 value;
special=fn_801C1A10(M2C_FIELD(self,void**,0x4c))==1;
if(event==44)goto case44;
if(event==45)goto case45;
if(event==46)goto case46;
if(event==47)goto case47;
if(event==48)goto case48;
if(event==49)goto case49;
return;
case44:
kind=0x45;if(special)kind=0x43;
resource=ActorSubResFDC48(M2C_FIELD(self,void**,0x4c),kind);
effect=fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0x2710,0);
if(effect)fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);
resource=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind,1);
effect=fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0x271a,0);
if(effect){fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);M2C_FIELD(effect,u32*,0xe8)|=16;}
check=fn_801CC084(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0xbb4),s32*,0x94))==3;
if(!check)fn_80124588((s32)self,special);
fn_801B417C(M2C_FIELD(self,s32*,0x4c),0x29cc);return;
case45:
effect=(void*)fn_801B4334(M2C_FIELD(self,s32*,0x4c),0x271a);
if(effect){
M2C_FIELD(effect,u32*,0xe8)&=~16;
if(special)fn_8001B6A0((u8*)effect+0x14,-1,0,2,lbl_80572A5C);
fn_801B4074(M2C_FIELD(self,s32*,0x4c),0x271a,0x19a,1);
}return;
case46:
kind=0x45;if(special)kind=0x43;
if(special){fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x2710);fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x271a);}
resource=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind,2);
effect=fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0x2724,0);
if(effect)fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);
resource=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind,3);
effect=fn_801B3700(M2C_FIELD(self,void**,0x4c),resource,0x272e,0);
if(effect){fn_801B3040(effect,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);M2C_FIELD(effect,u32*,0xe8)|=16;}
action=0x3d;if(special)action=0x16;
fn_801B4100(M2C_FIELD(self,s32*,0x4c),action,0x190);
fn_801B4074(M2C_FIELD(self,s32*,0x4c),action,0x1a4,1);
fn_801B417C(M2C_FIELD(self,s32*,0x4c),0x29cc);return;
case47:
effect=(void*)fn_801B4334(M2C_FIELD(self,s32*,0x4c),0x272e);
if(effect){
M2C_FIELD(effect,u32*,0xe8)&=~16;
if(special)fn_8001B6A0((u8*)effect+0x14,-1,0,2,lbl_80572A60);
fn_801B4074(M2C_FIELD(self,s32*,0x4c),0x272e,0x1ae,1);
}return;
case48:
M2C_FIELD(self,s32*,0x9c)=0;
kind48=0x45;if(special)kind48=0x43;
anim48=0x46;if(special)anim48=0x44;
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x2710);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x271a);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x2724);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x272e);
res48=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind48,4);
effect48=fn_801B3700(M2C_FIELD(self,void**,0x4c),res48,0x2738,0);
if(effect48)fn_801B3040(effect48,M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0x90),-1);
if(special){fn_80124424((s32)self,&directionA);M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0xf0)=fn_8039E0C4(M2C_FIELD(&directionA,f32*,0),M2C_FIELD(&directionA,f32*,8));}
owner48=M2C_FIELD(self,void**,0x4c);M2C_FIELD(owner48,u32*,0xa4)|=0x2000000;M2C_FIELD(owner48,u32*,0xb0)|=0x40;
n48.v=M2C_FIELD(lbl_8056FFBC,u32*,0xbb0);actors48.v=(void**)(lbl_8056FFBC+0xbb4);
slot48.v=(u8*)self;i=0;variant48=0;
do{
nextVariant=variant48+1;actor48=actors48.v[i%n48.v];
steps[0].animation=GetActorAnimationA9B8(M2C_FIELD(self,void**,0x4c),anim48,(u8)variant48);
steps[0].effect=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind48,5);
steps[0].time=0.0f;steps[0].rate=0.0f;steps[0].mode=0;steps[0].scale=50.0f;steps[0].flags=0;
steps[1].animation=GetActorAnimationA9B8(M2C_FIELD(self,void**,0x4c),anim48,(u8)nextVariant);
steps[1].effect=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind48,6);
steps[1].time=10.0f;steps[1].rate=0.0f;steps[1].mode=1;
if(special)value=32.0f;else value=40.0f;steps[1].scale=value;
steps[1].flags=0;
effect48=fn_8001787C(0x124);if(effect48)effect48=fn_8011A4D4(effect48,M2C_FIELD(self,s32*,0x4c),actor48,i+0x4e20,0,i);
M2C_FIELD(slot48.v,void**,0x88)=effect48;
fn_8011A72C(effect48,steps,2);
M2C_FIELD(M2C_FIELD(slot48.v,void**,0x88),s32*,0xf8)=0xc350;
value=M2C_FIELD(actor48,f32*,0x298);fn_8011AFD0(M2C_FIELD(slot48.v,void**,0x88),value);
M2C_FIELD(M2C_FIELD(slot48.v,void**,0x88),u32*,0x50)|=4;
i++;variant48+=2;slot48.v+=4;
}while(i<4);
steps[0].animation=GetActorAnimationA9B8(M2C_FIELD(self,void**,0x4c),anim48,9);
steps[0].effect=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind48,6);
steps[0].time=60.0f;steps[0].rate=0.0f;steps[0].mode=1;
if(special)value=32.0f;else value=40.0f;steps[0].scale=value;
steps[0].flags=0;
effect48=fn_8001787C(0x124);
if(effect48){owner48b=M2C_FIELD(self,void**,0x4c);res48=GetActorEffectId17888(owner48b,kind48,8);effect48=fn_8011A4D4(effect48,(s32)owner48b,actors48.v[4%n48.v],0x4e24,res48,4);}
M2C_FIELD(self,void**,0x98)=effect48;fn_8011A72C(effect48,steps,1);
M2C_FIELD(M2C_FIELD(self,void**,0x98),s32*,0xf8)=0xc350;
fn_8011AFD0(M2C_FIELD(self,void**,0x98),M2C_FIELD(actors48.v[4%n48.v],f32*,0x298));
effect48=M2C_FIELD(self,void**,0x98);M2C_FIELD(effect48,s32*,0x100)=0x1b;M2C_FIELD(effect48,s32*,0x108)=1;
res48=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind48,9);M2C_FIELD(M2C_FIELD(self,void**,0x98),s32*,0xfc)=res48;
ActorVt_v44(M2C_FIELD(self,void**,0x4c),0x1a,1);
M2C_FIELD(M2C_FIELD(self,void**,0x98),s32*,0x104)=0xe;
action48=0x3d;if(special)action48=0x16;
fn_801B4100(M2C_FIELD(self,s32*,0x4c),action48,0x190);
fn_801B4100(M2C_FIELD(self,s32*,0x4c),action48,0x1a4);
fn_801B4074(M2C_FIELD(self,s32*,0x4c),action48,0x1b8,1);
fn_801B417C(M2C_FIELD(self,s32*,0x4c),0x29cc);return;
case49:
kind49=0x45;if(special)kind49=0x43;
anim49=0x46;if(special)anim49=0x44;
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x2710);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x271a);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x2724);
fn_801B3A84(M2C_FIELD(self,s32*,0x4c),0x272e);
if(special){fn_80124424((s32)self,&directionB);M2C_FIELD(M2C_FIELD(self,void**,0x4c),s32*,0xf0)=fn_8039E0C4(-M2C_FIELD(&directionB,f32*,0),-M2C_FIELD(&directionB,f32*,8));}
owner49=M2C_FIELD(self,void**,0x4c);M2C_FIELD(owner49,u32*,0xa4)|=0x2000000;M2C_FIELD(owner49,u32*,0xb0)|=0x40;
n49=M2C_FIELD(lbl_8056FFBC,u32*,0xbb0);actors49=(void**)(lbl_8056FFBC+0xbb4);cnt=M2C_FIELD(self,u32*,0x60);cnt=(u32)(s32)cnt;total=cnt+1;
slot49=(u8*)self;j=0;variant49=1;
for(;j<total;variant49+=2,slot49+=4,j++){
actorIndex=(j%n49)*4;actor49=M2C_FIELD(actors49,void**,actorIndex);
step.animation=GetActorAnimationA9B8(M2C_FIELD(self,void**,0x4c),anim49,(u8)variant49);
step.effect=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind49,6);
if(special)value=0.0f;else value=10.0f;step.time=value;
step.rate=0.0f;step.mode=1;step.scale=32.0f;step.flags=0;
effect49=fn_8001787C(0x124);
if(effect49){owner49b=M2C_FIELD(self,void**,0x4c);if((s32)j==0)res49=GetActorEffectId17888(owner49b,kind49,7);else res49=0;
effect49=fn_8011A4D4(effect49,(s32)owner49b,M2C_FIELD(actors49,void**,actorIndex),j+0x4e20,res49,M2C_FIELD(self,s32*,0x60));}
M2C_FIELD(slot49,void**,0x88)=effect49;fn_8011A72C(effect49,&step,1);
M2C_FIELD(M2C_FIELD(slot49,void**,0x88),s32*,0xf8)=0xc350;
value=M2C_FIELD(actor49,f32*,0x298);fn_8011AFD0(M2C_FIELD(slot49,void**,0x88),value);
M2C_FIELD(M2C_FIELD(slot49,void**,0x88),u32*,0x50)|=4;
}
effect49=M2C_FIELD(self,void**,0x88);M2C_FIELD(effect49,s32*,0x100)=0x19;M2C_FIELD(effect49,s32*,0x108)=1;
res49=GetActorEffectId17888(M2C_FIELD(self,void**,0x4c),kind49,9);
M2C_FIELD(M2C_FIELD(self,void**,0x88),s32*,0xfc)=res49;
M2C_FIELD(M2C_FIELD(self,void**,0x88),s32*,0x104)=total+9;
action49=0x3d;if(special)action49=0x16;
fn_801B4100(M2C_FIELD(self,s32*,0x4c),action49,0x190);
fn_801B4100(M2C_FIELD(self,s32*,0x4c),action49,0x1a4);
fn_801B4074(M2C_FIELD(self,s32*,0x4c),action49,0x1c2,1);
manager=M2C_FIELD(lbl_8056FFBC,void**,0xd40);if(manager)lead=M2C_FIELD(manager,void**,0);else lead=0;
effect49=(void*)fn_801B4334(M2C_FIELD(self,s32*,0x4c),action49);
if(lead&&effect49){
fn_801C8D28(lead);
position.x=M2C_FIELD(lead,f32*,0x29c);position.y=M2C_FIELD(lead,f32*,0x2a0);position.z=M2C_FIELD(lead,f32*,0x2a4);position.w=M2C_FIELD(lead,f32*,0x2a8);
if(!special)position.y-=159.0f;
owner49c=M2C_FIELD(self,void**,0x4c);
M2C_FIELD(owner49c,f32*,0xbc)=position.x;M2C_FIELD(owner49c,f32*,0xc0)=position.y;M2C_FIELD(owner49c,f32*,0xc4)=position.z;M2C_FIELD(owner49c,f32*,0xc8)=position.w;
M2C_FIELD(owner49c,u32*,0xa4)|=0x2000000;M2C_FIELD(owner49c,u32*,0xb0)|=0x40;
owner49d=M2C_FIELD(self,void**,0x4c);M2C_FIELD(owner49d,s32*,0xec)=0;M2C_FIELD(owner49d,s32*,0xf0)=0;M2C_FIELD(owner49d,s32*,0xf4)=0;
M2C_FIELD(owner49d,u32*,0xa4)|=0x2000000;M2C_FIELD(owner49d,u32*,0xb0)|=0x40;
fn_8039EBA4(matrix);fn_8039E338(matrix,matrix,&position);
M2C_FIELD(effect49,s32*,0x144)=0;fn_8039E270((u8*)effect49+0x114,matrix);M2C_FIELD(effect49,u32*,0xe8)|=2;
}
fn_801B417C(M2C_FIELD(self,s32*,0x4c),0x29cc);
}
#pragma pop

void fn_80124424(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;
    
    
    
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
        arg1->x = 0.0f;
        arg1->y = 0.0f;
        arg1->z = -1.0f;
        arg1->w = 1.0f;
    }
}

void fn_80124588(s32 arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    
    
    f32 temp_f31;
    f32 temp_f30 = 530.0f;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r3_2;

    temp_f31 = 300.0f;
    var_r29 = 0U;
    temp_r30 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
    while (var_r29 < temp_r30) {
        temp_r3 = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94));
        if ((temp_r3 != 0) && (temp_r3 != 3)) {
            if (arg1 != 0) {
                temp_r3_2 = *var_r31;
                M2C_FIELD(temp_r3_2, f32 *, 0xC0) = (f32) (M2C_FIELD(temp_r3_2, f32 *, 0xC0) + temp_f30);
            } else {
                temp_r3_2 = *var_r31;
                M2C_FIELD(temp_r3_2, f32 *, 0xC0) = (f32) (M2C_FIELD(temp_r3_2, f32 *, 0xC0) + temp_f31);
            }
            temp_r3_2 = *var_r31;
            M2C_FIELD(temp_r3_2, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(temp_r3_2, u32 *, 0xB0) |= 0x40;
        }
        var_r31++;
        var_r29++;
    }
}

M2C_UNK fn_80124678(void *arg0) {
s32 fn_801B4334(s32, s32);
M2C_UNK fn_8039E28C();
M2C_UNK fn_8039E338();
M2C_UNK fn_8039E270();
extern s32 lbl_8056FFBC;

f32 mat[12];
f32 a[4], b[4], c[4], d[4];
void *obj;
s32 type;
obj = (void *)fn_801B4334(M2C_FIELD(arg0,s32 *,0x4C),0x3D);
if (obj != NULL) {
fn_8039E28C(mat);
type = M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0xBB4),s32 *,0x94);
switch (type) {
case 2000: case 2001: case 2002: break;
case 2005: case 2006:
M2C_FIELD(a, s32 *, 8) = 0;
M2C_FIELD(a, s32 *, 0) = 0;
M2C_FIELD(a, s32 *, 4) = 0;
M2C_FIELD(a, s32 *, 12) = 0;
a[2] = -180.0f;
fn_8039E338(mat,mat,a);
break;
case 2007: case 2008:
M2C_FIELD(b, s32 *, 8) = 0;
M2C_FIELD(b, s32 *, 0) = 0;
M2C_FIELD(b, s32 *, 4) = 0;
M2C_FIELD(b, s32 *, 12) = 0;
b[2] = -280.0f;
fn_8039E338(mat,mat,b);
break;
case 2003: case 2009:
M2C_FIELD(c, s32 *, 8) = 0;
M2C_FIELD(c, s32 *, 0) = 0;
M2C_FIELD(c, s32 *, 4) = 0;
M2C_FIELD(c, s32 *, 12) = 0;
c[2] = -380.0f;
fn_8039E338(mat,mat,c);
break;
default:
M2C_FIELD(d, s32 *, 4) = 0;
M2C_FIELD(d, s32 *, 0) = 0;
M2C_FIELD(d, s32 *, 8) = 0;
M2C_FIELD(d, s32 *, 12) = 0;
d[1] = 140.0f;
fn_8039E338(mat,mat,d);
break;
}
fn_8039E270((u8 *)obj+0x114,mat);
M2C_FIELD(obj,s32 *,0xE8) |= 2;
}
}

void fn_801247D0(void) {

}

void *fn_801247D4(void *arg0) {
    M2C_UNK fn_8018D934();
    s32 fn_801C113C(void *);
    BOOL one;

    fn_8018D934(arg0);
    M2C_FIELD(arg0, void **, 0x10) = ((u8 *)lbl_803FDD68);
    M2C_FIELD(arg0, void **, 0x34) = ((u8 *)lbl_803FDD68) + 0x38;
    one = fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == 1;
    if (one) {
        M2C_FIELD(arg0, const void **, 0x68) = tbl0.t;
        M2C_FIELD(arg0, s32 *, 0x6C) = 5;
        M2C_FIELD(arg0, const void **, 0x70) = tbl1;
        M2C_FIELD(arg0, s32 *, 0x74) = 0x34;
        M2C_FIELD(arg0, const void **, 0x78) = tbl2;
        M2C_FIELD(arg0, const void **, 0x7C) = tbl3;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80124870(void *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1C);
    }
    fn_8018DC50(arg0);
}
#pragma cplusplus reset

#pragma push
#pragma auto_inline off
void fn_801248D0(void *arg0) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    u32 temp_r31;
    void **var_r30;
    u32 var_r29;
    void *temp_r28;
    s32 flag;

    flag = (fn_801CC084(M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4), s32 *, 0x94)) - 3) == 0;
    if (flag) {
        var_r29 = 0;
        temp_r31 = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0xBB0);
        var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r29 < temp_r31) {
            temp_r28 = *var_r30;
            flag = (fn_801CC084(M2C_FIELD(temp_r28, s32 *, 0x94)) - 3) == 0;
            if (!flag) {
                M2C_FIELD(temp_r28, s32 *, 0xB0) |= 1;
            }
            var_r30++;
            var_r29++;
        }
    }
}

void fn_80124978(void *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        fn_801248D0(arg0);
    }
}

#pragma pop

#pragma cplusplus on
extern "C" void fn_801249C0(void *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x1C, 1, -1);
    }
}

extern "C" void fn_80124A20(void *arg0) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_8018E66C(void *);
    s32 fn_80381544(f32);
    f32 fn_80381560(s32);
    f32 fn_8039DF9C(f32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_803BE198[][5];
    
    s32 xi;
    s32 zi;
    void **list;
    u32 count;
    void *obj;
    u32 i;
    void *actor;
    f32 distance;
    f32 base;
    f32 x;
    f32 z;
    f32 a;
    BOOL c;

    c = fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == 0;
    if (c) {
        M2C_FIELD(arg0, u32 *, 0x48) |= 0x20;
    }
    fn_8018E66C(arg0);
    c = fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == 1;
    if (c) return;
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    list = (void **) (lbl_8056FFBC + 0xBB4);
    if ((void *) lbl_8056FF88 != NULL) {
        obj = M2C_FIELD((void *) lbl_8056FF88, void **, 0x88);
    } else {
        obj = NULL;
    }
    if (obj == NULL) return;
    for (i = 0; i < count; list++, i++) {
        actor = *list;
        distance = fn_801AFD10(obj, M2C_FIELD(arg0, void **, 0x4C), actor, 1, 0, 1);
        xi = fn_80381544((70.0f + M2C_FIELD(actor, f32 *, 0xBC)) / 28.0f);
        if (xi > 4) xi = 4;
        if (xi < 0) xi = 0;
        zi = fn_80381544((70.0f + M2C_FIELD(actor, f32 *, 0xC4)) / 28.0f);
        if (zi > 4) zi = 4;
        if (zi < 0) zi = 0;
        base = lbl_803BE198[xi][zi];
        x = 28.0f * fn_80381560(xi) - 56.0f;
        z = 28.0f * fn_80381560(zi) - 56.0f;
        a = 0.0500000007f * fn_8039DF9C(x - M2C_FIELD(actor, f32 *, 0xBC), z - M2C_FIELD(actor, f32 *, 0xC4));
        fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 1, 1,
            base + a, distance, 0.0f);
        a = 0.0199999996f * fn_8039DF9C(M2C_FIELD(actor, f32 *, 0xBC), M2C_FIELD(actor, f32 *, 0xC4));
        fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(actor, s32 *, 0x90), 1, 1,
            82.0f + a, 0.0f, 0.0f);
    }
}

#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_80124CA0(void *arg0, s32 arg1) {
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
M2C_UNK fn_80124D18(void *arg0, s32 arg1) {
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
M2C_UNK fn_80124D88(void *arg0, s32 arg1) {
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
M2C_UNK fn_80124DF8(void *arg0, s32 arg1) {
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
M2C_UNK fn_80124E68(void *arg0, s32 arg1) {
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
M2C_UNK fn_80124ED8(void *arg0, s32 arg1) {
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

void fn_80124F48(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124CA0(void *, s32);
    fn_80124CA0((void *)(arg0 - 0x34), arg1);
}

#pragma dont_inline on
void fn_80124F50(s32 arg0) {
    void fn_80122AAC();
    fn_80122AAC(arg0 - 0x34);
}
#pragma dont_inline off

void fn_80124F58(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124D18(void *, s32);
    fn_80124D18((void *)(arg0 - 0x34), arg1);
}

void fn_80124F60(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124D88();
    fn_80124D88(arg0 - 0x34, arg1);
}

void fn_80124F68(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124DF8();
    fn_80124DF8(arg0 - 0x34, arg1);
}

void fn_80124F70(s32 arg0, s32 arg1) {
    void fn_8012305C(void *, s32);
    fn_8012305C((char *) arg0 - 0x34, arg1);
}

void fn_80124F78(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124E68();
    fn_80124E68(arg0 - 0x34, arg1);
}

void fn_80124F80(s32 arg0) {
    void fn_801232D4();
    fn_801232D4(arg0 - 0x34);
}

void fn_80124F88(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124ED8(void *, s32);
    fn_80124ED8((void *)(arg0 - 0x34), arg1);
}

void fn_80124F90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80125000();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80125000(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_80125000(void *arg0);

s32 fn_801250D4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer off
#pragma cplusplus on
/* fn_801255DC: the virtual call's argument 3 and the actor pointer loaded after it share one variable (the target
 * keeps the pointer in r4); the One55dc guard gives the constant a second reaching definition so the backend's
 * constant propagation does not dissolve the variable's first use. It folds away. */
typedef struct { s32 v; } W55dc; static inline W55dc One55dc(void) { W55dc w; w.v = 1; return w; }

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma pop

#pragma global_optimizer reset

#pragma global_optimizer reset

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

static inline void *MakeLast6108(void *arg0, s32 resId, void **list, u32 count) {
    void *owner; void *p;
    p=fn_8001787C(0x124);if(p){owner=M2C_FIELD(arg0, void **, 0x4C);p=fn_8011A4D4(p,(s32)owner,list[4%count],0x4E24,GetActorEffectId17888(owner,resId,9),4);}
    return p;
}

#pragma push

#define OWN M2C_FIELD(arg0, void **, 0x4C)
#define OWNI M2C_FIELD(arg0, s32 *, 0x4C)
#undef OWN
#undef OWNI
#pragma pop

#pragma cplusplus reset

#pragma push

#pragma pop

#define E(i) (*(u8 **)(*(u8 **)((u8 *)arg0 + 0xA4) + off))
#undef E

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma pool_data on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma global_optimizer on

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off
#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma push
#pragma opt_loop_invariants off

#pragma pop
#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma scheduling 750

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma opt_propagation off
#pragma ANSI_alias off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma opt_dead_code off

#pragma pop

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma push
#pragma opt_loop_invariants off

#pragma pop
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline on
#pragma global_optimizer off

#pragma dont_inline off
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off

#pragma dont_inline on
#pragma global_optimizer reset

#pragma dont_inline on
#pragma push
#pragma opt_propagation off

#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma push
#pragma cplusplus on
#pragma dont_inline off

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma global_optimizer off

#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus on
#pragma push
#pragma dont_inline on

#pragma opt_propagation off

#pragma opt_propagation reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus off
#pragma cplusplus off

#pragma global_optimizer off

#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus off

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma global_optimizer off

#pragma pop
#pragma push
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma push
#pragma cplusplus on
#pragma dont_inline off
#pragma global_optimizer on
#pragma opt_common_subs off

#pragma cplusplus off
#pragma cplusplus on
#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma push
#pragma cplusplus on
#pragma dont_inline off

#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on

#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma opt_propagation off

#pragma opt_propagation reset
#pragma opt_strength_reduction reset
#pragma opt_common_subs reset

#pragma cplusplus reset
#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline off

#pragma push
#pragma scheduling 750

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma dont_inline on

#pragma pop

#pragma push
#pragma auto_inline off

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
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
#pragma push
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma pop

#pragma push
#pragma cplusplus off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset
#pragma peephole reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer on

#pragma global_optimizer off

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer reset

#pragma cplusplus on
#pragma push
#pragma dont_inline off
#pragma auto_inline on

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on
#pragma opt_lifetimes on
#pragma cplusplus on
#pragma opt_lifetimes on
#pragma scheduling 750

#pragma scheduling reset
#pragma opt_lifetimes reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_lifetimes reset

#pragma cplusplus on

#pragma cplusplus off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline off

#pragma push
#pragma cplusplus on
#pragma fp_contract off

#pragma pop

#pragma dont_inline on
#pragma cplusplus on

#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus reset
#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma opt_common_subs reset

#pragma dont_inline on

#pragma cplusplus on

#pragma dont_inline off

#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#define CALL(f) ((void (*)(void *, s32, s32, s32 *)) (f))(arg0, arg1, arg2, arg4); break
#undef CALL
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma global_optimizer off
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma push
#pragma cplusplus on
#pragma global_optimizer off
#pragma push
#pragma inline all
#pragma inline_max_size 1000

#pragma pop

#pragma pop

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus on
#pragma scheduling 7400
#pragma push
#pragma scheduling 7400

#pragma pop
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma global_optimizer off

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
#pragma dont_inline off

#pragma cplusplus on
#pragma dont_inline off
#pragma cplusplus on
#pragma dont_inline off
#pragma opt_lifetimes off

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

#pragma scheduling reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset
#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline off
#pragma use_lmw_stmw on

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma push
#pragma global_optimizer off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus on
#pragma push
#pragma opt_strength_reduction off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma cplusplus on

#pragma pop

#pragma push
#pragma cplusplus on

#pragma pop

#pragma push
#pragma cplusplus on

#pragma pop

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

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma global_optimizer off

#pragma pop
#pragma cplusplus on
#pragma push
#pragma opt_propagation off

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma cplusplus on

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma global_optimizer reset

#pragma opt_common_subs off
#pragma push
#pragma cplusplus on

#pragma pop
#pragma opt_common_subs reset

/* two one-word constants (1.7f as raw words, passed in a GPR) that end this file's .sdata2 pool */
const s32 lbl_80572A5C = 0x3FD9999A;
const s32 lbl_80572A60 = 0x3FD9999A;

/* data (moved from auto_data/rodata_803BE198.c) */
#pragma cplusplus off
#pragma explicit_zero_data on
const f32 lbl_803BE198[5][5] = {
    { 28.0f, 28.0f, 28.0f, 28.0f, 28.0f },
    { 20.0f, 12.0f, 4.0f, 12.0f, 16.0f },
    { 20.0f, 8.0f, 4.0f, 8.0f, 16.0f },
    { 20.0f, 12.0f, 4.0f, 12.0f, 16.0f },
    { 24.0f, 24.0f, 24.0f, 24.0f, 24.0f }
};
#pragma explicit_zero_data reset
#pragma cplusplus reset

/* data (moved from auto_data/data_803FDAB0.c) */
#pragma cplusplus off
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_8018DF0C();
extern void fn_8018E5D4();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_80197A58();
extern void fn_80197B48();
extern void fn_80198658();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
#pragma explicit_zero_data on
void *lbl_803FDD68[34] = {
    0, 0, (void *)fn_80124ED8, (void *)fn_8018DF0C,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018E5D4,
    (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_8018DBE0, 0, 0,
    (void *)fn_80124F88, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80124870,
    (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C,
    (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80124978, (void *)fn_8010420C,
    (void *)fn_80104208, (void *)fn_80104204, (void *)fn_801249C0, (void *)fn_80104200,
    (void *)fn_80124A20, 0
};  /* 0x803FDD68 size 0x88 */
void *lbl_803FDDF0[24] = {
    0, 0, (void *)fn_80124E68, (void *)fn_801231FC,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0,
    (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_801230E4, 0, 0,
    (void *)fn_80124F78, (void *)fn_8019A3D0, (void *)fn_80124F80, (void *)fn_801231B4,
    (void *)fn_800F02DC, (void *)fn_801247D0, (void *)fn_8018D578, (void *)fn_801232D4
};  /* 0x803FDDF0 size 0x60 */
void *lbl_803FDE50[24] = {
    0, 0, (void *)fn_80124DF8, (void *)fn_80123058,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0,
    (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80122C2C, 0, 0,
    (void *)fn_80124F68, (void *)fn_8019A3D0, (void *)fn_80124F70, (void *)fn_8018CD3C,
    (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_80122C74, (void *)fn_8012305C
};  /* 0x803FDE50 size 0x60 */
void *lbl_803FDEB0[22] = {
    0, 0, (void *)fn_80124D88, (void *)fn_80197B48,
    (void *)fn_803ABC64, (void *)fn_80122AF4, (void *)fn_803ABC6C, (void *)fn_80198658,
    (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80197A08, 0, 0,
    (void *)fn_80124F60, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80197A58,
    (void *)fn_800F02DC, 0
};  /* 0x803FDEB0 size 0x58 */
void *lbl_803FDF08[24] = {
    0, 0, (void *)fn_80124D18, (void *)fn_803ABC60,
    (void *)fn_803ABC64, (void *)fn_80122B90, (void *)fn_803ABC6C, (void *)fn_80196964,
    (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80196500, 0, 0,
    (void *)fn_80124F58, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC,
    (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C
};  /* 0x803FDF08 size 0x60 */
void *lbl_803FDF68[58] = {
    0, 0, (void *)fn_80124CA0, (void *)fn_801A54E8,
    (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778,
    (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_801A47CC, 0, 0,
    (void *)fn_80124F48, (void *)fn_800F0478, (void *)fn_80124F50, (void *)fn_80122AAC,
    (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80122904,
    (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4,
    (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C,
    (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4,
    (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4,
    (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC,
    (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0,
    (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC,
    (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4,
    (void *)fn_800F054C, 0
};  /* 0x803FDF68 size 0xE8 */
#pragma explicit_zero_data reset
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
f32 lbl_8056FF00 = 0;
u8 lbl_8056FF04 = 0;
f32 lbl_8056FF08 = 0;
u8 lbl_8056FF0C = 0;
#pragma pop
