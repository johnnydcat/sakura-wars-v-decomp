/* Functions from 0x801836DC to 0x8019A0C4, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#pragma function_align 4
#include "common.h"

typedef struct A801A3494 { u32 tag; u32 flags; u8 pad08[8]; void *vt; u8 pad14[0x20]; void *sub; u8 pad38[0x200]; s32 unk238; u8 pad23C[0x290]; void **table; u32 count; } A801A3494;
typedef struct B801A3494 { u8 pad[0x4C]; u32 count; u8 *entries; } B801A3494;
typedef struct Obj80193AF0 { s32 id; u8 pad04[12]; u8 *vptr; u8 pad14[32]; u8 *stateVptr; u8 pad38[40]; s32 timer; f32 elapsed; } Obj80193AF0;
typedef struct Timer8019E710 { u32 pad; u32 flags; u8 pad08[0x58]; s32 timer; s32 first; s32 second; f32 elapsed; } Timer8019E710;
typedef struct ActorAAC28 { void *p; } ActorAAC28;

typedef const f32 F32C801C;
typedef struct VTable801C8D28 { u8 pad[0x60]; void (*call)(void *); } VTable801C8D28;
static inline u32 SdbEntry801C0458(s32 idx) {
    extern s32 lbl_8056FF68;
    return ((u32 *)lbl_8056FF68)[idx];
}
typedef struct Obj801C8D28 { u8 pad[0x10]; VTable801C8D28 *vt; } Obj801C8D28;
typedef void VOID;
typedef const void *Arg801A1444;
typedef const void *Arg801A64EC;
typedef void Ret801BC0DC;
typedef void Ret801C8D28;
typedef void Ret801C3E70;
typedef void Ret801BC2B8;
typedef void Ret801C548C;
typedef const void *Arg801C548C;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void SetSlotLow8019C804(u32 lo, s32 id) {
 extern s32 lbl_8056FF6C;
 extern s32 lbl_8056FF68;
 if(!lbl_8056FF6C){
 u32 *slot=&M2C_FIELD(lbl_8056FF68,u32*,(id+0xB0)*4);
 id=*slot;
 if(!lbl_8056FF6C)*slot=(id&~15)|(lo&15);
 }
}
#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void AdvanceMotion907C8(void *arg0, s32 offset) {
 extern void *lbl_8056FFC8;
 extern const f32 lbl_805733D8,lbl_805733E8;
 s32 fn_8036AF70(s32);
 M2C_UNK fn_8036AF3C(s32,f32);
 f32 delta,current,value,step;
 void *obj;
 obj=M2C_FIELD(arg0,void**,offset); if(obj) {
 delta=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805733D8 : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); current=M2C_FIELD(obj,f32*,0x4C);
 if(current+delta<((f32(*)(s32))fn_8036AF70)((s32)obj)-lbl_805733E8) {
 step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805733D8 : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); value=M2C_FIELD(M2C_FIELD(arg0,void**,offset),f32*,0x4C); value+=step;
 } else value=((f32(*)(s32))fn_8036AF70)(M2C_FIELD(arg0,s32*,offset))-lbl_805733E8;
 fn_8036AF3C(M2C_FIELD(arg0,s32*,offset),value);
 }

}
#pragma pop



void fn_801C319C(void *);
void fn_801C4808(void *);
void fn_801C2FA8(void *, s32, s32);
void fn_801A94AC(void *, s32);
s32 fn_8019CF60(void *, s32 *);
s32 fn_800E22B8(void);
void fn_800E22A0(void);
#pragma push
#pragma global_optimizer off
#pragma dont_inline off
static inline void ResetSlot_801C4808(s32 slot) {
 extern s32 lbl_8056FF6C, lbl_8056FF68;
 if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,slot*4)=0;
}
#pragma pop
static inline u32 CellFlags801C8958(const void *p) { return *(const u32 *)((const u8 *)p + 4); }
#define SWCALL_801C9A28 fn_801C9A28
typedef struct ActorTailAC8C0 { s32 state; f32 time; s32 unk4D4, unk4D8, unk4DC, unk4E0; f32 value; } ActorTailAC8C0;

#include "ActorSpawnVt.h"
void fn_8018609C(s32);
typedef const void *Arg801CD344;
s32 fn_801CD344(Arg801CD344, s32);
void *fn_801CC8E8(void *, void *, const char *, s32);
s32 fn_800116AC(void);
void fn_801CCE20(void *, s32, s32);
s32 fn_801CCFB4(void *, u32);
void *fn_8037CF7C(s32, s32);
M2C_UNK fn_8037EDD0(s32, s32, s32);
void *fn_800AF588(void *, void *, void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *, void *);
M2C_UNK fn_8001FB40(s32, s32, s32);
void fn_800B43DC(void *, s32, void *);
void fn_800B4614(void *, s32, void *);
void fn_801B3040(void *, s32, s32);
s32 fn_8019F208(void *, s32, s32);
s32 fn_8019F284(void *, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3630(void *, s32);
s32 fn_801A2CF0(void *, s32, s32, f32);
void fn_801A2FA0(void *, s32);
void fn_80193AB0(void *);
void fn_80193834(void *, s32, s32, s32);
s32 fn_801C1A50(void *, s32);
s32 fn_801CC724(s32);
void fn_801A2270(s32);
void *fn_8000D760(s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);
static inline s32 StageHasPending193BB0(void *stage) {
    s32 active=0;
    if(M2C_FIELD(stage,s32*,4)!=0 || M2C_FIELD(stage,s32*,8)!=0)active=1;
    return active;
}

typedef union Word801CE { s64 v; struct { s32 hi, lo; } i; } Word801CE;
typedef struct Pose801CE { f32 x, y, z, w; s32 flag; } Pose801CE;
s64 fn_803ADAB8(void *, s32);
extern const char lbl_803C4D3C[];
static inline s32 Match801CE(Word801CE *w, s32 a, s32 b, Word801CE *t3, Word801CE *t4) {
    s32 found = 0;
    t3->v = fn_803ADAB8((void *)w, (s32)(lbl_803C4D3C + 0x37));
    if (a == t3->i.lo) {
        t4->v = fn_803ADAB8((void *)w, (s32)(lbl_803C4D3C + 0x3B));
        if (b == t4->i.lo) {
            found = 1;
        }
    }
    return found;
}
extern const f64 lbl_80573940;
static inline f32 IntToFloat801CE(s32 value) {
    union { f64 d; u32 words[2]; } bits;
    bits.words[0] = 0x43300000;
    bits.words[1] = (u32)value ^ 0x80000000;
    return (f32)(bits.d - lbl_80573940);
}
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void *ResChunk85888(void *res, u32 index) {
    if (M2C_FIELD(res, void ***, 0x5C) == NULL || M2C_FIELD(res, u32 *, 0x54) <= index) return NULL;
    return M2C_FIELD(res, void ***, 0x5C)[index];
}
extern void *lbl_8056FFBC;
static inline void *StageEntry85888(s32 index) {
    void *stage = M2C_FIELD(lbl_8056FFBC, void * volatile *, 0x50);
    if (stage != NULL) return M2C_FIELD(stage, u8 **, 0x20) + index * 0x17C;
    return NULL;
}
static inline u32 Swap32_85888(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }
static inline u32 GetFlagsD1618(void *p) { return M2C_FIELD(p,u32*,4); }
static inline void AddFlagsD1618(void *p,u32 flags) { M2C_FIELD(p,u32*,4)|=flags; }
#pragma pop
typedef struct FlagsD1618 { u32 id; union { u32 value; struct { u32 hi:22; u32 active:1; u32 low:9; } bits; } flags; } FlagsD1618;
static inline void CameraSetPositionAB478(void *dst, f32 x, f32 y, f32 z) { M2C_FIELD(dst,f32*,0)=x;M2C_FIELD(dst,f32*,4)=y;M2C_FIELD(dst,f32*,8)=z; }
static inline void Update_ClearPending_8019E22C(void *p) {
    M2C_FIELD(p, u32 *, 4) &= ~2U;
}
typedef struct Scene83BF4 { u32 unk0, flags; u8 pad08[0x40]; s32 state; void *loader; s32 resource, secondary; void *child; u8 pad5C[8]; s32 unk64; u32 unk68; s32 unk6C; u8 pad70[0x28]; s32 handle98; u32 unk9C; s32 handleA0; } Scene83BF4;
typedef struct { s32 a, b, c; } S3_801AE0DC;
typedef struct NumConfigA3494 { u8 pad[0x4C]; u32 count; u8 *entries; } NumConfigA3494;
extern u8 lbl_80405F50[];
extern u8 lbl_804053F0[];
extern const f64 lbl_80573340;
static inline f32 SignedIntToFloat73340(s32 value) {
    union { f64 d; u32 words[2]; } bits;
    bits.words[0] = 0x43300000;
    bits.words[1] = (u32)value ^ 0x80000000;
    return (f32)(bits.d - lbl_80573340);
}
extern const f32 lbl_805734F8,lbl_805734FC;
extern const char lbl_803C25B8[];
extern const f32 lbl_805735E8;
typedef struct ActionState8EA3C { u8 pad0[0x48]; u32 flags; } ActionState8EA3C;

#pragma cplusplus on
extern "C" M2C_UNK fn_801C2A04(s32);
extern "C" M2C_UNK fn_801757AC(s32);
extern "C" void fn_801C2DEC(s32);
extern "C" void fn_8019DFC4(s32);
extern "C" s32 fn_801C2B50(void *);
extern "C" s32 fn_8016C93C(void *, u32, void *, void *, void *, void **, void **);
extern "C" void *fn_800B3FA8(void *);
extern "C" void fn_800B4068(void *, void *);
#pragma cplusplus reset
M2C_UNK fn_803ABC68();
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;
extern f32 lbl_805736C4;
extern const s32 lbl_803C22B0[16][7];
extern const char lbl_803C2470[];

typedef void ActorUpdateReturn;
static inline s32 Actor_LowRatio(void *p) {
extern const f32 lbl_80573860, lbl_80573830;
extern void *lbl_8056FFBC;
f32 fn_80381560(s32);
s32 n=M2C_FIELD(p,s16*,0x6C);
s32 value;
f32 max, ratio;
if(n<1)return 0;
value=M2C_FIELD(p,s16*,0x6E);
max=fn_80381560(n);
ratio=fn_80381560(value)/max;
if(ratio>lbl_80573860)ratio=lbl_80573860;
if(ratio<lbl_80573830)ratio=lbl_80573830;
return ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0xA8);
}
static inline f32 ScriptLerp855E0(f32 end, f32 start, f32 rate) { return (end - start) * rate + start; }
static inline u8 *ScriptElem855E0(u8 *base, u32 index) { return base + index; }
extern s8 lbl_8056FFD8;
extern s32 lbl_8056FFE0[2];
extern u8 lbl_80405310[];
extern const f32 lbl_80573310, lbl_80573314, lbl_80573318;
extern void *lbl_8056FF40;
extern const char lbl_803C21B0[];
s32 fn_801C128C(void *);
void fn_801A0DC8(s32,s32);
void fn_801A30D0(void *);
void fn_801AF97C(void *,s32);
void fn_8019CE94(void *,f32,f32);
void *fn_800A6B60(void);
void fn_800A40AC(void *, s32);
void fn_80184870(void *);
void fn_80184BB8(void *);
void fn_80184358(void *);
void fn_80184194(void *);
s32 fn_8036C3A0(void);
s32 fn_803738B4(void);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_801751E8(void *);
#pragma cplusplus on
extern "C" void fn_8019AA40(void *, s32);
extern "C" s32 fn_8019A894(void *);
extern "C" s32 fn_801B3688(const void *, s32);
extern "C" void fn_80191700(s32);
#pragma cplusplus reset
static inline void SoundRequest_Clear(void *p) { M2C_UNK fn_802A6B00(void *); if (p) fn_802A6B00(p); }
static inline s32 SoundRequest_Type(void *p, s32 id, s32 kind) { s32 fn_801A1444(Arg801A1444,s32); if(kind>=0) return kind; return fn_801A1444(p,id); }
s32 fn_80020690(s32,s32,s32);
s32 fn_800B065C(s32);
void *fn_800BE474(void *,u32);
void fn_80354900(s64);
s32 fn_801BA994(void *,s32);
void *fn_8001787C(s32);
void *fn_8014796C(void *,void *);
void *fn_80166244(s32);
void fn_80147AE4(void *,s32,s32,s32);
M2C_UNK fn_8001AEA4(void *,s32);
extern void *lbl_8056FFBC;
extern f32 lbl_805736C0, lbl_805736F8;
extern const f32 lbl_805736FC;
f32 fn_80381560(s32);
extern f32 lbl_8057360C;
static inline void *Actor_FindById(void *manager, u32 id) {
    u32 i, count = M2C_FIELD(manager,u32*,0x1C0);
    void *found = NULL;
    for (i = 0; i < count; i++) {
        void *p = M2C_FIELD((u8*)manager+i*4,void**,0x34);
        if (id == M2C_FIELD(p,u32*,0x90)) { found = p; break; }
    }
    return found;
}
static inline BOOL IsKind2To6(s32 kind) { BOOL r = 0; if (kind >= 2) { if (kind < 7) { r = 1; } } return r; }
static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }
static inline s32 Actor_CallB4(void *a, void *b) {
    void *vt = M2C_FIELD(a, void **, 0x10);
    vt = M2C_FIELD(vt, void **, 0xB4);
    return ((s32 (*)(void *, void *))vt)(a, b);
}
s32 fn_801B2D10(void *, s32);
static inline u8 *Motion_Seg(const void *set, u8 index) {
    if (index >= M2C_FIELD(set, u8 *, 8)) return NULL;
    return M2C_FIELD(set, u8 **, 0) + index * 0x28;
}
static inline u8 *Motion_Part(const void *set, u8 index) {
    if (index >= M2C_FIELD(set, u8 *, 9)) return NULL;
    return M2C_FIELD(set, u8 **, 4) + index * 12;
}
static inline void Model_SetParam(u8 *model, s32 i, f32 v) {
    M2C_UNK fn_8038DC5C(void *, s32, f32);
    fn_8038DC5C(model + 0x40, i, v);
}
static inline void Motion_SegApplyFloats(const void *actor, const void *seg) {
    s32 off;
    s32 i;
    if (M2C_FIELD(seg, s32 *, 0) != 0) {
        for (i = 0, off = 0; i < 2; i++, off += 4) {
            Model_SetParam(*(u8 **)seg, i, *(f32 *)(M2C_FIELD(actor, u8 **, 0x238) + off + 0x3A8));
        }
    }
}
static inline void *Actor_MotionEntry(const void *p, s32 id) {
    void *table;
    u32 index;
    if (!M2C_FIELD(p, void **, 0x21C)) return NULL;
    index = fn_801B2D10((void *)p, id);
    table = M2C_FIELD(p, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) return NULL;
    return M2C_FIELD(table, u8 **, 0x1C) + index * 12;
}
static inline void *Actor_SwapMotion(void *p, s32 id) {
    void *table;
    void *next;
    u32 index;
    void *list = M2C_FIELD(p, void **, 0x21C);
    M2C_FIELD(p, void **, 0x1C0) = M2C_FIELD(p, void **, 0x1BC);
    if (list == NULL) {
        next = NULL;
    } else {
        index = fn_801B2D10(p, id);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) next = NULL;
        else next = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
    }
    M2C_FIELD(p, void **, 0x1BC) = next;
    return M2C_FIELD(p, void **, 0x1BC);
}
static inline void *Actor_MotionRes(void *p, s32 id) {
    void *table;
    void *entry;
    void *result;
    u32 index;
    if (!M2C_FIELD(p, void **, 0x21C)) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 8) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 0);
        } else result = NULL;
    }
    return result;
}
static inline void *Actor_MotionResSecond(void *p, s32 id) {
    void *table, *entry, *result;
    u32 index;
    if (!M2C_FIELD(p, void **, 0x21C)) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 8) <= 1) result = NULL;
            else result = M2C_FIELD(entry, u8 **, 0) + 0x28;
        } else result = NULL;
    }
    return result;
}
static inline void Actor_SetMotionResource(void *p, void *resource, s32 flags) {
    M2C_FIELD(p,void**,0x398)=resource;
    M2C_FIELD(p,s32*,0x3B0)=flags;
}
static inline s32 Actor_ListAt(void *p, u32 n) {
    void *list = M2C_FIELD(p, void **, 0x220);
    if (M2C_FIELD(list, void **, 0x58) == NULL || M2C_FIELD(list, u32 *, 0x54) <= n) return 0;
    return M2C_FIELD(list, s32 **, 0x58)[n];
}
static inline void Actor_RoundHealth(void *p) {
 M2C_UNK fn_801BFED8(void*,s32);
 s16 divisor,hp,rem;
 divisor=M2C_FIELD(p,s16*,0x7E);
 hp=M2C_FIELD(p,s16*,0x7A);
 rem=hp%divisor;
 rem=(s16)(hp+(divisor-(rem?rem:divisor)));
 rem=rem/divisor;
 fn_801BFED8(p,(s16)(M2C_FIELD(p,s16*,0x7E)*rem));
}
static inline void *Actor_SubResource(void *p, s32 id) {
    void *table;
    void *entry;
    void *result;
    u32 index;
    if (!M2C_FIELD(p, void **, 0x21C)) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
        else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
        if (entry) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) result = NULL;
            else result = M2C_FIELD(entry, void **, 4);
        } else result = NULL;
    }
    return result;
}
static inline void Actor_SpawnAt(void *actor, void *res, s32 flags, f32 *mtx) {
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    M2C_UNK fn_8039E270(void *, s32);
    void *p = fn_801B3700(actor, res, -1, 0);
    if (p != NULL) {
        fn_801B3040(p, M2C_FIELD(actor, s32 *, 0x90), flags);
        fn_8039E270((u8 *) p + 0x114, (s32) mtx);
        M2C_FIELD(p, u32 *, 0xE8) |= 3;
    }
}
#pragma global_optimizer off
static inline u32 *ActorTargetCount96AF4(void *p) { return (u32*)((u8*)p+0xBB0); }
static inline void ActorTargetStorage96AF4(void *p,u32 **count,void ***list) { *count=(u32*)((u8*)p+0xBB0);*list=(void**)((u8*)p+0xBB4); }
#pragma global_optimizer reset
static inline void *Actor_LinkedObject(void *p) {
    void *q;
    q = M2C_FIELD(p, void **, 0x1BC);
    if (M2C_FIELD(q, u8 *, 8)) return M2C_FIELD(q, void **, 0);
    return NULL;
}
M2C_UNK fn_80362BB0();

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;
typedef struct RayCA56C { Vec4Copy start, delta; } RayCA56C;
typedef struct CapsuleCA56C { RayCA56C ray; f32 radius; } CapsuleCA56C;
static inline void Vec4Copy_Init(Vec4Copy *v, f32 x, f32 y, f32 z) {
((u32 *)v)[0]=0; ((u32 *)v)[1]=0; ((u32 *)v)[2]=0; ((u32 *)v)[3]=0;
v->x=x; v->y=y; v->z=z;
}
static inline void Vec4Copy_Set(Vec4Copy *v, f32 x, f32 y, f32 z, f32 w) {
v->x=x; v->y=y; v->z=z; v->w=w;
}

static inline void Vec4Copy_SetXYZ(Vec4Copy *v, f32 x, f32 y, f32 z) {
v->x=x; v->y=y; v->z=z;
}

static inline void Vec4Copy_SetPoint(Vec4Copy *v, f32 x, f32 y, f32 z) {
extern f32 lbl_805736D4;
v->x=x; v->y=y; v->z=z; v->w=lbl_805736D4;
}

typedef struct Pair8 {
    u32 unk0;
    u32 unk4;
} Pair8;
typedef struct PairOwner801B49EC {
    u8 pad[0x7B4];
    Pair8 pairs[9];
} PairOwner801B49EC;



typedef struct Big72 {
    u32 w[18];
} Big72;
typedef struct DrawQuad { u32 words[16]; } DrawQuad;

extern const DrawQuad lbl_803C4DF0;
M2C_UNK fn_8036AF3C(s32, f32);
M2C_UNK fn_8036AF68(s32, f32);
M2C_UNK fn_8036B39C(void *, f32);

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);
void fn_80198AD4(void *);
s32 *fn_801C116C(void *);
int abs(int);

void fn_800B4568(void *, u32);
void fn_800B469C(void *, u32);
M2C_UNK fn_801BF154(u8 *);
void fn_801A67E0(void *);
void fn_801B417C(void *, s32);

static inline BOOL Game_IsBusy(void) {
    extern void *lbl_8056FFBC;
    BOOL busy = FALSE;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
        busy = TRUE;
    }
    return busy;
}

static inline s16 RoundUpDiv(s16 val, s16 size) {
    s16 pad;
    s16 rem;

    pad = size;
    rem = val % size;
    if (rem != 0) {
        pad = rem;
    }
    return (s16) (val + (size - pad)) / size;
}

typedef struct EmbeddedAt14 {
    u8 pad[0x14];
    struct {
        u8 pad[0xD0];
    } sub;
} EmbeddedAt14;

typedef struct PosVelObj {
    u8 pad[0x94];
    f32 pos[2];
    u8 pad2[8];
    f32 vel[2];
    u8 pad3[0x1C];
    void *owner;
} PosVelObj;

typedef struct ReqA {
    s32 a, b, c, d, e, f, g, h;
} ReqA;

typedef struct ReqB {
    s32 a, b, c, d, e, f, g, h;
    f32 i;
} ReqB;

typedef struct Req {
    ReqA a;
    u8 pad[0x20];
    s32 type;
    ReqB b;
    u8 pad2[0x1C];
    s32 one;
} Req;

static inline s32 postReq(ReqA a, ReqB b) {
    s32 fn_800629C8(void *, void *, s32);
    Req req;

    req.a = a;
    req.type = 4;
    req.b = b;
    req.one = 1;
    return fn_800629C8(&req.b, &req.a, 0);
}

s32 fn_801BFF68(void *, s32);
s32 fn_80188764(void);
void fn_801882C0(void *);
void fn_80188148(void *);
void fn_8037EEDC(void *, s32, s32);
void fn_801CDF04(s32, f32);
M2C_UNK fn_801BFED8(void *, s32);

static inline void stopMotion(void *arg0, s32 motion) {
    M2C_UNK fn_8036AEF4(void *, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    extern const f32 lbl_80573674;
    void *temp_r5;
    s32 flags;

    temp_r5 = M2C_FIELD(arg0, void **, 0x1A8);
    if (temp_r5 == NULL) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(arg0, s32 *, 0x1E8) & 0x2C000000;
    fn_8036AEF4(temp_r5, motion);
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x1A8), lbl_80573674);
    flags = M2C_FIELD(arg0, s32 *, 0xB0);
    M2C_FIELD(arg0, f32 *, 0x1C8) = lbl_80573674;
    M2C_FIELD(arg0, f32 *, 0x1D0) = lbl_80573674;
    M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, s32 *, 0xB0) = flags | 0xC0;
}

static inline BOOL Actor_IsType0(s32 arg0) { s32 fn_801CC084(s32); return fn_801CC084(arg0) == 0; }
static inline BOOL Actor_IsType3(s32 arg0) { s32 fn_801CC084(s32); return fn_801CC084(arg0) == 3; }
static inline BOOL Actor_IsType1Or2(void *actor) {
    s32 fn_801CC084(s32);
    BOOL result = FALSE;
    if (fn_801CC084(M2C_FIELD(actor,s32*,0x94)) == 1 || fn_801CC084(M2C_FIELD(actor,s32*,0x94)) == 2) result = TRUE;
    return result;
}
static inline BOOL Actor_ChildFinished(void *child) {
    BOOL result = FALSE;
    if (M2C_FIELD(child,s32*,0x50) == 0 || (M2C_FIELD(child,u32*,4) & 0x08000000)) result = TRUE;
    return result;
}
static inline void Actor_MarkStarted(void *p) {
    M2C_FIELD(p,u32*,4) |= 0x20000000;
}

static inline s32 *Actor_TypeEntry(void *table, s32 id) {
    return table ? (s32 *)(M2C_FIELD(table,u8**,0x20) + id * 0x17C) : 0;
}
static inline BOOL Actor_TypeIsSet(s32 id) {
    return *Actor_TypeEntry(M2C_FIELD(lbl_8056FFBC,void**,0x50), id) != 0;
}

static inline BOOL isUnset(s32 arg0) {
    s32 fn_801CC084(s32);

    return fn_801CC084(arg0) == 0;
}

static inline void *World_FindPartner(void *self, u32 group) {
    extern void *lbl_8056FFBC;
    void *found = NULL;
    u32 n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
    void **list = (void **)((char *)lbl_8056FFBC + 0x228);
    u32 i;
    void *e;
    u32 flags;

    if (isUnset(M2C_FIELD(self, s32 *, 0x94))) {
        for (i = 0; i < n; i++, list++) {
            e = *list;
            if ((M2C_FIELD(e, u32 *, 0xA4) & 0x01000000) && isUnset(M2C_FIELD(e, s32 *, 0x94))
                && group == M2C_FIELD(e, u32 *, 0x454)) {
                flags = M2C_FIELD(e, u32 *, 0xAC);
                if (!(flags & 4) && !(flags & 8) && !(flags & 0x800) && !(flags & 0x1000)) {
                    found = e;
                    break;
                }
            }
        }
    } else {
        for (i = 0; i < n; i++, list++) {
            e = *list;
            if ((u32)(M2C_FIELD(e, s32 *, 0x94) - 3000) <= 4 && (M2C_FIELD(e, u32 *, 0xA4) & 0x01000000)
                && group == M2C_FIELD(e, u32 *, 0x454)) {
                found = e;
                break;
            }
        }
    }
    return found;
}

static inline BOOL Actor_IsBusyFlags(void *a) {
    u32 flags = M2C_FIELD(a, u32 *, 0xAC);
    if (flags & 4) return TRUE;
    if (flags & 8) return TRUE;
    if (flags & 0x800) return TRUE;
    if (flags & 0x1000) return TRUE;
    return FALSE;
}

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};
static inline void CameraAccumulatePositionAB478(void *dst, struct Quat step) {
 f32 x=M2C_FIELD(dst,f32*,0)+M2C_FIELD(&step,f32*,0);
 f32 y=M2C_FIELD(dst,f32*,4)+M2C_FIELD(&step,f32*,4);
 f32 z=M2C_FIELD(dst,f32*,8)+M2C_FIELD(&step,f32*,8);
 M2C_FIELD(dst,f32*,0)=x;M2C_FIELD(dst,f32*,4)=y;M2C_FIELD(dst,f32*,8)=z;
}
static inline void CameraAddPositionAB478(void *dst, const void *step) {
 f32 x=M2C_FIELD(dst,f32*,0)+M2C_FIELD(step,f32*,0);
 f32 y=M2C_FIELD(dst,f32*,4)+M2C_FIELD(step,f32*,4);
 f32 z=M2C_FIELD(dst,f32*,8)+M2C_FIELD(step,f32*,8);
 M2C_FIELD(dst,f32*,0)=x;M2C_FIELD(dst,f32*,4)=y;M2C_FIELD(dst,f32*,8)=z;
}
static inline void *LoadPtrA73DC(void *p) { return *(void **)p; }
struct V4 {
    f32 x, y, z, w;
};
typedef struct SphereC92AC { struct V4 center; f32 radius; } SphereC92AC;

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);
static inline void V4_Set(struct V4 *d, f32 x, f32 y, f32 z, f32 w) { d->x=x; d->y=y; d->z=z; d->w=w; }
static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }
static inline void V4_CopyFloatsOrdered(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;*(volatile f32 *)&d->x=x;*(volatile f32 *)&d->y=y;*(volatile f32 *)&d->z=z;*(volatile f32 *)&d->w=w; }
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }
static inline struct V4 V4_ScaleV(struct V4 a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(&a, f); }
static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }
static inline s32 WrapAngle801BEDF0(s32 v) {
    s32 lo = v & 0xFFFF;
    s32 a = (v >= 0) ? lo : (s32)(lo | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}
static inline s32 WrapAngleS16(s32 v) {
    s32 a = (s32)(s16)v;
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}
static inline s32 WrapAngleSplit(s32 v) {
    s32 a = (v >= 0) ? (s32)(u16)v : (s32)((u16)v | 0xFFFF0000);
    if (a >= 0x8000) {
        a -= 0xFFFF;
    } else if (a < -0x8000) {
        a += 0xFFFF;
    }
    return a;
}
s32 fn_8019F8C0(void *);
void fn_801A3434(u8 *);
M2C_UNK fn_80175CB0(s32, u8 *, s32);
s32 fn_801BDD0C();

static inline void Vi_SetFlag40(void) {
    M2C_UNK fn_80362BB0(s32);
    extern s32 lbl_805709A0;
    s32 p = lbl_805709A0;

    fn_80362BB0(p);
    M2C_FIELD(M2C_FIELD(p, void **, 0x120), s32 *, 0x10) |= 0x40;
}

static inline void Vi_ClearFlag40(void) {
    M2C_UNK fn_80362BB0(s32);
    extern s32 lbl_805709A0;
    s32 p = lbl_805709A0;

    fn_80362BB0(p);
    M2C_FIELD(M2C_FIELD(p, void **, 0x120), s32 *, 0x10) &= ~0x40;
}

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

static inline BOOL Actor_fn_801C113C_Is1(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 1;
}

static inline BOOL Actor_fn_801C113C_Is0(void *arg0) {
    s32 fn_801C113C(void *);

    return fn_801C113C(arg0) == 0;
}

void *fn_801B4334(void *, s32);
void *fn_801B437C(void *);

static inline void Actor_ResetMove(void *arg0) {
    void *actor = M2C_FIELD(arg0, void **, 0x4C);

    M2C_FIELD(actor, s32 *, 0xEC) = 0;
    M2C_FIELD(actor, s32 *, 0xF4) = 0;
    M2C_FIELD(actor, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, s32 *, 0xB0) |= 0x40;
}

static inline void Actor_SetScaleXYZW(void *actor, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(actor, f32 *, 0xC4) = z;
    M2C_FIELD(actor, f32 *, 0xC0) = y;
    M2C_FIELD(actor, f32 *, 0xBC) = x;
    M2C_FIELD(actor, f32 *, 0xC8) = w;
}

static inline void Actor_SetRotXYZ(void *actor, s32 x, s32 y, s32 z) {
    M2C_FIELD(actor, s32 *, 0xF4) = z;
    M2C_FIELD(actor, s32 *, 0xF0) = y;
    M2C_FIELD(actor, s32 *, 0xEC) = x;
}

static inline void Actor_MarkDirty(void *actor) {
    M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
}

static inline u32 GroupEntry(s32 id) {
    extern s32 lbl_8056FF68;
    return ((u32 *) lbl_8056FF68)[id + 0xB0];
}

#pragma cplusplus on
extern "C" void *fn_80095D1C(s32);
extern "C" s32 fn_801A60F4(void *);
extern "C" s32 fn_801B8264(void *,s32,void *);
extern "C" Ret801C8D28 fn_801C8D28(void *);
extern "C" void fn_8035F194(s32);
extern "C" void fn_8035F18C(s32);
extern "C" s32 fn_8035F1AC(s32,void *,void *,void *);
extern "C" void *fn_8007F9D4(void *,s32);
extern "C" void *fn_8007FA0C(void *,void *,s32);
extern "C" void *fn_801CE4B4(void *,u32);
extern "C" void *fn_801CE4DC(void *,s32);
extern "C" s32 fn_801CE60C(void *,s32,s32,void *);
extern "C" void *fn_8007F8AC(void *,s32);
extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8039E28C(s32);
extern "C" void fn_8039E338(void *,void *,void *);
extern "C" M2C_UNK fn_8039E3D0(s32,s32,void *);
extern "C" void fn_8039E2A8(s32,s32,void *);
extern "C" void fn_8039E6D0(void *,void *,void *,s32);
extern s32 lbl_805709A0;
extern const f32 lbl_80573930,lbl_80573934,lbl_80573964,lbl_80573968;
extern "C" void fn_801C02F0(void *,s32);
extern "C" s32 fn_801C0B18(const void *);
extern "C" void fn_801C19C8(void *,s32);
extern "C" void fn_801CBE8C(void *);
extern "C" M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
struct ReadyActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 IsReady();
};
extern "C" { static inline s32 ReadyActor_IsReady(void *p) { return ((ReadyActor *)p)->IsReady(); } }
struct ActorVt;
typedef void ActorDeltaReturn;
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *);
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(s32 arg); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual s32 v34(s32, s32, s32);
    virtual s32 v35(s32, s32); virtual s32 v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
};

#pragma push
#pragma dont_inline off
extern "C" { static inline void ActorCommand951B4(void *p,s32 command) { ((ActorVt*)p)->v18(command); } }
extern "C" { static inline void ActorFinish951B4(void *p) { ((ActorVt*)p)->v42(); } }
extern "C" { static inline void ActorUpdate22(void *p) { ((ActorVt*)p)->v22(); } }
extern "C" { static inline void ActorUpdate23(void *p) { ((ActorVt*)p)->v23(); } }
extern "C" { static inline s32 ActorCheck25(void *p) { return ((ActorVt*)p)->v25(); } }
extern "C" { static inline s32 ActorCheck31(void *p) { return ((ActorVt*)p)->v31(); } }
#pragma pop
#pragma push
#pragma dont_inline off
#pragma global_optimizer off
extern "C" { static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } }
#pragma pop
struct SelectVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual s32 v21();
    virtual void v22();
    virtual void v23(); virtual s32 v24(); virtual s32 v25(); virtual void v26();
    virtual s32 v27(); virtual s32 v28(); virtual s32 v29(); virtual s32 v30(s32 arg0, s32 arg1);
    virtual s32 v31(); virtual s32 v32(s32 arg0, s32 arg1);
    virtual s32 v33(s32 arg0, s32 arg1, s32 arg2);
virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
virtual void v42(); virtual s32 v43(void *);
};

struct PartnerVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual s32 CanPair(void *other, s32 a, s32 b);
};
extern "C" { static inline s32 Actor_CanPair(void *p, void *other) { return ((PartnerVt *) p)->CanPair(other, 0, 0); } }
struct PairVt548C {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual s32 v43(void *other);
    virtual void v44(); virtual s32 v45(void *other);
};
extern "C" { static inline s32 PairCheck548C(void *p, void *other) { return ((PairVt548C *)p)->v43(other); } }

extern "C" { static inline void Actor_v44(void *p, s32 a, s32 b, s32 c) { ((ActorVt *) p)->v44(a, b, c); }
static inline void Actor_v50(void *p) { ((ActorVt *) p)->v50(); }
static inline void Actor_v45(void *p, s32 arg) { ((ActorVt *) p)->v45(arg); }
static inline s32 Actor_v20(void *p) { return ((ActorVt *)p)->v20(); }
static inline void Actor_v19(void *p) { ((ActorVt *)p)->v19(); } }
extern "C" { static inline void Actor_v18(void *p, s32 arg) { ((ActorVt *) p)->v18(arg); } }
extern "C" { static inline s32 Actor_v39(void *p) { return ((ActorVt *) p)->v39(); } }
extern "C" { static inline s32 Actor_v36(void *p) { return ((ActorVt *) p)->v36(); } }

extern "C" { static inline void Actor_SetRotFrom(void *actor, const void *src) {
    M2C_FIELD(actor, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0);
    M2C_FIELD(actor, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(actor, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 8);
    M2C_FIELD(actor, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0xC);
    M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
}
static inline void Actor_SetPosFrom(void *actor, const void *src) {
    M2C_FIELD(actor, s32 *, 0xEC) = M2C_FIELD(src, s32 *, 0);
    M2C_FIELD(actor, s32 *, 0xF0) = M2C_FIELD(src, s32 *, 4);
    M2C_FIELD(actor, s32 *, 0xF4) = M2C_FIELD(src, s32 *, 8);
    M2C_FIELD(actor, s32 *, 0xF8) = M2C_FIELD(src, s32 *, 0xC);
    M2C_FIELD(actor, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(actor, u32 *, 0xB0) |= 0x40;
} }
struct FrameActor : ActorVt {
    u8 pad14[0x7A - 0x14];
    s16 unk7A;
    s16 unk7C;
    s16 unk7E;
};

static inline s16 RoundUpToMultiple(s16 value, s16 unit) {
    s16 rem = value % unit;

    return value + (unit - (rem != 0 ? rem : unit));
}

struct ClipObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg0);
};

extern "C" void fn_801C16CC(ActorVt *arg0, s32 arg1);
extern "C" M2C_UNK fn_80175CA0(s32, void *, s32, s32);
extern "C" M2C_UNK fn_80143794(void *, u8 *, s32, s32, s32);
extern "C" s32 fn_801866F0(void *, s32);

static inline s32 ActorHasFlag10(const void *arg0) {
    return M2C_FIELD(arg0, const s32 *, 0xAC) & 0x10;
}

static inline s32 ActorHasFlag100(const void *arg0) {
    return M2C_FIELD(arg0, const s32 *, 0xAC) & 0x100;
}

static inline s32 Unk0Ready(void) {
    extern void *lbl_8056FFBC;
    s32 var_r3;

    s32 inner;

    var_r3 = 0;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0) != 0) {
        inner = 0;
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
            inner = 1;
        }
        if (inner == 0) {
            var_r3 = 1;
        }
    }
    return var_r3;
}

static inline f32 Lerp(f32 from, f32 to, f32 t) {
    return t * (to - from) + from;
}

struct ChildVt {
    u8 pad[4];
    virtual void s0();
    virtual void s1(s32 arg);
    virtual void s2();
    virtual void s3(s32 arg0, s32 arg1);
    virtual void s4();
    virtual void s5();
    virtual void s6(s32 arg);
};

extern "C" s32 fn_80381544(f32);
extern "C" M2C_UNK fn_8039E270(void *, s32);
extern "C" M2C_UNK fn_801C19FC(s32);
extern "C" void fn_801ACBC8(void *);
extern "C" void fn_801ACBDC(void *);
extern "C" Ret801C8D28 fn_801C8D28(void *);

static inline s32 ScaleToInt(f32 value) {
    extern const f32 lbl_80573924;

    return fn_80381544(lbl_80573924 * value);
}

static inline void *GetUnk88(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
}

s32 fn_80161720(void *, s32);

static inline s32 InRange(s32 value, s32 min, s32 max) {
    if (value < min) {
        return 0;
    }
    if (value > max) {
        return 0;
    }
    return 1;
}

static inline s32 IsAtIndex(void *arg0, s32 arg1) {
    s32 state;

    if (M2C_FIELD(arg0, s32 *, 0x198) == 0) {
        return 0;
    }
    state = M2C_FIELD(arg0, s32 *, 0x4C);
    if (!(0 <= state && state <= 2)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x48) == fn_80161720(arg0, arg1);
}

static inline void *GetUnk88Unk90(void) {
    return M2C_FIELD(GetUnk88(), void **, 0x90);
}

static inline void *GetUnk9C(void) {
    extern void *lbl_8056FF88;

    return lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
}

static inline void *GetUnk68(void) {
    extern void *lbl_8056FFC8;

    return lbl_8056FFC8 != NULL ? M2C_FIELD(lbl_8056FFC8, void **, 0x68) : NULL;
}

struct ObjBase {
    u8 pad[0x10];
};

struct DelObj : ObjBase {
    virtual ~DelObj();
};

struct ListObj {
    virtual ~ListObj();
};

struct ObjBase4 {
    u8 pad[4];
};

struct DelObj4 : ObjBase4 {
    virtual ~DelObj4();
};

struct ObjBaseC {
    u8 pad[0xC];
};

struct DelObjC : ObjBaseC {
    virtual ~DelObjC();
};

struct StateObj {
    virtual void v00();
    virtual void SetState(s32 state);
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

struct StateBase34 {
    u8 pad[0x34];
};

struct StateActor : StateBase34, StateObj {
};

struct SubObj {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32 arg); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg);
};

struct TrackObj {
    u8 pad[4];
    virtual ~TrackObj();
    virtual void v01(); virtual void v02();
    virtual void v03(s32 arg0, s32 arg1);
    virtual void v04(); virtual void v05();
    virtual void v06(s32 arg);
};

extern "C" M2C_UNK fn_8000ECA8(const char *, ...);

extern "C" M2C_UNK fn_800121F0(s32);
extern "C" void *fn_8019F2E8(void *, s32, s32);
extern "C" s32 fn_8019F364(void *, s32);
extern "C" void fn_801B4214(void *, s32);

struct Vt10Obj {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
};

struct VtActionSelector : Vt10Obj {
    virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void v0F(); virtual void v10(); virtual void v11();
    virtual s32 CanSelect(s32);
    virtual u32 SelectCost(s32);
    virtual s32 SelectScore(u32, s32);
};

struct Vt10Actor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D();
    virtual s32 v1E(s32 arg0, s32 arg1);
    virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual s32 v21(s32 arg0, s32 arg1, s32 arg2);
    virtual void v22();
    virtual s32 v23(s32 arg0, s32 arg1);
};

extern "C" s32 fn_801CC084(s32);
static inline bool Unit_IsType0(void *unit) { return fn_801CC084(M2C_FIELD(unit, s32 *, 0x94)) == 0; }
static inline bool Unit_IsCount1(void *unit) { return Actor_IsOne(unit) != 0; }
struct VtStageUnit {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
};
struct WrapVt10Actor { u8 pad[0x10]; Vt10Actor obj; };
struct WrapVtStage { u8 pad[0x10]; VtStageUnit obj; };
struct VtStateC { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(s32 arg); };
struct WrapState34 { u8 pad[0x34]; VtStateC obj; };
struct VtStateC0 { virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(s32 arg); };
struct VtState0 { virtual void v00(); virtual void v01(s32 arg); virtual void v02(); virtual void v03(); };
struct WrapState0 { u8 pad[0x34]; VtState0 obj; };
#pragma push
#pragma dont_inline off
#pragma always_inline on
struct LoaderStageActor : VtStageUnit { virtual void *v2E(); };
extern "C" {
static inline void LoaderSetState191A08(void *p,s32 state) { ((StateHolder*)p)->state.SetState(state); }
static inline void LoaderDestroy191A08(void *p) { ((Vt10Obj*)p)->v0B(); }
static inline void LoaderNotify191A08(void *p,s32 state) { ((VtStageUnit*)p)->v12(state); }
static inline void LoaderStart191A08(void *p) { ((VtStageUnit*)p)->v2A(); }
static inline u32 &ActorTargetCountRef96AF4(void *p) { return M2C_FIELD(p,u32*,0xBB0); }
static inline void ActorBegin96AF4(void *p) { ((VtStageUnit*)p)->v16(); }
static inline void ActorDelete96AF4(void *p) { ((Vt10Obj*)p)->v03(); }
static inline void *LoaderChild191A08(void *p) { return ((LoaderStageActor*)p)->v2E(); }
}
#pragma pop
struct VtHitActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A();
    virtual s32 CanHit(void *other);
};
struct VtCmdActor {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A();
    virtual s32 v1B();
    virtual s32 v1C();
    virtual s32 v1D();
    virtual s32 v1E(s32 arg0, s32 arg1);
    virtual s32 v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual s32 v21(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v22(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v23(s32 arg0, s32 arg1);
    virtual void v24();
    virtual s32 v25(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v26(s32 arg0, s32 arg1, s32 arg2);
};
extern "C" { static inline s32 Actor_CanHit(void *self, void *other) { return ((VtHitActor *)self)->CanHit(other); } }

struct FlagObj {
    u8 pad[4];
    u32 flag31 : 1;
    u32 flag30 : 1;
    u32 flag29 : 1;
};

struct SubNode {
    u8 pad[0x14];
    SubObj sub;
    u8 pad2[0xF4 - 0x1C];
    SubNode *next;
};

struct UpdateObj {
    virtual void v00();
    virtual void v01();
    virtual void v02(s32 arg);
};
#pragma cplusplus reset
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
static inline s32 VariantToInt801A(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}
#pragma push
#pragma dont_inline off
static inline void VariantRelease(void **slot) {
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
if(slot) {
void *obj=*slot;
if(obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0);
}
}
#pragma pop


void fn_801BE33C();
void fn_8019EF7C();


void fn_801836DC(s32 arg0) {
    M2C_UNK fn_801831A8(s32);
    fn_801831A8(arg0 - 4);
}

void fn_801836E4(s32 arg0) {
    M2C_UNK fn_801830B4(s32);
    fn_801830B4(arg0 - 0x2C0);
}

#pragma global_optimizer on
#pragma opt_common_subs off
void *fn_801836EC(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    s32 fn_800A4098(void *, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    void fn_80184C34(s32);
    extern u8 lbl_80405078[];
    extern u8 lbl_803E7620[];
    extern u8 lbl_80404780[];
    extern u8 lbl_80404D58[];
    extern u8 lbl_80403CB8[];
    extern u8 lbl_80404270[];
    extern u8 lbl_80403F68[];
    extern const char lbl_803C1FE0[];
    extern s32 lbl_8056FF38;
    void *mgr;
    void *p;
    s32 parent;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32)arg0 + 0x34, (s32)arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405078;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80405078 + 0x38;
    M2C_FIELD(arg0, u32 *, 0) = 0x53564553;
    lbl_8056FF38 = (s32)arg0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = -1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x4) = 0;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x8) = 0;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0xC) = 0;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x18) = 0;
    mgr = fn_800A6B60();
    if (!mgr) goto success;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80404780;
        M2C_FIELD(p, void **, 4) = lbl_80404780 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x80) = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80404D58;
        M2C_FIELD(p, void **, 4) = lbl_80404D58 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x84) = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80403CB8;
        M2C_FIELD(p, void **, 4) = lbl_80403CB8 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x88) = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80404270;
        M2C_FIELD(p, void **, 4) = lbl_80404270 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x8C) = fn_800A4098(mgr, p))) goto fail;

    p = fn_8000D760(0x18);
    if (p) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(p, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)p + 4, parent);
        M2C_FIELD(p, void **, 0) = lbl_80403F68;
        M2C_FIELD(p, void **, 4) = lbl_80403F68 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x90) = fn_800A4098(mgr, p))) goto fail;

success:
    if (mgr) M2C_FIELD(mgr, void **, 0x40) = (void *)fn_80184C34;
    fn_8000ECA8(lbl_803C1FE0);
    return arg0;
fail:
    fn_8000ED4C((char *)lbl_803C1FE0 + 0x1A);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return arg0;
}
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_800A40AC(void *, s32);
extern "C" void fn_80184870(void *);
extern "C" void fn_80184BB8(void *);
extern "C" void fn_80184358(void *);
extern "C" void fn_80184194(void *);
extern "C" M2C_UNK fn_8037D388(s32,s32,s32);
extern "C" void fn_80183A30(void *arg0) {
extern const char lbl_803C1FE0[];
extern s32 lbl_8056FF38;
DelObj *obj;
s32 handle;
u8 *p;
void *manager;
s32 i;
obj=M2C_FIELD(arg0,DelObj**,0x58);
if(obj) {delete obj;M2C_FIELD(arg0,s32*,0x58)=0;}
obj=M2C_FIELD(arg0,DelObj**,0x70);
if(obj) {delete obj;M2C_FIELD(arg0,s32*,0x70)=0;}
obj=M2C_FIELD(arg0,DelObj**,0x74);
if(obj) {delete obj;M2C_FIELD(arg0,s32*,0x74)=0;}
handle=M2C_FIELD(arg0,s32*,0x78);
if(handle) {fn_8037D388(fn_8036C3A0(),handle,0);M2C_FIELD(arg0,s32*,0x78)=0;}
handle=M2C_FIELD(arg0,s32*,0x7C);
if(handle) {fn_8037D388(fn_803738B4(),handle,0);M2C_FIELD(arg0,s32*,0x7C)=0;}
fn_80184870(arg0);fn_80184BB8(arg0);fn_80184358(arg0);fn_80184194(arg0);
manager=fn_800A6B60();
M2C_FIELD(manager,u32*,0x18)&=0xF10F7FFF;
p=(u8*)arg0;i=0;
do {s32 item=M2C_FIELD(p,s32*,0x80);if(item)fn_800A40AC(manager,item);i++;p+=4;}while(i<5);
ActorVt *child=M2C_FIELD(arg0,ActorVt**,0x4C);
if(child){child->v11();M2C_FIELD(arg0,s32*,0x4C)=0;}
lbl_8056FF38=0;
fn_8000ECA8(lbl_803C1FE0+0x46);
M2C_FIELD(arg0,u32*,0x18)|=0x80000000;
}

#pragma cplusplus reset
void fn_80183BF4(Scene83BF4 *arg0) {
void *fn_801CC8E8(void *,void *,const char *,s32);
void fn_801CCE20(void *,s32,s32);
char *fn_801CD0D8(u32);
s32 fn_80010EB0();
void fn_80184E94(void *,void *);
s32 fn_80184268(void *,s32,s32);
s32 fn_800C5DE0(void *,s32);
void fn_800C7938(void *,s32);
void fn_8019EEBC(void *);
void *fn_80095D1C(s32);
void fn_80202730();
void fn_800C53A8(void *,f32);
void *fn_800A3CB4(void *,s32);
extern s32 lbl_8056FFA0;
extern void *lbl_8056FFC8;
extern f32 lbl_805732F0;
void *p;
s32 handle;
M2C_FIELD(lbl_8056FFBC,s32*,0x18)=0;
fn_80184870(arg0);
switch(arg0->state) {
case 1:
p=fn_8001787C(0x58);
if(p) p=fn_801CC8E8(p,arg0,fn_801CD0D8(M2C_FIELD(lbl_8056FF68,u32*,0)),(s32)lbl_8056FFBC+0x1C);
arg0->loader=p;
if(!p) goto fail;
fn_801CCE20(arg0->loader,fn_80010EB0(),0);
M2C_FIELD(arg0->loader,s32*,0x50)=1;
arg0->state++;
case 2:
p=arg0->loader;
if(!(M2C_FIELD(p,u32*,4)&0x80000000)) {
arg0->resource=M2C_FIELD(p,s32*,0x3C);
fn_80184E94(arg0,(void*)arg0->resource);
fn_80184268(arg0,arg0->resource,(s32)lbl_8056FFBC+0x1C);
p=arg0->loader;
if(p) {
#pragma cplusplus on
((ReadyActor*)p)->v11();
#pragma cplusplus reset
arg0->loader=0;
}
arg0->state=6;
} break;
case 3:
p=fn_8001787C(0x58);
if(p) p=fn_801CC8E8(p,arg0,fn_801CD0D8(M2C_FIELD(lbl_8056FF68,u32*,0)),(s32)lbl_8056FFBC+0x1C);
arg0->loader=p;
if(!p) goto fail;
fn_801CCE20(p,lbl_8056FFA0,0);
M2C_FIELD(arg0->loader,s32*,0x50)=1;
arg0->state++;
case 4:
p=arg0->loader;
if(M2C_FIELD(p,u32*,4)&0x80000000) break;
arg0->secondary=M2C_FIELD(p,s32*,0x3C);
if(!fn_800C5DE0(arg0->child,arg0->secondary)) goto fail;
fn_800C7938(arg0->child,arg0->unk6C);
p=arg0->loader;
if(p) {
#pragma cplusplus on
((ReadyActor*)p)->v11();
#pragma cplusplus reset
arg0->loader=0;
}
arg0->state++;
case 5:
if(M2C_FIELD(arg0->child,u32*,4)&0x20000000) {
M2C_FIELD(lbl_8056FFBC,s32*,0xC)=1;
#pragma cplusplus on
((StateObj*)((u8*)arg0+0x34))->SetState(4);
#pragma cplusplus reset
arg0->state++;
} break;
case 7:
M2C_FIELD(lbl_8056FFBC,s32*,0xC)=0;
fn_80184358(arg0);
arg0->unk64=0;
fn_8019EEBC(M2C_FIELD(lbl_8056FFC8,void**,0x64));
if(fn_80095D1C(0x1003)) fn_80202730();
arg0->state=0;
break;
}
p=arg0->child;
if(p) {
if(arg0->flags&1) M2C_FIELD(p,u32*,4)&=~0x10000000;
else M2C_FIELD(p,u32*,4)|=0x10000000;
fn_800C53A8(arg0->child,lbl_805732F0);
}
handle=arg0->handle98;
if(handle) {
p=fn_800A3CB4(fn_800A6B60(),handle);
if(p && M2C_FIELD(p,s32*,0x38)<=0) M2C_FIELD(p,s32*,0x38)++;
}
handle=arg0->handleA0;
if(handle) {
p=fn_800A3CB4(fn_800A6B60(),handle);
if(p && M2C_FIELD(p,s32*,0x38)<=0) M2C_FIELD(p,s32*,0x38)++;
}
return;
fail:
handle=arg0->resource;
if(handle) {
fn_8037D388(fn_80010EB0(),handle,0);
arg0->resource=0;
}
p=arg0->loader;
if(p) {
#pragma cplusplus on
((ReadyActor*)p)->v11();
#pragma cplusplus reset
arg0->loader=0;
}
arg0->state=0;
}

void fn_80183F94(void *arg0) {
    void fn_800C5698(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp != 0 && !(M2C_FIELD(arg0, s32 *, 4) & 2)) {
        fn_800C5698(temp);
    }
}

void fn_80183FB8(void *arg0) {
    void *fn_800A3CB4(void *, s32);
    void *fn_800A6B60(void);
    void fn_800C58A4(s32);
    s32 temp;
    void *obj;

    temp = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp != 0) {
        fn_800C58A4(temp);
    }
    if (M2C_FIELD(arg0, s32 *, 0xA0) != 0) {
        obj = fn_800A6B60();
        if (fn_800A3CB4(obj, M2C_FIELD(arg0, s32 *, 0xA0)) == NULL) {
            M2C_FIELD(arg0, s32 *, 0x48) = 7;
        }
    }
}

s32 fn_8018401C(void *arg0,s32 arg1) {
 extern const char lbl_803C1FE0[];
 extern void *lbl_8056FFBC;
 void *fn_800A6B60(void);
 void *fn_800A3CB4(void *,s32);
 s32 fn_800A3B20(void *,s32,s32,s32);
 s32 fn_800A3B68(void *,s32,const char *,s32,s32);
 M2C_UNK fn_800A6B68(void *,s32,s32);
 M2C_UNK fn_8037D0E8(void *,M2C_UNK);
 Variant v;
 s32 result; void *manager; s32 temp; void *entry; void *obj; s32 count;
 manager=fn_800A6B60();
 if(manager) {
 M2C_FIELD(arg0,s32 *,0x94)=0;
 temp=fn_800A3B20(manager,arg1,0,0);M2C_FIELD(arg0,s32 *,0x94)=temp;
 if(temp) {
 temp=fn_800A3B68(manager,temp,lbl_803C1FE0+0x5C,1,0);M2C_FIELD(arg0,s32 *,0x98)=temp;
 if(temp) {
 entry=fn_800A3CB4(manager,temp);
 if(entry) {
 if(M2C_FIELD(entry,s32 *,0x38)<=0) M2C_FIELD(entry,s32 *,0x38)+=1;
 fn_800A6B68(&v,1,5);
 if(v.type==0) result=v.value.i;
 else if(v.type==1) result=(s32)v.value.f;
 else result=0;
 if(&v.obj!=NULL) {obj=v.obj; if(obj) {count=M2C_FIELD(obj,s32 *,8)-1;M2C_FIELD(obj,s32 *,8)=count;if(count==0) fn_8037D0E8(obj,0);}}
 if(result==0) {M2C_FIELD(entry,u32 *,4)|=0x1000;M2C_FIELD(lbl_8056FFBC,u32 *,0x18)|=1;}
 else M2C_FIELD(entry,u32 *,4)&=~0x1000;
 return 1;
 } } }
 }
 return 0;
}

void fn_80184194(void *arg0) {
    void *fn_800A6B60(void);
    void fn_800A3CDC(void *, s32);
    void fn_800A3B60(void *, s32);
    extern void *lbl_8056FFBC;
    void *obj;
    s32 temp;

    obj = fn_800A6B60();
    temp = M2C_FIELD(arg0, s32 *, 0x98);
    if (temp != 0) {
        fn_800A3CDC(obj, temp);
        M2C_FIELD(arg0, s32 *, 0x98) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x94);
    if (temp != 0) {
        fn_800A3B60(obj, temp);
        M2C_FIELD(arg0, s32 *, 0x94) = 0;
    }
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x4C) = 0;
}

void fn_8018420C(void *arg0) {
    void *fn_800A3CB4(void *, s32);
    void *fn_800A6B60(void);
    void *obj;
    void *temp_r3;

    obj = fn_800A6B60();
    if (obj != NULL && M2C_FIELD(arg0, s32 *, 0x94) != 0) {
        temp_r3 = fn_800A3CB4(obj, M2C_FIELD(arg0, s32 *, 0x98));
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, s32 *, 4) |= 0x1000;
        }
    }
}

s32 fn_80184268(void *arg0, s32 arg1, s32 arg2) {
    extern const char lbl_803C1FE0[];
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    s32 fn_800A3B20(void *, s32, s32, s32);
    s32 fn_800A3B68(void *, s32, const char *, s32, s32);
    void *obj;
    s32 temp;
    void *entry;

    obj = fn_800A6B60();
    if (obj != NULL) {
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
        temp = fn_800A3B20(obj, arg1, 0, arg2);
        M2C_FIELD(arg0, s32 *, 0x9C) = temp;
        if (temp != 0) {
            temp = fn_800A3B68(obj, temp, lbl_803C1FE0 + 0x5C, 1, 0);
            M2C_FIELD(arg0, s32 *, 0xA0) = temp;
            if (temp != 0) {
                entry = fn_800A3CB4(obj, temp);
                if (entry != NULL) {
                    if (M2C_FIELD(entry, s32 *, 0x38) <= 0) {
                        M2C_FIELD(entry, s32 *, 0x38) += 1;
                    }
                    M2C_FIELD(entry, u32 *, 4) |= 0x1000;
                    M2C_FIELD(arg0, s32 *, 0x64) = 1;
                    return 1;
                }
            }
        }
    }
    return 0;
}

void fn_80184358(void *arg0) {
    void *fn_800A6B60(void);
    void fn_800A3CDC(void *, s32);
    void fn_800A3B60(void *, s32);
    M2C_UNK fn_8037D388(s32, s32, s32);
    s32 fn_80010EB0(void);
    extern s32 lbl_8056FFA0;
    void *obj;
    s32 temp;
    s32 temp2;

    obj = fn_800A6B60();
    temp = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp != 0) {
        fn_800A3CDC(obj, temp);
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x9C);
    if (temp != 0) {
        fn_800A3B60(obj, temp);
        M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp != 0) {
        fn_8037D388(lbl_8056FFA0, temp, 0);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    temp2 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp2 != 0) {
        fn_8037D388(fn_80010EB0(), temp2, 0);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}

#pragma push
#pragma global_optimizer off
void fn_80184408(void *arg0, u32 arg1) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68, lbl_8056FF6C;
    void fn_80184BB8(void *);
    void *p, *q;
    switch (arg1) {
    case 2:
        if (M2C_FIELD(lbl_8056FFBC,s32*,0x10)==2 && lbl_8056FF6C==0)
            M2C_FIELD(lbl_8056FF68,s32*,0x2A8)=1;
        break;
    case 3:
        fn_80184BB8(arg0);
        M2C_FIELD(arg0,s32*,0x48)=7;
        break;
    case 6: M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=2; break;
    case 30: case 31: case 32: case 33: case 34:
        q=lbl_8056FFBC;
        p=M2C_FIELD(q,void**,0x68);
        if (p && !(M2C_FIELD(p,u32*,0xAC)&0x20))
            M2C_FIELD(q,u32*,0x18)|=4;
        break;
    case 9:
        q=lbl_8056FFBC;
        p=M2C_FIELD(q,void**,0x68);
        if (p && (!(M2C_FIELD(p,u32*,0xAC)&0x20) || (M2C_FIELD(p,u32*,0xAC)&0x100)))
            M2C_FIELD(q,u32*,0x18)|=8;
        break;
    case 40: case 41: case 42: case 43: case 44: M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x10; break;
    case 14:
        if (lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x2A8)=0;
        break;
    case 15: M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x20; break;
    case 50: case 51: case 52: case 53: case 54: M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x40; break;
    case 60: case 61: case 62: case 63: case 64: M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x80; break;
    case 21: M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x100; break;
    case 79: case 80: case 81: case 82: case 83: M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x200; break;
    }
}
#pragma pop
void fn_80184590(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
 void *fn_8000D760(s32);
 void *fn_800C51D0(void *);
 void *fn_8000FBB0(s32);
 void fn_800C7B58(void *,void *,s32,s32);
 s32 fn_80184C40(void *,s32);
 void fn_8019AA9C(void *);
 char *fn_801CD0D8(u32);
 void strncpy(s32,s32,s32);
 char *strcpy(char *,const char *);
 void fn_80184C18(s32,s32,s32,f32);
 extern void (*lbl_8056FE98)(s32,s32,s32,f32);
 extern s32 lbl_8056FF68;
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FFC8;
 void *p;
 void *q;
 if(arg2) M2C_FIELD(arg0,u32*,4)|=1; else M2C_FIELD(arg0,u32*,4)&=~1;
 p=fn_8000D760(0x84);if(p) p=fn_800C51D0(p);
 M2C_FIELD(arg0,void**,0x58)=p;
 if(p) {
 fn_8019AA9C(lbl_8056FFC8?M2C_FIELD(lbl_8056FFC8,void**,0x6C):0);
 fn_80184C40(arg0,arg4);
 strncpy((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x58),void**,0x7C)+0xA0,(s32)fn_801CD0D8(M2C_FIELD(lbl_8056FF68,u32*,0)),31);
 p=M2C_FIELD(arg0,void**,0x58);M2C_FIELD(p,s32*,0x64)=10;
 q=M2C_FIELD(p,void**,0x7C);M2C_FIELD(q,s32*,0xD4)=10;
 lbl_8056FE98=fn_80184C18;
 fn_800C7B58(M2C_FIELD(arg0,void**,0x58),fn_8000FBB0(0),-1,10000);
 fn_800C7B58(M2C_FIELD(arg0,void**,0x58),fn_8000FBB0(1),0,10000);
 fn_800C7B58(M2C_FIELD(arg0,void**,0x58),fn_8000FBB0(2),1,10000);
 strcpy((char*)lbl_8056FFBC+0x1C,(char*)arg1);
 M2C_FIELD(arg0,s32*,0x6C)=arg3;M2C_FIELD(arg0,s32*,0x48)=3;
 }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" void fn_8019AA9C(void *);
extern "C" s32 fn_8036C3A0(void);
extern "C" s32 fn_803738B4(void);
extern "C" void fn_801846FC(void *arg0) {
    extern s32 lbl_8056FFA0;
    extern void *lbl_8056FFC8;
    DelObj *obj;
    s32 temp;
    s32 temp2;

    if ((u32) (M2C_FIELD(arg0, s32 *, 0x48) - 3) <= 1) {
        M2C_FIELD(arg0, s32 *, 0x48) = 6;
    }
    obj = M2C_FIELD(arg0, DelObj **, 0x58);
    if (obj != NULL) {
        delete obj;
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x54);
    if (temp != 0) {
        fn_8037D388(lbl_8056FFA0, temp, 0);
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    obj = M2C_FIELD(arg0, DelObj **, 0x70);
    if (obj != NULL) {
        delete obj;
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
    }
    obj = M2C_FIELD(arg0, DelObj **, 0x74);
    if (obj != NULL) {
        delete obj;
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    temp2 = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp2 != 0) {
        fn_8037D388(fn_8036C3A0(), temp2, 0);
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    temp2 = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp2 != 0) {
        fn_8037D388(fn_803738B4(), temp2, 0);
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    }
    fn_8019AA9C(lbl_8056FFC8 != NULL ? M2C_FIELD(lbl_8056FFC8, void **, 0x6C) : NULL);
    M2C_FIELD(arg0, u32 *, 4) &= ~3;
    ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(5);
}
#pragma cplusplus reset

void fn_80184870(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = M2C_FIELD(arg0, void **, 0x5C);
    while (e != NULL) {
        next = *(void **) e;
        fn_8000D810(e);
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x5C) = NULL;
}

#pragma dont_inline on
M2C_UNK fn_801848C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5) {
    void *fn_8000D760(s32);
    void fn_80184B1C(s32, s32, s32);
    void *temp_r3;

    fn_80184B1C(arg0, arg2, arg3);
    temp_r3 = fn_8000D760(0x14);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, void **, 0) = M2C_FIELD(arg0, void **, 0x5C);
    M2C_FIELD(temp_r3, s32 *, 4) = arg1;
    M2C_FIELD(temp_r3, f32 *, 8) = arg5;
    M2C_FIELD(temp_r3, s32 *, 0xC) = arg2;
    M2C_FIELD(temp_r3, s32 *, 0x10) = arg3;
    M2C_FIELD(arg0, void **, 0x5C) = (void *) temp_r3;
    return 1;
}
#pragma dont_inline off

s32 fn_80184964(void *arg0, s32 arg1, s32 arg2) {
    void *e;

    for (e = M2C_FIELD(arg0, void **, 0x5C); e != NULL; e = M2C_FIELD(e, void **, 0)) {
        if (M2C_FIELD(e, s32 *, 0xC) == arg1 && M2C_FIELD(e, s32 *, 0x10) == arg2) {
            return 1;
        }
    }
    return 0;
}

void fn_801849A0(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x58);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) | 0x80);
    }
}

void fn_801849BC(void *arg0, s32 arg1) {
    void strncpy(s32, s32, s32);
    extern void *lbl_8056FFBC;

    strncpy((s32) lbl_8056FFBC + 0x1C, arg1, 0x20);
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
}

s32 fn_80184A00(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8000D760(s32);
    void *temp_r3;
    void *e;

    for (e = M2C_FIELD(arg0, void **, 0x60); e != NULL; e = M2C_FIELD(e, void **, 0)) {
        if (M2C_FIELD(e, s32 *, 4) == arg1 && M2C_FIELD(e, s32 *, 8) == arg2) {
            M2C_FIELD(e, s32 *, 0xC) = arg3;
            return 1;
        }
    }
    temp_r3 = fn_8000D760(0x10);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, void **, 0) = M2C_FIELD(arg0, void **, 0x60);
    M2C_FIELD(arg0, void **, 0x60) = temp_r3;
    M2C_FIELD(temp_r3, s32 *, 4) = arg1;
    M2C_FIELD(temp_r3, s32 *, 8) = arg2;
    M2C_FIELD(temp_r3, s32 *, 0xC) = arg3;
    return 1;
}

void fn_80184AB8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000D810(void *);
    void *e;
    void *prev;
    void *next;

    e = M2C_FIELD(arg0, void **, 0x60);
    prev = NULL;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0);
        if (M2C_FIELD(e, s32 *, 4) == arg1 && M2C_FIELD(e, s32 *, 8) == arg2) {
            if (prev == NULL) {
                M2C_FIELD(arg0, void **, 0x60) = next;
            } else {
                M2C_FIELD(prev, void **, 0) = next;
            }
            if (e != NULL) {
                fn_8000D810(e);
            }
            return;
        }
        prev = e;
        e = next;
    }
}

#pragma push
#pragma auto_inline off
void fn_80184B1C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    extern f32 lbl_805732F4;
    void *e;

    for (e = M2C_FIELD(arg0, void **, 0x60); e != NULL; e = M2C_FIELD(e, void **, 0)) {
        if (M2C_FIELD(e, s32 *, 4) == arg1 && M2C_FIELD(e, s32 *, 8) == arg2) {
            fn_801A0C20(M2C_FIELD(GetUnk9C(), s32 *, 0x50), M2C_FIELD(e, s32 *, 0xC), 0, 1, -1, lbl_805732F4);
        }
    }
}

void fn_80184BB8(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = M2C_FIELD(arg0, void **, 0x60);
    while (e != NULL) {
        next = *(void **) e;
        if (e != NULL) {
            fn_8000D810(e);
        }
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x60) = NULL;
}

#pragma pop

void fn_80184C18(s32 arg0, s32 arg1, s32 arg2, f32 arg3) {
    M2C_UNK fn_801848C8(s32, s32, s32, s32, s32, f32);
    extern s32 lbl_8056FF38;
    fn_801848C8(lbl_8056FF38, arg0, arg1, arg2, arg0, arg3);
}

void fn_80184C34(s32 arg0) {
    M2C_UNK fn_8000EC04(M2C_UNK, s32);
    fn_8000EC04(4, arg0);
}

s32 fn_80184C40(void *arg0, s32 arg1) {
 void *fn_8000D760(s32);
 M2C_UNK fn_8000ED4C(char *, ...);
 s32 fn_80010EB0(void);
 s32 fn_800116AC();
 void fn_800C3114(void *, s32, s32, s32);
 s32 fn_8037D1B4(void *, s32, s32, s32);
 s32 fn_8037D2CC(s32, s32, s32);
 extern const char lbl_803C1FE0[];
 extern s32 lbl_803C1F40[];
 extern void *lbl_8056FF94;
 extern s32 lbl_8056FFA0;
 s32 *e;
 void *p;
 if (M2C_FIELD(arg0,void **,0x58) == 0) return 0;
 e = (s32 *)((u8 *)lbl_803C1F40 + arg1*0x28);
 if (e[0]) {
  s32 n = 0;
  if (e[0] == 2) n = e[1];
  fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x18, fn_80010EB0(), n, 0);
 }
 if (e[2]) {
  s32 n = 0;
  if (e[2] == 1) n = M2C_FIELD(lbl_8056FF94,s32 *,0x1C);
  fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, lbl_8056FFA0, n, 0);
 }
 if (e[4]) {
  s32 n = 0;
  if (e[4] == 2) n = e[5];
  M2C_FIELD(arg0,s32 *,0x78) = fn_8037D2CC(fn_8036C3A0(), n, 0);
  if (M2C_FIELD(arg0,s32 *,0x78)) {
   p = fn_8000D760(0x24);
   if (p) p = (void *)fn_8037D1B4(p, M2C_FIELD(arg0,s32 *,0x78), n, 0x40);
   M2C_FIELD(arg0,void **,0x70) = p;
   fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, (s32)p, -1, 0);
  } else {
   fn_8000ED4C((char *)lbl_803C1FE0 + 0x61);
   fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, fn_8036C3A0(), n, 0);
  }
 }
 if (e[6]) {
  s32 n = 0;
  if (e[6] == 2) n = e[7];
  M2C_FIELD(arg0,s32 *,0x7C) = fn_8037D2CC(fn_803738B4(), n, 0);
  if (M2C_FIELD(arg0,s32 *,0x7C)) {
   p = fn_8000D760(0x24);
   if (p) p = (void *)fn_8037D1B4(p, M2C_FIELD(arg0,s32 *,0x7C), n, 0x40);
   M2C_FIELD(arg0,void **,0x74) = p;
   fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, (s32)p, -1, 0);
  } else {
   fn_8000ED4C((char *)lbl_803C1FE0 + 0x9A);
   fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, fn_803738B4(), n, 0);
  }
 }
 if (e[8]) {
  s32 n = 0;
  if (e[8] == 3) n = -1;
  fn_800C3114((u8 *)M2C_FIELD(arg0,void **,0x58)+0x30, fn_800116AC(), n, 1);
 }
 return 1;
}

void fn_80184E94(void *arg0, void *arg1) {
 u32 a,b,c,d,e,f,g,h,i,j,k,l,m;
 u32 x=M2C_FIELD(arg1,u32*,8);
 u32 *p=(u32*)((u8*)arg1+(__rlwimi((x>>8)&0xFF00,x,8,24,31)|__rlwimi((x<<8)&0xFF0000,x,24,0,7)));
 u32 *q;
 s32 n;
a=p[0]; p[0]=__lwbrx(&a,0);
b=p[1]; p[1]=__lwbrx(&b,0);
c=p[2]; p[2]=__lwbrx(&c,0);
d=p[3]; p[3]=__lwbrx(&d,0);
e=p[4]; p[4]=__lwbrx(&e,0);
f=p[5]; p[5]=__lwbrx(&f,0);
g=p[6]; p[6]=__lwbrx(&g,0);
h=p[7]; p[7]=__lwbrx(&h,0);
q=(u32*)((u8*)p+p[4]);
 for(n=0;n<(s32)p[5];n++,q+=4) {
 i=q[1];q[1]=__lwbrx(&i,0);
 j=q[2];q[2]=__lwbrx(&j,0);
 k=q[3];q[3]=__lwbrx(&k,0);
 l=q[0];q[0]=__lwbrx(&l,0);
 }
 q=(u32*)((u8*)p+p[2]);
 for(n=0;n<(s32)p[3];n++,q++) {m=*q;*q=__lwbrx(&m,0);}
}

#pragma dont_inline on
M2C_UNK fn_80185004(s32 arg0, s32 arg1) {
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

void fn_8018506C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80185004(s32, s32);
    fn_80185004(arg0 - 0x34, arg1);
}

void fn_80185074(s32 arg0, u32 arg1) {
    void fn_80184408(void *, u32);
    fn_80184408((void *)(arg0 - 0x34), arg1);
}

void *fn_8018507C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern u8 lbl_804050C8[];
    extern const char lbl_803C20B8[];
    extern void *lbl_8056FFBC;
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804050C8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804050C8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x53504D53;
    M2C_FIELD(arg0, void **, 0x48) = (u8 *) lbl_8056FFBC + 0x54;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = lbl_805732F8;
    M2C_FIELD(arg0, f32 *, 0x7C) = lbl_805732F8;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_805732F8;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_805732FC;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    fn_8037EEDC((u8 *) arg0 + 0x9C, 0, 0x34);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8) = lbl_805732F8;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0) = 0;
    lbl_8056FF70 = 0;
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
    fn_8000ECA8(lbl_803C20B8);
    return arg0;
}

void fn_8018519C(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803C20B8[];

    fn_8018609C((s32)arg0);
    fn_8000ECA8(lbl_803C20B8 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma global_optimizer off
void fn_801851E8(void *arg0) {
M2C_UNK fn_8001A7F8(void*,f32);
M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
extern const f32 lbl_805732FC;
extern void *lbl_8056FFC8,*lbl_8056FFBC;
extern s32 lbl_8056FF68,lbl_8056FF78;
f32 mat[12];
s32 offset;
u32 i,flags,kind,index;
void *item;
f32 delta;
if((M2C_FIELD(arg0,u32*,4)&0x20000000) && !(M2C_FIELD(arg0,u32*,0x4C)&1) && lbl_805732FC!=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,8)) {
delta=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805732FC:M2C_FIELD(lbl_8056FFC8,f32*,0x50));
if(lbl_8056FF78) fn_8001A7F8((void*)lbl_8056FF78,delta);
index=((u32*)lbl_8056FF68)[M2C_FIELD(lbl_8056FF68,s32*,8)+0xB0]&15;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x44)) fn_8039E28C((s32)mat);
else {
fn_8039E270(mat,M2C_FIELD(arg0,s32**,0x84)[index]);
if(M2C_FIELD(arg0,s32*,0x88)) fn_8039EA48((s32)mat,(s32)mat,M2C_FIELD(arg0,s32*,0x8C),M2C_FIELD(arg0,s32*,0x90),M2C_FIELD(arg0,s32*,0x94));
}
for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x5C);offset+=4,i++) {
item=M2C_FIELD(M2C_FIELD(arg0,u8**,0x54)+offset,void**,0);
if(item) {
flags=M2C_FIELD(M2C_FIELD(arg0,u8**,0x58)+offset,u32*,0);
if((u8)flags==M2C_FIELD(lbl_8056FF68,u32*,0x204)) {
kind=flags>>24;
if(kind==0 || kind==4) {
fn_8039E270((u8*)item+0x10,(s32)mat);
delta=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805732FC:M2C_FIELD(lbl_8056FFC8,f32*,0x50));
fn_8001A7F8(M2C_FIELD(M2C_FIELD(arg0,u8**,0x54)+offset,void**,0),delta);
}
}
}
}
}
}
#pragma global_optimizer reset
void fn_80185388(void *arg0) {
    void fn_80186FD8(void *);
    void fn_801872F0(void *);
    extern const f32 lbl_805732FC;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C);
        if (!(temp_r5 & 1) && (lbl_805732FC != M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8))) {
            if (temp_r5 & 4) {
                fn_80186FD8(arg0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x4C) & 8) {
                fn_801872F0(arg0);
            }
        }
    }
}

#pragma cplusplus reset
void fn_801853FC(void *arg0) {
    M2C_UNK fn_80363004(s32);
    M2C_UNK fn_8001A974(s32);
    void fn_8019B1C4(void);
    void fn_8019B254(void);
    void fn_8018719C(void*);
    void fn_801873F0(void*);
    extern const f32 lbl_805732FC;
    extern s32 lbl_805709A0;
    extern s32 lbl_8056FF78;
    extern s32 lbl_8056F518;
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    s32 offset;
    u32 i;
    s32 gfx;
    s32 item;
    u32 flags;
    u32 kind;
    f32 scale;
    if ((M2C_FIELD(arg0,u32*,4)&0x20000000) && !(M2C_FIELD(arg0,u32*,0x4C)&2) && lbl_805732FC!=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,8)) {
        fn_80363004(lbl_805709A0);
        M2C_FIELD(arg0,u32*,0x50)=M2C_FIELD(M2C_FIELD(lbl_805709A0,void**,0x120),u16*,0x42);
        gfx=lbl_805709A0;
        fn_80362BB0(gfx);
        M2C_FIELD(M2C_FIELD(gfx,void**,0x120),u16*,0x42)=3000;
        fn_8019B1C4();
        fn_8019B254();
        if (lbl_8056FF78!=0) {
            lbl_8056F518=0;
            fn_8001A974(lbl_8056FF78);
        }
        scale=M2C_FIELD(lbl_8056FFBC,f32*,0x40);
        fn_801CDF04(lbl_805709A0,M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,8)*scale);
        for (i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x5C);offset+=4,++i) {
            item=M2C_FIELD(M2C_FIELD(arg0,u8**,0x54)+offset,s32*,0);
            if (item!=0) {
                flags=M2C_FIELD(M2C_FIELD(arg0,u8**,0x58)+offset,u32*,0);
                if ((u8)flags==M2C_FIELD(lbl_8056FF68,u32*,0x204)) {
                    kind=flags>>24;
                    if (kind==0 || kind==4) fn_8001A974(item);
                }
            }
        }
        if (M2C_FIELD(arg0,u32*,0x4C)&4) fn_8018719C(arg0);
        if (M2C_FIELD(arg0,u32*,0x4C)&8) fn_801873F0(arg0);
    }
}
void fn_80185554(void *arg0) {
    void fn_8019B20C(void);
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_80363074();
    extern s32 lbl_805709A0;
    extern const f32 lbl_805732FC;
    u64 value;
    void *obj;

    if ((M2C_FIELD(arg0, s32 *, 4) & 0x20000000) && !(M2C_FIELD(arg0, s32 *, 0x4C) & 2)
        && (lbl_805732FC != M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8))) {
        fn_8019B20C();
        obj = (void *) lbl_805709A0;
        value = M2C_FIELD(arg0, u32 *, 0x50);
        fn_80362BB0(obj);
        M2C_FIELD(M2C_FIELD(obj, void **, 0x120), u16 *, 0x42) = value & 0xFFFF;
        fn_80363074(lbl_805709A0);
    }
}

void fn_801855E0(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    void fn_8018727C(void *);
    void fn_8018747C(void *);
    s32 fn_80381544(f32);
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern const f32 lbl_80573300;
    extern s32 lbl_8056FF78;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    s32 offset;
    u32 i;
    u8 *elem;
    void *obj;
    s32 item;
    u32 flags;
    u32 kind;
    s32 t;
    s32 sum;
    f32 scale;
    f32 end, start, rate;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        if (lbl_805732FC != M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8)) {
            if (lbl_8056FF78 != 0) fn_8001AAF0(lbl_8056FF78);
            for (i = 0, offset = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); offset += 4, ++i) {
                item = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x54) + offset, s32 *, 0);
                if (item != 0) {
                    flags = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x58) + offset, u32 *, 0);
                    if ((u8) flags == M2C_FIELD(lbl_8056FF68, u32 *, 0x204)) {
                        kind = flags >> 24;
                        if (kind == 0 || kind == 4) fn_8001AAF0(item);
                    }
                }
            }
            if (M2C_FIELD(arg0, u32 *, 0x4C) & 4) fn_8018727C(arg0);
            if (M2C_FIELD(arg0, u32 *, 0x4C) & 8) fn_8018747C(arg0);
            obj = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
            if (obj != NULL) {
                t = *(s32 *)((u8 *)lbl_8056FF68 + 8) + 0xB0;
                t = ((u32 *)lbl_8056FF68)[t] & 0xF;
                elem = M2C_FIELD(obj, u8 **, 0x40) + t * 0x28;
            } else {
                elem = NULL;
            }
            scale = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
            M2C_FIELD(arg0, s32 *, 0x8C) += fn_80381544(lbl_80573300 * (M2C_FIELD(elem, f32 *, 0) * scale));
            scale = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
            M2C_FIELD(arg0, s32 *, 0x90) += fn_80381544(lbl_80573300 * (M2C_FIELD(elem, f32 *, 4) * scale));
            scale = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
            sum = M2C_FIELD(arg0, s32 *, 0x94) + fn_80381544(lbl_80573300 * (M2C_FIELD(elem, f32 *, 8) * scale));
            M2C_FIELD(arg0, s32 *, 0x94) = sum;
            M2C_FIELD(arg0, s32 *, 0x88) = (M2C_FIELD(arg0, s32 *, 0x8C) != 0 || M2C_FIELD(arg0, s32 *, 0x90) != 0 || sum != 0);
        }
        scale = lbl_805732FC;
        if (scale != M2C_FIELD(arg0, f32 *, 0x74)) {
            scale = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                ? lbl_805732FC : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
            scale = M2C_FIELD(arg0, f32 *, 0x74) * scale + M2C_FIELD(arg0, f32 *, 0x70);
            M2C_FIELD(arg0, f32 *, 0x70) = scale;
            if (scale > lbl_805732F8) {
                M2C_FIELD(arg0, f32 *, 0x70) = lbl_805732F8;
                M2C_FIELD(arg0, f32 *, 0x74) = lbl_805732FC;
            }
            end = M2C_FIELD(arg0, f32 *, 0x7C);
            start = M2C_FIELD(arg0, f32 *, 0x78);
            rate = M2C_FIELD(arg0, f32 *, 0x70);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8) = rate * (end - start) + start;
        }
    }
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_loop_invariants off
s32 fn_80185888(void *arg0, s32 arg1) {
    void *fn_8000D760(s32);
    void *fn_8000D7B8(s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_8001787C(s32);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    u32 fn_8001ED38(void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    void *fn_8001FEB8(void *, u32);
    void *fn_800AF588(void *, void *, void *);
    void *fn_8014233C(void *, void *, void *);
    void fn_80142588(void *, void *, s32, s32);
    void *fn_80187714(void *, s32);
    s32 fn_801877E8(void *);
    void fn_80354900(s64);
    void *fn_8035F4FC(void *, void *);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_8037EEDC(void *, s32, s32);
    M2C_UNK fn_8039E28C(s32);
    extern const char lbl_803C20B8[];
    void *res;
    void *c2;
    void *c;
    void *p;
    void *base;
    u32 size;
    u32 i;
    u32 k;
    s32 j;
    u32 count;
    void *c4;
    u32 n;
    s32 found;
    void *entry;
    void *e;
    void *mgr;
    void *stage;

    if (M2C_FIELD(arg0, void **, 0x60) != NULL) {
        return 0;
    }
    p = fn_8000D760(0x7C);
    if (p != NULL) {
        p = fn_800AF588(p, (void *)arg1, 0);
    }
    *M2C_FIELD(arg0, void ***, 0x48) = p;
    res = *M2C_FIELD(arg0, void ***, 0x48);
    if (res == NULL) {
        goto fail;
    }
    c = ResChunk85888(res, 0);
    if (c != NULL) {
        size = (Swap32_85888(M2C_FIELD(c, u32 *, 8)) + Swap32_85888(M2C_FIELD(c, u32 *, 4)) + 0xF) & ~0xF;
        p = fn_8037CF7C(size, 0);
        M2C_FIELD(arg0, void **, 0x6C) = p;
        if (p == NULL) {
            fn_8000ED4C((char *)lbl_803C20B8 + 0x2C);
            goto fail;
        }
        fn_8037EDD0((s32)p, (s32)c, size);
        p = (void *)fn_8001BB14(0x3C);
        if (p != NULL) {
            p = fn_8001E1F0(p, M2C_FIELD(arg0, void **, 0x6C));
        }
        M2C_FIELD(arg0, void **, 0x60) = p;
        if (p == NULL) {
            goto fail;
        }
    }
    c = ResChunk85888(res, 1);
    if (c != NULL) {
        fn_8001FB40(M2C_FIELD(arg0, s32 *, 0x60), (s32)c, 0);
    }
    M2C_FIELD(arg0, u32 *, 0x5C) = fn_8001ED38(M2C_FIELD(arg0, void **, 0x60));
    M2C_FIELD(arg0, void **, 0x54) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0x5C) * 4);
    if (p == NULL) {
        goto fail;
    }
    fn_8037EEDC(p, 0, M2C_FIELD(arg0, u32 *, 0x5C) * 4);
    M2C_FIELD(arg0, void **, 0x58) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0x5C) * 4);
    if (p == NULL) {
        goto fail;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
        M2C_FIELD(arg0, void ***, 0x58)[i] = fn_8001FEB8(M2C_FIELD(arg0, void **, 0x60), i);
    }

    if (M2C_FIELD(res, void ***, 0x5C) == NULL || M2C_FIELD(res, u32 *, 0x54) <= 2) {
        c2 = NULL;
    } else {
        c2 = M2C_FIELD(res, void ***, 0x5C)[2];
    }
    if (c2 != NULL && (M2C_FIELD(arg0, u32 *, 0xD0) = Swap32_85888(M2C_FIELD(c2, u32 *, 0x10))) != 0) {
        M2C_FIELD(arg0, void **, 0xD4) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0xD0) * 4);
        if (p == NULL) {
            goto fail;
        }
        fn_8037EEDC(p, 0, M2C_FIELD(arg0, u32 *, 0xD0) * 4);
        for (k = 0; k < M2C_FIELD(arg0, u32 *, 0xD0); k++) {
            if (fn_800BE474(c2, k) != NULL) {
                p = fn_8000D760(0x98);
                if (p != NULL) {
                    p = fn_8035F4FC(p, fn_800BE474(c2, k));
                }
                M2C_FIELD(arg0, void ***, 0xD4)[k] = p;
                if (M2C_FIELD(arg0, void ***, 0xD4)[k] == NULL) {
                    goto fail;
                }
                while (M2C_FIELD(M2C_FIELD(arg0, void ***, 0xD4)[k], s32 *, 0x90) != 0) {
                    fn_80354900((u32)(*(u32 *)0x800000F8 / 4) / 1000000);
                }
            }
        }
    }

    c = ResChunk85888(res, 3);
    if (c != NULL) {
        size = (Swap32_85888(M2C_FIELD(c, u32 *, 8)) + Swap32_85888(M2C_FIELD(c, u32 *, 4)) + 0xF) & ~0xF;
        M2C_FIELD(arg0, void **, 0xE4) = p = fn_8037CF7C(size, 0);
        if (p == NULL) {
            goto fail;
        }
        fn_8037EDD0((s32)p, (s32)c, size);
        if ((M2C_FIELD(arg0, u32 *, 0xDC) = Swap32_85888(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE4), u32 *, 0x10))) != 0) {
            M2C_FIELD(arg0, void **, 0xE0) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0xDC) * 4);
            if (p == NULL) {
                goto fail;
            }
            fn_8037EEDC(p, 0, M2C_FIELD(arg0, u32 *, 0xDC) * 4);
            for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xDC); i++) {
                p = fn_8000D760(0x40);
                if (p != NULL) {
                    base = arg0;
                    if (arg0 != NULL) {
                        base = (u8 *)arg0 + 0x34;
                    }
                    p = fn_80187714(p, (s32)base);
                }
                M2C_FIELD(arg0, void ***, 0xE0)[i] = p;
                if (M2C_FIELD(arg0, void ***, 0xE0)[i] == NULL) {
                    goto fail;
                }
                if (fn_800BE474(M2C_FIELD(arg0, void **, 0xE4), i) != NULL) {
                    ((s32 (*)(void *, void *))fn_801877E8)(M2C_FIELD(arg0, void ***, 0xE0)[i], fn_800BE474(M2C_FIELD(arg0, void **, 0xE4), i));
                }
            }
        }
    }

    if (M2C_FIELD(res, void ***, 0x5C) == NULL || M2C_FIELD(res, u32 *, 0x54) <= 4) {
        c4 = NULL;
    } else {
        c4 = M2C_FIELD(res, void ***, 0x5C)[4];
    }
    if (c4 != NULL && (M2C_FIELD(arg0, u32 *, 0xEC) = Swap32_85888(M2C_FIELD(c4, u32 *, 0x10))) != 0) {
        M2C_FIELD(arg0, void **, 0xF0) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0xEC) * 4);
        if (p == NULL) {
            goto fail;
        }
        fn_8037EEDC(p, 0, M2C_FIELD(arg0, u32 *, 0xEC) * 4);
        for (n = 0; n < M2C_FIELD(arg0, u32 *, 0xEC); n++) {
            p = fn_8001787C(0x80);
            if (p != NULL) {
                base = arg0;
                if (arg0 != NULL) {
                    base = (u8 *)arg0 + 0x34;
                }
                p = fn_8014233C(p, arg0, base);
            }
            M2C_FIELD(arg0, void ***, 0xF0)[n] = p;
            if (M2C_FIELD(arg0, void ***, 0xF0)[n] == NULL) {
                goto fail;
            }
            if (fn_800BE474(c4, n) != NULL) {
                found = -1;
                entry = NULL;
                mgr = lbl_8056FFBC;
                count = M2C_FIELD(M2C_FIELD(mgr, void **, 0x50), u32 *, 0x1C);
                for (j = 0; j < count; j++) {
                    stage = M2C_FIELD(mgr, void * volatile *, 0x50);
                    e = stage != NULL ? M2C_FIELD(stage, u8 **, 0x20) + j * 0x17C : NULL;
                    if ((M2C_FIELD(lbl_8056FF68, u32 *, (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 0xB0) * 4) & 0xF) ==
                        (M2C_FIELD(lbl_8056FF68, u32 *, (j + 0xB0) * 4) & 0xF) &&
                        M2C_FIELD(e, u32 *, 0x150) == n) {
                        found = j;
                        entry = e;
                        break;
                    }
                }
                if (found >= 0) {
                    fn_80142588(M2C_FIELD(arg0, void ***, 0xF0)[n], fn_800BE474(c4, n), found, M2C_FIELD(entry, s32 *, 0x154));
                }
            }
        }
    }

    M2C_FIELD(arg0, u32 *, 0x80) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), u32 *, 0x3C);
    if (M2C_FIELD(arg0, u32 *, 0x80) != 0) {
        M2C_FIELD(arg0, void **, 0x84) = p = fn_8000D7B8(M2C_FIELD(arg0, u32 *, 0x80) * 4);
        if (p == NULL) {
            goto fail;
        }
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x80); i++) {
            M2C_FIELD(arg0, void ***, 0x84)[i] = fn_8000D760(0x30);
            if (M2C_FIELD(arg0, void ***, 0x84)[i] == NULL) {
                goto fail;
            }
            fn_8039E28C(M2C_FIELD(arg0, s32 **, 0x84)[i]);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    return 1;
fail:
    fn_8000ED4C((char *)lbl_803C20B8 + 0x5B);
    fn_8018609C((s32)arg0);
    return 0;
}
#pragma pop

s32 fn_80185F50(void *arg0) {
    s32 fn_80020690(s32, s32, M2C_UNK);
    s32 temp_r5;
    s32 var_r4;
    void *temp_r3;
    void *temp_r4;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r5 != 0) {
        temp_r3 = *M2C_FIELD(arg0, void ***, 0x48);
        temp_r4 = M2C_FIELD(temp_r3, void **, 0x5C);
        if ((temp_r4 == NULL) || ((u32) M2C_FIELD(temp_r3, u32 *, 0x54) <= 1U)) {
            var_r4 = 0;
        } else {
            var_r4 = M2C_FIELD(temp_r4, s32 *, 4);
        }
        if (fn_80020690(temp_r5, var_r4, 0) == 0) {
            return 0;
        }
        goto block_7;
    }
block_7:
    return 1;
}

s32 fn_80185FC4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    M2C_UNK fn_800AF6DC(void *, s32, s32);
    void fn_801868B0(void *);
    extern const char lbl_803C20B8[];
    s32 *temp_r3;
    s32 var_r4;
    void *temp_r31;

    temp_r31 = *M2C_FIELD(arg0, void ***, 0x48);
    if (temp_r31 != NULL && M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        fn_800AF6DC(temp_r31, arg1, 0);
        temp_r3 = M2C_FIELD(temp_r31, s32 **, 0x70);
        if (temp_r3 == NULL || M2C_FIELD(temp_r31, s32 *, 0x68) == 0) {
            var_r4 = 0;
        } else {
            var_r4 = *temp_r3;
        }
        fn_8001FB40(M2C_FIELD(arg0, s32 *, 0x60), var_r4, 0);
        M2C_FIELD(arg0, s32 *, 4) |= 0x20000000;
        fn_801868B0(arg0);
        fn_8000ECA8(lbl_803C20B8 + 0x93);
        return 1;
    }
    fn_8000ED4C((char *) lbl_803C20B8 + 0xB9);
    fn_8018609C((s32)arg0);
    return 0;
}

#pragma scheduling 604
void fn_8018609C(s32 arg0) {
 void fn_801867F0(void*);
 M2C_UNK fn_8000D82C(void*);
 M2C_UNK fn_8000D810(void*);
 void fn_80187B08(void*);
 M2C_UNK fn_8037D0E8(void*,s32);
 void *a0=(void*)arg0;
 u32 i;
 void *p;
 void **arr;
 fn_801867F0(a0);
 if(M2C_FIELD(a0,void**,0x54)) {fn_8000D82C(M2C_FIELD(a0,void**,0x54));M2C_FIELD(a0,void**,0x54)=0;}
 if(M2C_FIELD(a0,void**,0x58)) {fn_8000D82C(M2C_FIELD(a0,void**,0x58));M2C_FIELD(a0,void**,0x58)=0;}
 if(M2C_FIELD(a0,void**,0x60)) {
#pragma cplusplus on
  delete (DelObj4*)M2C_FIELD(a0,void**,0x60);
#pragma cplusplus reset
  M2C_FIELD(a0,void**,0x60)=0;
 }
 M2C_FIELD(a0,s32*,0x5c)=0;
 if(M2C_FIELD(M2C_FIELD(a0,void**,0x48),void**,0)) {
#pragma cplusplus on
  delete (DelObj*)M2C_FIELD(M2C_FIELD(a0,void**,0x48),void**,0);
#pragma cplusplus reset
  M2C_FIELD(M2C_FIELD(a0,void**,0x48),void**,0)=0;
 }
 if(M2C_FIELD(a0,void***,0x84)) {
  for(i=0;i<M2C_FIELD(a0,u32*,0x80);i++) {
   p=M2C_FIELD(a0,void***,0x84)[i];
   if(p) {fn_8000D810(p);M2C_FIELD(a0,void***,0x84)[i]=0;}
  }
  if(M2C_FIELD(a0,void**,0x84)) {fn_8000D82C(M2C_FIELD(a0,void**,0x84));M2C_FIELD(a0,void**,0x84)=0;}
 }
 arr=M2C_FIELD(a0,void***,0xd4);
 M2C_FIELD(a0,u32*,0x80)=0;
 if(arr) {
  for(i=0;i<M2C_FIELD(a0,u32*,0xd0);i++) {
   p=M2C_FIELD(a0,void***,0xd4)[i];
   if(p) {
#pragma cplusplus on
    ((ActorSpawnVt*)p)->v03();
#pragma cplusplus reset
    M2C_FIELD(a0,void***,0xd4)[i]=0;}
  }
  if(M2C_FIELD(a0,void**,0xd4)) {fn_8000D82C(M2C_FIELD(a0,void**,0xd4));M2C_FIELD(a0,void**,0xd4)=0;}
 }
 p=M2C_FIELD(a0,void**,0xd8);
 M2C_FIELD(a0,u32*,0xd0)=0;
 if(p) {fn_80187B08(p);M2C_FIELD(a0,void**,0xd8)=0;}
 if(M2C_FIELD(a0,void***,0xe0)) {
  for(i=0;i<M2C_FIELD(a0,u32*,0xdc);i++) {
   p=M2C_FIELD(a0,void***,0xe0)[i];
   if(p) {
#pragma cplusplus on
    delete (ListObj*)p;
#pragma cplusplus reset
    M2C_FIELD(a0,void***,0xe0)[i]=0;
   }
  }
  if(M2C_FIELD(a0,void**,0xe0)) {fn_8000D82C(M2C_FIELD(a0,void**,0xe0));M2C_FIELD(a0,void**,0xe0)=0;}
 }
 if(M2C_FIELD(a0,void**,0xe4)) {fn_8037D0E8(M2C_FIELD(a0,void**,0xe4),0);M2C_FIELD(a0,void**,0xe4)=0;}
 arr=M2C_FIELD(a0,void***,0xf0);
 M2C_FIELD(a0,s32*,0xdc)=0;
 if(arr) {
  for(i=0;i<M2C_FIELD(a0,u32*,0xec);i++) {
   p=M2C_FIELD(a0,void***,0xf0)[i];
   if(p) {
#pragma cplusplus on
    ((ActorSpawnVt*)p)->v11();
#pragma cplusplus reset
    M2C_FIELD(a0,void***,0xf0)[i]=0;}
  }
  if(M2C_FIELD(a0,void**,0xf0)) {fn_8000D82C(M2C_FIELD(a0,void**,0xf0));M2C_FIELD(a0,void**,0xf0)=0;}
 }
 p=M2C_FIELD(a0,void**,0x6c);
 M2C_FIELD(a0,s32*,0xe8)=0;
 M2C_FIELD(a0,s32*,0xec)=0;
 if(p) {fn_8037D0E8(p,0);M2C_FIELD(a0,void**,0x6c)=0;}
 M2C_FIELD(a0,u32*,4)&=0xDFFFFFFF;
}
#pragma scheduling reset
void fn_801863A4(void *arg0, u32 arg1) {
    void fn_801868B0(void *);
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    u32 *p;
    s32 idx;
    u32 word;

    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, u32 *, 0x204) = arg1;
    }
    if (lbl_8056FF6C == 0) {
        p = (u32 *) lbl_8056FF68;
        idx = p[2];
        if (lbl_8056FF6C == 0) {
            idx = (idx + 0xB0) * 4;
            word = *(u32 *) ((u8 *) p + idx);
            if (lbl_8056FF6C == 0) {
                *(u32 *) ((u8 *) p + idx) = (word & ~0xF0) | ((arg1 << 4) & 0xF0);
            }
        }
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        fn_801868B0(arg0);
    }
}

#pragma push
#pragma auto_inline off
void fn_80186400(void *arg0, f32 farg0, f32 farg1) {
    extern const f32 lbl_805732F8;
    extern const f32 lbl_805732FC;
    extern const f32 lbl_80573304;

    if (farg1 <= lbl_80573304) {
        M2C_FIELD(arg0, f32 *, 0x70) = lbl_805732F8;
        M2C_FIELD(arg0, f32 *, 0x74) = lbl_805732FC;
        M2C_FIELD(arg0, f32 *, 0x78) = farg0;
        M2C_FIELD(arg0, f32 *, 0x7C) = farg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8) = farg0;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x78) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0x7C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_805732FC;
    M2C_FIELD(arg0, f32 *, 0x74) = lbl_805732F8 / farg1;
}
#pragma pop

#pragma cplusplus on
extern "C" void fn_8018645C(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    s32 off;
    u32 i;
    ClipObj *obj;
    u8 tag;

    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); off += 4, i++) {
        obj = *(ClipObj **) (M2C_FIELD(arg0, u8 **, 0x54) + off);
        if (obj != NULL) {
            tag = *(s32 *) (M2C_FIELD(arg0, u8 **, 0x58) + off);
            if (tag == M2C_FIELD(lbl_8056FF68, u32 *, 0x204)) {
                obj->v03(arg1, 1);
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_80186504(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    s32 off;
    u32 i;
    ClipObj *obj;
    u8 tag;

    for (i = 0, off = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); off += 4, i++) {
        obj = *(ClipObj **) (M2C_FIELD(arg0, u8 **, 0x54) + off);
        if (obj != NULL) {
            tag = *(s32 *) (M2C_FIELD(arg0, u8 **, 0x58) + off);
            if (tag == M2C_FIELD(lbl_8056FF68, u32 *, 0x204)) {
                obj->v06(arg1);
            }
        }
    }
}

#pragma cplusplus on
extern "C" s32 fn_801865A8(void *arg0, u32 arg1, s32 arg2) {
    ClipObj *obj;

    if (arg1 >= M2C_FIELD(arg0, u32 *, 0x5C) || (obj = M2C_FIELD(arg0, ClipObj ***, 0x54)[arg1]) == NULL) {
        return 0;
    }
    obj->v03(arg2, 1);
    return 1;
}
#pragma cplusplus reset

extern "C" s32 fn_80186608(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 *temp_r6;
    void *temp_r5;
    void *var_r4;
    s32 temp_r4;

    temp_r6 = M2C_FIELD(arg0, s32 **, 0xD4);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r5 != NULL) {
        var_r4 = (void *) (M2C_FIELD(temp_r5, s32 *, 0x20) + arg1 * 0x17C);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(var_r4, s32 *, 0x148);
    if (temp_r4 < 0 || (u32) temp_r4 >= M2C_FIELD(arg0, u32 *, 0xD0)) {
        return 0;
    }
    return temp_r6[temp_r4];
}

extern "C" s32 fn_8018667C(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 *temp_r6;
    void *temp_r5;
    void *var_r4;
    s32 temp_r4;

    temp_r6 = M2C_FIELD(arg0, s32 **, 0xE0);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r5 != NULL) {
        var_r4 = (void *) (M2C_FIELD(temp_r5, s32 *, 0x20) + arg1 * 0x17C);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(var_r4, s32 *, 0x14C);
    if (temp_r4 < 0 || (u32) temp_r4 >= M2C_FIELD(arg0, u32 *, 0xDC)) {
        return 0;
    }
    return temp_r6[temp_r4];
}

extern "C" s32 fn_801866F0(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 *temp_r6;
    void *temp_r5;
    void *var_r4;
    s32 temp_r4;

    temp_r6 = M2C_FIELD(arg0, s32 **, 0xF0);
    if (temp_r6 == NULL) {
        return 0;
    }
    temp_r5 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r5 != NULL) {
        var_r4 = (void *) (M2C_FIELD(temp_r5, s32 *, 0x20) + arg1 * 0x17C);
    } else {
        var_r4 = NULL;
    }
    if (var_r4 == NULL) {
        return 0;
    }
    temp_r4 = M2C_FIELD(var_r4, s32 *, 0x150);
    if (temp_r4 < 0 || (u32) temp_r4 >= M2C_FIELD(arg0, u32 *, 0xEC)) {
        return 0;
    }
    return temp_r6[temp_r4];
}

#pragma cplusplus off
s32 fn_80186764(void *arg0, u32 arg1, s32 arg2) {
    u32 i;
    u32 entry;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
        entry = M2C_FIELD(arg0, u32 **, 0x58)[i];
        if (arg1 == (entry & 0xFF) && (entry >> 24) == 9) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return M2C_FIELD(arg0, s32 **, 0x54)[i];
            }
        }
    }
    return 0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
s32 fn_801867D0(void *arg0, s32 *arg1) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x68);
    return 0x10;
}
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_801867E0(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) *arg1;
    return 0x10;
}

#pragma cplusplus on
extern "C" void fn_801867F0(void *arg0) {
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj4 ***, 0x54) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            obj = M2C_FIELD(arg0, DelObj4 ***, 0x54)[i];
            if (obj != NULL) {
                delete obj;
                M2C_FIELD(arg0, s32 **, 0x54)[i] = zero;
            }
        }
    }
    fn_8037EEDC((u8 *) arg0 + 0x9C, 0, 0x34);
    lbl_8056FF70 = 0;
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
}

extern "C" void fn_801868B0(void *arg0) {
    void fn_801867F0(void *);
    M2C_UNK fn_80186AA4(void *);
    M2C_UNK fn_8001ED08(s32, u32);
    s32 fn_8001BB14(M2C_UNK);
    M2C_UNK fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF68;
    extern f32 lbl_80573308;
    u32 i;
    u32 temp;
    u32 tag;
    s32 temp_r3;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x20000000) != 0) {
        fn_801867F0(arg0);
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x204) >= 0) {
            for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
                temp = M2C_FIELD(arg0, u32 **, 0x58)[i];
                tag = temp >> 24;
                if (tag != 0 && tag != 4 && tag != 0xA
                    && (u8) temp == (u32) M2C_FIELD(lbl_8056FF68, s32 *, 0x204)
                    && fn_8001ED08(M2C_FIELD(arg0, s32 *, 0x60), i) != 0) {
                    temp_r3 = fn_8001BB14(0xD0);
                    if (temp_r3 != 0) {
                        temp_r3 = fn_8001A024((void *) temp_r3, lbl_80573308);
                    }
                    M2C_FIELD(arg0, s32 **, 0x54)[i] = temp_r3;
                    if (M2C_FIELD(arg0, s32 **, 0x54)[i] != 0) {
                        fn_8001AC78((void *) M2C_FIELD(arg0, s32 **, 0x54)[i], M2C_FIELD(arg0, s32 *, 0x60), (s32) i, 0, 0, 0);
                        tag = M2C_FIELD(arg0, u32 **, 0x58)[i] >> 24;
                        if (tag != 0 && tag != 4 && tag != 9) {
                            *(s32 *) ((u8 *) arg0 + tag * 4 + 0x9C) = M2C_FIELD(arg0, s32 **, 0x54)[i];
                        }
                    }
                }
            }
            fn_80186AA4(arg0);
        }
    }
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801869F4(void *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj4 ***, 0x54) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            if ((M2C_FIELD(arg0, u32 **, 0x58)[i] >> 24) == 0) {
                obj = M2C_FIELD(arg0, DelObj4 ***, 0x54)[i];
                if (obj != NULL) {
                    delete obj;
                    M2C_FIELD(arg0, s32 **, 0x54)[i] = zero;
                }
            }
        }
    }
}

extern "C" void fn_80186AA4(s32 arg0) {
#pragma dont_inline on
    void fn_801869F4(void *);
    s32 fn_8001ED08(s32, u32);
    s32 fn_8001BB14(s32);
    s32 fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void fn_8018645C(void *, s32);
    extern s32 lbl_8056FF68, lbl_8056FF70, lbl_8056FF78;
    extern void *lbl_8056FF7C;
    extern f32 lbl_80573308;
    s32 obj;
    u32 temp;
    u32 i;
    s32 state;
    if (M2C_FIELD(arg0,u32*,4) & 0x20000000) {
        fn_801869F4((void*)arg0);
        for (i=0;i<M2C_FIELD(arg0,u32*,0x5C);i++) {
            temp=M2C_FIELD(arg0,u32**,0x58)[i];
            if ((temp>>24)==0 && (u8)temp==(u32)M2C_FIELD(lbl_8056FF68,s32*,0x204) && fn_8001ED08(M2C_FIELD(arg0,s32*,0x60),i)!=0) {
                obj=fn_8001BB14(0xD0);
                if(obj) obj=fn_8001A024((void*)obj,lbl_80573308);
                M2C_FIELD(arg0,s32**,0x54)[i]=obj;
                if(M2C_FIELD(arg0,s32**,0x54)[i]) fn_8001AC78((void*)M2C_FIELD(arg0,s32**,0x54)[i],M2C_FIELD(arg0,s32*,0x60),i,0,0,0);
            }
        }
        lbl_8056FF70=M2C_FIELD(arg0,s32*,0xA0);
        lbl_8056FF78=M2C_FIELD(arg0,s32*,0xA4);
        lbl_8056FF7C=M2C_FIELD(arg0,void**,0xA8);
        state=M2C_FIELD(lbl_8056FF68,s32*,0x200);
        if(M2C_FIELD(lbl_8056FF68,s32*,0)==1 && state==0) {
            if(M2C_FIELD(lbl_8056FF68,s32*,0x204)!=M2C_FIELD(lbl_8056FF68,s32*,0x244)) fn_8018645C((void*)arg0,0);
            else fn_8018645C((void*)arg0,2);
        }
    }
}

#pragma cplusplus on
extern "C" void fn_80186BEC(void *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj4 ***, 0x54) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            if ((M2C_FIELD(arg0, u32 **, 0x58)[i] >> 24) == 4) {
                obj = M2C_FIELD(arg0, DelObj4 ***, 0x54)[i];
                if (obj != NULL) {
                    delete obj;
                    M2C_FIELD(arg0, s32 **, 0x54)[i] = zero;
                }
            }
        }
    }
}

extern "C" void fn_80186CA0(s32 arg0) {
#pragma dont_inline on
    typedef struct { u32 kind : 8; u32 b : 8; u32 pad : 8; u32 lo : 8; } Ent;
    void fn_80186BEC(void *);
    s32 fn_8001ED08(s32, u32);
    s32 fn_8001BB14(s32);
    s32 fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    void fn_8018645C(void *, s32);
    extern s32 lbl_8056FF68, lbl_8056FF70, lbl_8056FF78;
    extern void *lbl_8056FF7C;
    extern f32 lbl_80573308;
    s32 obj;
    u32 i;
    s32 state;
    if (M2C_FIELD(arg0,u32*,4) & 0x20000000) {
        fn_80186BEC((void*)arg0);
        for (i=0;i<M2C_FIELD(arg0,u32*,0x5C);i++) {
            Ent temp = M2C_FIELD(arg0,Ent**,0x58)[i];
            if (temp.kind==4 && temp.lo==(u32)M2C_FIELD(lbl_8056FF68,s32*,0x204)
                && (temp.b==0 || temp.b==(u32)(M2C_FIELD(lbl_8056FF68,s32*,8)+1))
                && fn_8001ED08(M2C_FIELD(arg0,s32*,0x60),i)!=0) {
                obj=fn_8001BB14(0xD0);
                if(obj) obj=fn_8001A024((void*)obj,lbl_80573308);
                M2C_FIELD(arg0,s32**,0x54)[i]=obj;
                if(M2C_FIELD(arg0,s32**,0x54)[i]) fn_8001AC78((void*)M2C_FIELD(arg0,s32**,0x54)[i],M2C_FIELD(arg0,s32*,0x60),i,0,0,0);
            }
        }
        lbl_8056FF70=M2C_FIELD(arg0,s32*,0xBC);
        lbl_8056FF78=M2C_FIELD(arg0,s32*,0xB0);
        lbl_8056FF7C=M2C_FIELD(arg0,void**,0xB4);
        state=M2C_FIELD(lbl_8056FF68,s32*,0x200);
        if(M2C_FIELD(lbl_8056FF68,s32*,0)==1 && state==0) {
            if(M2C_FIELD(lbl_8056FF68,s32*,0x204)!=M2C_FIELD(lbl_8056FF68,s32*,0x244)) fn_8018645C((void*)arg0,0);
            else fn_8018645C((void*)arg0,2);
        }
    }
}

#pragma cplusplus on
extern "C" void fn_80186E04(void *arg0) {
    DelObj4 *obj;
    s32 zero;
    u32 i;

    zero = 0;
    if (M2C_FIELD(arg0, DelObj4 ***, 0x54) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            if ((M2C_FIELD(arg0, u32 **, 0x58)[i] >> 24) == 0xA) {
                obj = M2C_FIELD(arg0, DelObj4 ***, 0x54)[i];
                if (obj != NULL) {
                    delete obj;
                    M2C_FIELD(arg0, s32 **, 0x54)[i] = zero;
                }
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
}

extern "C" void fn_80186EC0(void *arg0) {
    void fn_80186E04(void *);
    M2C_UNK fn_8001ED08(s32, u32);
    s32 fn_8001BB14(M2C_UNK);
    M2C_UNK fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF68;
    extern f32 lbl_80573308;
    s32 temp_r3;
    u32 temp;
    u32 i;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x20000000) && M2C_FIELD(arg0, s32 *, 0xC4) == 0) {
        fn_80186E04(arg0);
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x5C); i++) {
            temp = M2C_FIELD(arg0, u32 **, 0x58)[i];
            if ((temp >> 24) == 0xA
                && ((u8) temp == 0 || (u8) temp == (u32) (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 1))
                && fn_8001ED08(M2C_FIELD(arg0, s32 *, 0x60), i) != 0) {
                temp_r3 = fn_8001BB14(0xD0);
                if (temp_r3 != 0) {
                    temp_r3 = fn_8001A024((void *) temp_r3, lbl_80573308);
                }
                M2C_FIELD(arg0, s32 **, 0x54)[i] = temp_r3;
                if (M2C_FIELD(arg0, s32 **, 0x54)[i] != 0) {
                    fn_8001AC78((void *) M2C_FIELD(arg0, s32 **, 0x54)[i], M2C_FIELD(arg0, s32 *, 0x60), (s32) i, 0, 0, 0);
                    M2C_FIELD(arg0, s32 *, 0xC4) = M2C_FIELD(arg0, s32 **, 0x54)[i];
                    return;
                }
            }
        }
    }
}

extern "C" void fn_80186FD8(void *arg0) {
 M2C_UNK fn_8001A7F8(void *,f32);
 extern s32 lbl_805709A0;
 extern void *lbl_8056FFBC, *lbl_8056FFC8;
 extern s32 lbl_8056FF68;
 extern f32 lbl_8057330C;
 typedef struct { u8 pad[0x9A4]; struct { f32 x,y,z,w; } c[4]; } ColTbl;
 s32 ctx; u64 old; void *p; void *q; f32 w,z,y,x,delta;
 if(M2C_FIELD(arg0,void **,0xB8)) {
 ctx=lbl_805709A0;
 old=M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42);
 if(M2C_FIELD(arg0,s32 *,0x68) && M2C_FIELD(arg0,void **,0xC8)) {
 fn_80362BB0((s32)ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42)=0x157C;
 p=M2C_FIELD(lbl_8056FFBC,void **,0x50);
 if(p) p=(u8 *)M2C_FIELD(p,void **,0x20)+M2C_FIELD(lbl_8056FF68,s32 *,8)*0x17C; else p=0;
 q=M2C_FIELD(arg0,void **,0xC8);
 M2C_FIELD(q,s32 *,0x90)=1;
 z=M2C_FIELD(p,f32 *,0x164); y=M2C_FIELD(p,f32 *,0x160); x=M2C_FIELD(p,f32 *,0x15C); w=M2C_FIELD(p,f32 *,0x168);
 M2C_FIELD(q,f32 *,0xA0)=w; M2C_FIELD(q,f32 *,0x94)=x; M2C_FIELD(q,f32 *,0x98)=y; M2C_FIELD(q,f32 *,0x9C)=z;
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? lbl_8057330C:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 fn_8001A7F8(M2C_FIELD(arg0,void **,0xC8),delta);
 }
 ctx=lbl_805709A0;
 fn_80362BB0((s32)ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42)=0x1770;
 q=M2C_FIELD(arg0,s32 *,0x64)==3 ? M2C_FIELD(arg0,void **,0xCC):M2C_FIELD(arg0,void **,0xB8);
 if(q) {
 f32 w2,z2,y2,x2;
 ColTbl *t=M2C_FIELD(lbl_8056FFBC,ColTbl **,0x50);
 u32 idx=M2C_FIELD(arg0,u32 *,0x64);
 M2C_FIELD(q,s32 *,0x90)=1;
 z2=t->c[idx].z; y2=t->c[idx].y; x2=t->c[idx].x; w2=t->c[idx].w;
 M2C_FIELD(q,f32 *,0xA0)=w2; M2C_FIELD(q,f32 *,0x94)=x2; M2C_FIELD(q,f32 *,0x98)=y2; M2C_FIELD(q,f32 *,0x9C)=z2;
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? lbl_8057330C:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 fn_8001A7F8(q,delta);
 }
 ctx=lbl_805709A0; fn_80362BB0((s32)ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42)=old&65535;
 }
}

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
void fn_8018719C(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8001A974(s32);
    void *temp_r31;
    u64 temp_r30;
    s32 temp;

    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        temp_r31 = (void *) lbl_805709A0;
        temp_r30 = M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42);
        if (M2C_FIELD(arg0, s32 *, 0x68) != 0 && M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
            fn_80362BB0(temp_r31);
            M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x157C;
            fn_8001A974(M2C_FIELD(arg0, s32 *, 0xC8));
        }
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1770;
        if (M2C_FIELD(arg0, s32 *, 0x64) == 3) {
            temp = M2C_FIELD(arg0, s32 *, 0xCC);
        } else {
            temp = M2C_FIELD(arg0, s32 *, 0xB8);
        }
        if (temp != 0) {
            fn_8001A974(temp);
        }
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_8018727C(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    s32 var_r3;

    if (M2C_FIELD(arg0, s32 *, 0xB8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x68) != 0 && M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
            fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0xC8));
        }
        if (M2C_FIELD(arg0, s32 *, 0x64) == 3) {
            var_r3 = M2C_FIELD(arg0, s32 *, 0xCC);
        } else {
            var_r3 = M2C_FIELD(arg0, s32 *, 0xB8);
        }
        if (var_r3 != 0) {
            fn_8001AAF0(var_r3);
        }
    }
}

#pragma opt_lifetimes off
void fn_801872F0(void *arg0) {
    extern s32 lbl_805709A0;
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFC8;
    extern f32 lbl_8057330C;
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8039E270(void *, s32);
    M2C_UNK fn_8001A7F8(void *, f32);
    u64 temp_r31;
    void *temp_r29;
    void *temp_r29_2;
    void *temp_r4;
    u8 *var_r4;
    u8 *var_r4_2;
    f32 var_f1;

    if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
        temp_r29 = (void *) lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r29, void **, 0x120);
        temp_r31 = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r29, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r29, void **, 0x120), u16 *, 0x42) = 0x1388;
        temp_r4 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (temp_r4 != NULL) {
            var_r4 = (u8 *) (M2C_FIELD(temp_r4, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C);
        } else {
            var_r4 = NULL;
        }
        if (var_r4 != NULL) {
            var_r4_2 = var_r4 + 0xD0;
        } else {
            var_r4_2 = NULL;
        }
        fn_8039E270((void *) (M2C_FIELD(arg0, s32 *, 0xC4) + 0x10), (s32) var_r4_2);
        temp_r4 = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            var_f1 = lbl_8057330C;
        } else {
            var_f1 = M2C_FIELD(temp_r4, f32 *, 0x50);
        }
        fn_8001A7F8((void *) M2C_FIELD(arg0, volatile s32 *, 0xC4), var_f1);
        temp_r29_2 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r29_2);
        M2C_FIELD(M2C_FIELD(temp_r29_2, void **, 0x120), u16 *, 0x42) = temp_r31 & 0xFFFF;
    }
}
#pragma opt_lifetimes reset

#pragma pop

void fn_801873F0(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8001A974(s32);
    void *temp_r31;
    void *temp_r4;
    u64 temp_r30;

    if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
        temp_r31 = (void *) lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        temp_r30 = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r31, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1388;
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0xC4));
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
    }
}

void fn_8018747C(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8001AAF0(s32);
    void *temp_r31;
    void *temp_r4;
    u64 temp_r30;

    if (M2C_FIELD(arg0, s32 *, 0xC4) != 0) {
        temp_r31 = (void *) lbl_805709A0;
        temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
        temp_r30 = M2C_FIELD(temp_r4, u16 *, 0x42);
        fn_80362BB0(temp_r31, temp_r4);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1388;
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0xC4));
        temp_r31 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
    }
}

#pragma dont_inline on
void fn_80187508(s32 arg0, s32 arg1) {
    void fn_8018754C(s32);
    void fn_80187580(s32);
    void fn_801875B4();
    void fn_801875B8();
    void fn_801875BC();

    switch (arg1) {
    case 0x10:
        fn_8018754C(arg0);
        break;
    case 0x11:
        fn_80187580(arg0);
        break;
    case 0x7A:
        fn_801875B4(arg0);
        break;
    case 0x7B:
        fn_801875B8(arg0);
        break;
    case 0xB:
        fn_801875BC(arg0);
        break;
    }
}
#pragma dont_inline off

void fn_8018754C(s32 arg0) {
    fn_801869F4((void *) arg0);
    fn_80186CA0(arg0);
}

void fn_80187580(s32 arg0) {
    /* fn_80186AA4 is defined above. */
    fn_80186BEC((void *) arg0);
    fn_80186AA4(arg0);
}

void fn_801875B4(void) {
    void fn_80186EC0();
    fn_80186EC0();
}

void fn_801875B8(void *arg0) {
    void fn_80186E04(void *);
    fn_80186E04(arg0);
}

#pragma dont_inline on
void fn_801875BC(void *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void fn_80186EC0(void *);
    void fn_80187A18(void *, s32);
    void fn_80187B08(void *);
    s32 index;
    void *self;
    void *table;
    void *entry;
    void *temp;

    self = arg0;
    table = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    entry = table != NULL ? (void *) (M2C_FIELD(table, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C) : NULL;
    M2C_FIELD(arg0, s32 *, 0x68) = M2C_FIELD(entry, s32 *, 0x158);
    index = M2C_FIELD(lbl_8056FF68, s32 *, 8);
    if (M2C_FIELD(arg0, s32 *, 0x4C) & 8) {
        fn_80186E04(self);
        fn_80186EC0(self);
    }
    if (M2C_FIELD(self, s32 *, 0xDC) != 0) {
        if (M2C_FIELD(self, void **, 0xD8) != NULL) {
            fn_80187B08(M2C_FIELD(self, void **, 0xD8));
        }
        temp = (void *) fn_8018667C(self, index);
        M2C_FIELD(self, void **, 0xD8) = temp;
        if (temp != NULL) {
            fn_80187A18(temp, index);
        }
    }
    if (M2C_FIELD(self, s32 *, 0xEC) != 0) {
        M2C_FIELD(self, s32 *, 0xE8) = fn_801866F0(self, index);
    }
}

#pragma dont_inline on
M2C_UNK fn_8018769C(s32 arg0, s32 arg1) {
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

void fn_80187704(s32 arg0, s32 arg1) {
    M2C_UNK fn_8018769C(s32, s32);
    fn_8018769C(arg0 - 0x34, arg1);
}

void fn_8018770C(s32 arg0, s32 arg1) {
    void fn_80187508(s32, s32);
    fn_80187508(arg0 - 0x34, arg1);
}

void *fn_80187714(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_800A8744(s32);
    extern u8 lbl_80405118[];

    fn_8019A248((s32) arg0, arg1);
    fn_800A8744((s32) arg0 + 0x14);
    M2C_FIELD(arg0, void **, 0) = lbl_80405118;
    M2C_FIELD(arg0, void **, 0x24) = lbl_80405118 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}

#pragma dont_inline on
void *fn_80187768(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_800A8784(void *, s32);
    M2C_UNK fn_80187980(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern u8 lbl_80405118[];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_80405118;
        M2C_FIELD(arg0, void **, 0x24) = lbl_80405118 + 0x14;
        fn_80187980(arg0);
        fn_800A8784((u8 *) arg0 + 0x14, 0);
        fn_8019A2F0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off
s32 fn_801877E8(void *arg0) {
s32 fn_800A8804(void*);
s32 fn_800A8A70(void*,u32);
s32 fn_800A8AD0(void*,ReqB*,u32,void*);
void fn_8006063C(void*,void*);
void *fn_8000D7B8(s32);
void *fn_8000D760(s32);
void fn_80174E00(void*,s32);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
ReqB value;
u32 count;
u32 offset;
u32 i;
s32 size;
void *p,*entry,*dest,*world;
if(!fn_800A8804((u8*)arg0+0x14)) return 0;
count=M2C_FIELD(arg0,u32*,0x30);
size=count*4;
p=fn_8000D7B8(size);
M2C_FIELD(arg0,void**,0x3C)=p;
if(p) {
fn_8037EEDC(p,0,size);
for(i=0,offset=0;i<count;offset+=4,i++) {
p=fn_8000D760(0x88);
if(p) p=((void *(*)(void*,s32))fn_80174E00)(p,2);
*(void**)((u8*)M2C_FIELD(arg0,void**,0x3C)+offset)=p;
if(!*(void**)((u8*)M2C_FIELD(arg0,void**,0x3C)+offset)) goto fail;
M2C_FIELD(*(void**)((u8*)M2C_FIELD(arg0,void**,0x3C)+offset),s32*,0x78)=fn_800A8A70((u8*)arg0+0x14,i);
world=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(world) entry=(u8*)M2C_FIELD(world,void**,0x20)+M2C_FIELD((void*)lbl_8056FF68,s32*,8)*0x17C;
else entry=0;
if(fn_800A8AD0((u8*)arg0+0x14,&value,i,entry ? (u8*)entry+0xD0 : 0)) {
dest=*(void**)((u8*)M2C_FIELD(arg0,void**,0x3C)+offset);
*(ReqA*)dest=*(ReqA*)&value;
M2C_FIELD(dest,f32*,0x20)=value.i;
M2C_FIELD(dest,s32*,0x40)=1;
fn_8006063C((u8*)dest+0x4C,dest);
}
}
return 1;
}
fail:
return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" M2C_UNK fn_80187980(void *arg0) {
    M2C_UNK fn_8000D82C(void *);
    M2C_UNK fn_800A8954(void *);
    M2C_UNK fn_80174E6C(void *, s32);
    s32 zero;
    u32 i;
    u32 count;

    if (M2C_FIELD(arg0, void ***, 0x3C) != NULL) {
        count = M2C_FIELD(arg0, u32 *, 0x30);
        zero = 0;
        for (i = 0; i < count; i++) {
            if (M2C_FIELD(arg0, void ***, 0x3C)[i] != NULL) {
                fn_80174E6C(M2C_FIELD(arg0, void ***, 0x3C)[i], 1);
                M2C_FIELD(arg0, s32 **, 0x3C)[i] = zero;
            }
        }
        if (M2C_FIELD(arg0, void **, 0x3C) != NULL) {
            fn_8000D82C(M2C_FIELD(arg0, void **, 0x3C));
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
    }
    fn_800A8954((u8 *) arg0 + 0x14);
}

#pragma use_lmw_stmw on
extern "C" VOID fn_80187A18(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    s32 fn_801866F0(void *, s32);
    u32 i;
    u32 j;
    u32 count;
    void *obj;
    u32 count2;
    u8 *temp;

    if (M2C_FIELD(arg0, u8 ***, 0x3C) != NULL) {
        count = M2C_FIELD(arg0, u32 *, 0x30);
        for (i = 0; i < count; i++) {
            fn_80175CA0(M2C_FIELD(lbl_8056FFBC, s32 *, 0x60), M2C_FIELD(arg0, u8 ***, 0x3C)[i], 1, arg1);
        }
        obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
        if (obj != NULL) {
            obj = (void *) fn_801866F0(obj, ((s32 *) lbl_8056FF68)[2]);
            if (obj != NULL) {
                count2 = M2C_FIELD(arg0, u32 *, 0x30);
                for (j = 0; j < count2; j++) {
                    temp = M2C_FIELD(arg0, u8 ***, 0x3C)[j];
                    fn_80143794(obj, temp, 1, 0, 0);
                    M2C_FIELD(temp, void **, 0x70) = obj;
                }
            }
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" void fn_80187B08(void *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    M2C_UNK fn_801751E8(void *);
    s32 fn_801866F0(void *, s32);
    s32 zero;
    u32 i;
    u32 j;
    u32 count;
    u32 count2;
    u8 *temp;
    void *obj;

    if (M2C_FIELD(arg0, u8 ***, 0x3C) != NULL) {
        count = M2C_FIELD(arg0, u32 *, 0x30);
        for (i = 0; i < count; i++) {
            fn_80175CB0(M2C_FIELD(lbl_8056FFBC, s32 *, 0x60), M2C_FIELD(arg0, u8 ***, 0x3C)[i], 1);
        }
        obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
        if (obj != NULL && fn_801866F0(obj, ((s32 *) lbl_8056FF68)[2]) != 0) {
            count2 = M2C_FIELD(arg0, u32 *, 0x30);
            zero = 0;
            for (j = 0; j < count2; j++) {
                temp = M2C_FIELD(arg0, u8 ***, 0x3C)[j];
                fn_801751E8(temp);
                M2C_FIELD(temp, s32 *, 0x70) = zero;
            }
        }
    }
}

#pragma use_lmw_stmw off
#pragma global_optimizer off
extern "C" void fn_80187BE0(void *arg0) {
s32 fn_800A8AD0(void*,ReqB*,u32,void*);
void fn_8006063C(void*,void*);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
ReqB value;
u32 offset;
u32 count=M2C_FIELD(arg0,u32*,0x30);
u32 i;
void *p,*entry,*dest;
for(i=0,offset=0;i<count;offset+=4,i++) {
p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p) entry=(u8*)M2C_FIELD(p,void**,0x20)+M2C_FIELD((void*)lbl_8056FF68,s32*,8)*0x17C;
else entry=0;

if(fn_800A8AD0((u8*)arg0+0x14,&value,i,entry ? (u8*)entry+0xD0 : 0)) {
dest=*(void**)((u8*)M2C_FIELD(arg0,void**,0x3C)+offset);
*(ReqA*)dest=*(ReqA*)&value;
M2C_FIELD(dest,f32*,0x20)=value.i;
M2C_FIELD(dest,s32*,0x40)=1;
fn_8006063C((u8*)dest+0x4C,dest);
}
}
#pragma cplusplus reset
}
void fn_80187CE8(s32, s32);
#pragma global_optimizer on
#pragma dont_inline off
void fn_80187CE8(s32 arg0, s32 arg1) {
    void *fn_80187768(void *, s32);
    fn_80187768((void *) (arg0 - 0x14), arg1);
}

void *fn_80187CF0(void *arg0,void *arg1,void *arg2) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
void *fn_8000D760(s32);
void *fn_80014850(void *,s32,s32,s32,f32);
M2C_UNK fn_8000ED4C(char *,...);
void *p;
fn_800177E8(arg0,(s32)arg1);
fn_8019A248((s32)arg0+0x34,(s32)arg2);
M2C_FIELD(arg0,void**,0x10)=lbl_80405310;
M2C_FIELD(arg0,void**,0x34)=lbl_80405310+0x38;
M2C_FIELD(arg0,u32*,0)=0x44415053;
lbl_8056FF40=arg0;
M2C_FIELD(arg0,void**,0x48)=(u8*)lbl_8056FFBC+0x3084;
M2C_FIELD(arg0,void**,0x4C)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,f32*,0x64)=lbl_80573310;
M2C_FIELD(arg0,f32*,0x5C)=lbl_80573310;
M2C_FIELD(arg0,f32*,0x58)=lbl_80573310;
M2C_FIELD(arg0,f32*,0x54)=lbl_80573310;
M2C_FIELD(arg0,f32*,0x60)=lbl_80573314;
M2C_FIELD(arg0,u64*,0x78)=0;
M2C_FIELD(arg0,u64*,0x80)=0;
M2C_FIELD(arg0,u64*,0x88)=0;
M2C_FIELD(arg0,u64*,0x90)=0;
fn_8037EEDC(M2C_FIELD(arg0,void**,0x48),0,0x38);
p=fn_8000D760(0x218);
if(p) p=fn_80014850(p,0,1,1,lbl_80573310);
M2C_FIELD(arg0,void**,0x4C)=p;
if(p) {
M2C_FIELD(p,u16*,0x98)=0;
M2C_FIELD(p,u16*,0x9a)=0;
M2C_FIELD(p,u16*,0x9c)=0;
M2C_FIELD(p,u16*,0x9e)=64;
M2C_FIELD(p,u64*,0xa0)=(u64)8<<32;
M2C_FIELD(p,u64*,0xa8)=(u64)4<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0x70)=0;
M2C_FIELD(p,u16*,0x72)=0;
M2C_FIELD(p,u16*,0x74)=0;
M2C_FIELD(p,u16*,0x76)=64;
M2C_FIELD(p,u64*,0x78)=(u64)1<<32;
M2C_FIELD(p,u64*,0x80)=(u64)2<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0xe8)=0;
M2C_FIELD(p,u16*,0xea)=0;
M2C_FIELD(p,u16*,0xec)=0;
M2C_FIELD(p,u16*,0xee)=64;
M2C_FIELD(p,u64*,0xf0)=(u64)8<<32;
M2C_FIELD(p,u64*,0xf8)=(u64)4<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0xc0)=0;
M2C_FIELD(p,u16*,0xc2)=0;
M2C_FIELD(p,u16*,0xc4)=0;
M2C_FIELD(p,u16*,0xc6)=64;
M2C_FIELD(p,u64*,0xc8)=(u64)1<<32;
M2C_FIELD(p,u64*,0xd0)=(u64)2<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0x138)=0;
M2C_FIELD(p,u16*,0x13a)=0;
M2C_FIELD(p,u16*,0x13c)=0;
M2C_FIELD(p,u16*,0x13e)=64;
M2C_FIELD(p,u64*,0x140)=(u64)128<<32;
M2C_FIELD(p,u64*,0x148)=(u64)64<<32;
p=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(p,u16*,0x110)=0;
M2C_FIELD(p,u16*,0x112)=0;
M2C_FIELD(p,u16*,0x114)=0;
M2C_FIELD(p,u16*,0x116)=64;
M2C_FIELD(p,u64*,0x118)=(u64)16<<32;
M2C_FIELD(p,u64*,0x120)=(u64)32<<32;
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),f32*,0x2C)=lbl_80573318;
fn_8000ECA8(lbl_803C21B0);
return arg0;
}
fn_8000ED4C((char*)lbl_803C21B0+0x1B);
return arg0;
}

#pragma cplusplus on
extern "C" void fn_80187F24(void *arg0) {
    extern void *lbl_8056FF40;
    extern const char lbl_803C21B0[];
    DelObj *owned;

    owned = M2C_FIELD(arg0, DelObj **, 0x4C);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    lbl_8056FF40 = NULL;
    fn_8000ECA8(lbl_803C21B0 + 0x48);
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}
#pragma cplusplus reset

void fn_80187FA8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, u64 *, 0x78) = M2C_FIELD(temp_r4, u64 *, 0x48);
    M2C_FIELD(arg0, u64 *, 0x80) = M2C_FIELD(temp_r4, u64 *, 0x50);
    M2C_FIELD(arg0, u64 *, 0x88) = M2C_FIELD(temp_r4, u64 *, 0x58);
    M2C_FIELD(arg0, u64 *, 0x90) = M2C_FIELD(temp_r4, u64 *, 0x60);
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        M2C_FIELD(arg0, u64 *, 0x78) &= ~0x300130ULL;
        M2C_FIELD(arg0, u64 *, 0x80) &= ~0x300130ULL;
        M2C_FIELD(arg0, u64 *, 0x88) &= ~0x300130ULL;
        M2C_FIELD(arg0, u64 *, 0x90) &= ~0x300130ULL;
    }
    if (fn_80188764() != 0) {
        fn_801882C0(arg0);
        fn_80188148(arg0);
    }
}

void fn_80188088(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (temp_r4 - 1);
    }
}

#pragma push
#pragma auto_inline off
void fn_801880A0(void *arg0, u32 arg1) {
    s32 fn_801C128C(void *);
    extern void *lbl_8056FFBC;
    void *obj;

    switch (arg1) {
    case 0:
    case 3:
    case 13:
    case 15:
    case 30:
    case 32:
    case 34:
    case 36:
    case 40:
    case 51:
    case 57:
    case 58:
    case 62:
    case 63:
    case 64:
    case 70:
    case 72:
    case 73:
    case 74:
    case 82:
    case 91:
    case 97:
    case 116:
        M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0xB8C);
        break;
    case 44:
    case 50:
        obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        if (obj != NULL && fn_801C128C(obj) != 0) {
            M2C_FIELD(arg0, s32 *, 0x50) = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0xB8C);
        }
        break;
    case 22:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x40) = 0;
        break;
    case 25:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x40) = 1;
        break;
    }
}

#pragma opt_strength_reduction off
void fn_80188148(void *arg0) {
 extern void *lbl_8056FFBC,*lbl_8056FF30,*lbl_8056FFE8;
 extern s32 lbl_8056FF68;
 extern const f32 lbl_80573310,lbl_80573314;
 M2C_UNK fn_8039E28C(s32);
 M2C_UNK fn_8039E9C0(s32,s32,s32);
 M2C_UNK fn_8039E750(void *,void *,void *);
 f32 mat[12];
 void *table=M2C_FIELD(lbl_8056FFBC,void **,0x50);
 f32 *src,*dst;
 s32 *entry;
 s32 mode,angle;
 void *actor;
 if(table) {
 src=M2C_FIELD(arg0,f32 **,0x48);
 dst=src+10;
 entry=table?(s32 *)(M2C_FIELD(table,s32 *,0x20)+M2C_FIELD((void *)lbl_8056FF68,s32 *,8)*0x17C):NULL;
 mode=entry?*entry:0;
 if(1 > mode || 2 < mode) {
 if(mode==0) {
 {f32 w; f32 y=src[1];dst[0]=src[0];dst[1]=lbl_80573310;w=lbl_80573314;dst[2]=y;dst[3]=w;}
 fn_8039E28C((s32)mat);
 angle=lbl_8056FF30?M2C_FIELD(lbl_8056FF30,s32 *,0x70):0;
 fn_8039E9C0((s32)mat,(s32)mat,-angle);
 fn_8039E750(dst,mat,dst);
 dst[2]=-dst[2];
 }
 } else {
 {f32 w,z,x,y; y=src[1];x=-src[0];z=lbl_80573310;w=lbl_80573314;dst[0]=x;dst[1]=y;dst[2]=z;dst[3]=w;
 dst[1]=y*M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),f32 *,0x1C0);}
 if(M2C_FIELD(lbl_8056FFBC,s32 *,0x90)) actor=lbl_8056FFE8?M2C_FIELD(lbl_8056FFE8,void **,0x140):NULL;
 else actor=M2C_FIELD(lbl_8056FFBC,void **,0x68);
 if(actor) fn_8039E750(dst,(u8 *)actor+0x404,dst);
 }
 }
}

#pragma global_optimizer off
void fn_801882C0(void *arg0) {
f64 fn_80224578(f64);
void *fn_8035EB38(void *);
f32 fn_8037F7C4(void *,s32);
u8 fn_8037F970(void *,void *);
void fn_8039E508(void *,void *);
M2C_UNK fn_8039E750(void *,void *,void *);
f32 fn_803A10FC(f32 *,void *);
M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
f32 fn_803A1194(struct Quat *);
extern s32 lbl_8056FF68,lbl_805709A0;
extern void *lbl_8056FFBC;
extern const f32 lbl_80573310,lbl_80573314,lbl_8057331C;

    f32 sp8[12];
    f32 temp_f1;
    f32 temp_f1_2;
    f32 temp_f1_3;
    f32 temp_f1_4;
    f32 temp_f1_5;
    f32 temp_f1_6;
    f32 temp_f31;
    f32 temp_f31_2;
    f32 temp_f31_3;
    f32 temp_f3;
    s32 *var_r3;
    s32 var_r0;
    s32 var_r28;
    u8 temp_r3_2;
    void *temp_r31;
    void *temp_r30;
    void *temp_r3;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0,void * *,0x4C);
    temp_r31 = M2C_FIELD(lbl_8056FFBC,void * *,0x50);
    temp_r30 = M2C_FIELD(arg0,void * *,0x48);
    if (!(M2C_FIELD(temp_r5,s32 *,0x4C) & 0x20)) {
        temp_f31 = fn_8037F7C4(temp_r5, 0);
        M2C_FIELD(temp_r30,f32 *,0x0) = fn_8037F7C4(M2C_FIELD(arg0,void * *,0x4C), 1);
        M2C_FIELD(temp_r30,f32 *,0x4) = temp_f31;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
    } else {
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
    }
    M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x20) = fn_803A1194((struct Quat *)temp_r30);
    temp_r3 = M2C_FIELD(arg0,void * *,0x48);
    temp_f1 = M2C_FIELD(temp_r3,f32 *,0x20);
    if (temp_f1 < M2C_FIELD(temp_r31,f32 *,0xB90)) {
        M2C_FIELD(temp_r3,f32 *,0x20) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
    } else if (temp_f1 > lbl_80573314) {
        M2C_FIELD(temp_r3,f32 *,0x20) = (f32) lbl_80573314;
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
    } else {
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        temp_f1_2 = M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x20);
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) (M2C_FIELD(temp_r30,f32 *,0x0) * temp_f1_2);
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) (M2C_FIELD(temp_r30,f32 *,0x4) * temp_f1_2);
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) (M2C_FIELD(temp_r30,f32 *,0x8) * temp_f1_2);
    }
    var_r28 = 0;
    if ((lbl_80573310 == M2C_FIELD(arg0,f32 *,0x64) && lbl_80573310 != M2C_FIELD(M2C_FIELD(arg0,void **,0x48),f32 *,0x20)) || (lbl_80573310 != M2C_FIELD(arg0,f32 *,0x64) && lbl_80573310 == M2C_FIELD(M2C_FIELD(arg0,void **,0x48),f32 *,0x20))) {
        var_r28 = 1;
    } else {
        if ((s32) (lbl_8057331C * (f32) fn_80224578(fn_803A10FC((f32 *)((u8 *)(u8 *)arg0 + 0x54), temp_r30))) > (s32) M2C_FIELD(temp_r31,s32 *,0xB98)) {
            var_r28 = 1;
        }
    }
    if (var_r28 != 0) {
        if ((s32) M2C_FIELD(lbl_805709A0,s32 *,0x24) != 0) {
            fn_8039E508(sp8, fn_8035EB38(M2C_FIELD(lbl_805709A0,void **,0x24)));
            fn_8039E750((u8 *)arg0 + 0x68, sp8, temp_r30);
        }
        M2C_FIELD(arg0,f32 *,0x54) = (f32) M2C_FIELD(temp_r30,f32 *,0x0);
        M2C_FIELD(arg0,f32 *,0x58) = (f32) M2C_FIELD(temp_r30,f32 *,0x4);
        M2C_FIELD(arg0,f32 *,0x5C) = (f32) M2C_FIELD(temp_r30,f32 *,0x8);
        M2C_FIELD(arg0,f32 *,0x60) = (f32) M2C_FIELD(temp_r30,f32 *,0xC);
        M2C_FIELD(arg0,f32 *,0x64) = M2C_FIELD(M2C_FIELD(arg0,void **,0x48),f32 *,0x20);
    }
    temp_r4 = M2C_FIELD(arg0,void * *,0x48);
    temp_r30 = (u8 *)temp_r4 + 0x10;
    temp_r3_2 = fn_8037F970(M2C_FIELD(arg0,void * *,0x4C), temp_r4);
    if (temp_r3_2 == 0) goto mode0;
 if ((s32)temp_r3_2 == 1) goto mode1;
 if ((s32)temp_r3_2 == 2) goto mode2;
 goto mode_done;
 mode0:
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;

 goto mode_done;
 mode1:
            if (M2C_FIELD(M2C_FIELD(arg0,void * *,0x4C),u32 *,0x4C) & 0x20) {
                temp_f31_2 = fn_8037F7C4(M2C_FIELD(arg0,void **,0x4C),0);
                M2C_FIELD(temp_r30,f32 *,0x0) = fn_8037F7C4(M2C_FIELD(arg0,void * *,0x4C), 1);
                M2C_FIELD(temp_r30,f32 *,0x4) = temp_f31_2;
                M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
            } else {
                M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
                M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
            }
 goto mode_done;
 mode2:
            temp_f31_3 = fn_8037F7C4(M2C_FIELD(arg0,void * *,0x4C), 4);
            M2C_FIELD(temp_r30,f32 *,0x0) = fn_8037F7C4(M2C_FIELD(arg0,void * *,0x4C), 5);
            M2C_FIELD(temp_r30,f32 *,0x4) = temp_f31_3;
            M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
 mode_done:
    M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x24) = fn_803A1194((struct Quat *)temp_r30);
    temp_r4_2 = M2C_FIELD(lbl_8056FFBC,void * *,0x50);
    if ((s32)temp_r4_2 != 0) {
        var_r3 = (s32 *)((u8 *)M2C_FIELD(temp_r4_2,void * *,0x20) + (M2C_FIELD(lbl_8056FF68,s32 *,0x8) * 0x17C));
    } else {
        var_r3 = NULL;
    }
    if ((s32)var_r3 != 0) {
        var_r0 = *var_r3;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        temp_r3_3 = M2C_FIELD(arg0,void * *,0x48);
        temp_f1_3 = M2C_FIELD(temp_r3_3,f32 *,0x24);
        if (temp_f1_3 < M2C_FIELD(temp_r31,f32 *,0xB90)) {
            M2C_FIELD(temp_r3_3,f32 *,0x24) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
            M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
            return;
        }
        if (temp_f1_3 > lbl_80573314) {
            M2C_FIELD(temp_r3_3,f32 *,0x24) = (f32) lbl_80573314;
            fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
            return;
        }
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        temp_f1_4 = M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x24);
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) (M2C_FIELD(temp_r30,f32 *,0x0) * temp_f1_4);
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) (M2C_FIELD(temp_r30,f32 *,0x4) * temp_f1_4);
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) (M2C_FIELD(temp_r30,f32 *,0x8) * temp_f1_4);
        return;
    }
    temp_r3_4 = M2C_FIELD(arg0,void * *,0x48);
    temp_f1_5 = M2C_FIELD(temp_r3_4,f32 *,0x24);
    if (temp_f1_5 < M2C_FIELD(temp_r31,f32 *,0xB94)) {
        M2C_FIELD(temp_r3_4,f32 *,0x24) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x8) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x4) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0x0) = (f32) lbl_80573310;
        M2C_FIELD(temp_r30,f32 *,0xC) = (f32) lbl_80573314;
        return;
    }
    if (temp_f1_5 > lbl_80573314) {
        M2C_FIELD(temp_r3_4,f32 *,0x24) = (f32) lbl_80573314;
        fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
        return;
    }
    fn_803A1100((struct Quat *)temp_r30,(struct Quat *)temp_r30);
    temp_f3 = M2C_FIELD(temp_r31,f32 *,0xB94);
    temp_f1_6 = (M2C_FIELD(M2C_FIELD(arg0,void * *,0x48),f32 *,0x24) - temp_f3) / (lbl_80573314 - temp_f3);
    M2C_FIELD(temp_r30,f32 *,0x0) = (f32) (M2C_FIELD(temp_r30,f32 *,0x0) * temp_f1_6);
    M2C_FIELD(temp_r30,f32 *,0x4) = (f32) (M2C_FIELD(temp_r30,f32 *,0x4) * temp_f1_6);
    M2C_FIELD(temp_r30,f32 *,0x8) = (f32) (M2C_FIELD(temp_r30,f32 *,0x8) * temp_f1_6);
}
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off
s32 fn_80188764(void) {
    extern void *lbl_8056FFBC;
    s32 var_r3;

    var_r3 = 0;
    if (Unk0Ready() != 0 && M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2) {
        var_r3 = 1;
    }
    return var_r3;
}
#pragma pop

s32 fn_801887C4(void) {
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573310;
    s32 fn_80188764(void);

    if (fn_80188764() == 0) {
        return 0;
    }
    return lbl_80573310 != M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4);
}

s32 fn_80188810(void) {
    extern void *lbl_8056FF40;
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573310;
    s32 fn_80188764(void);
    s32 var_r0;
    s32 var_r3;

    if (fn_80188764() == 0) {
        return 1;
    }
    if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x3F3FFF) != 0;
    }
    var_r3 = 0;
    if (var_r0 != 0 || lbl_80573310 != M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4)) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801888A0(void) {
    extern void *lbl_8056FF40;

    return (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x41000) != 0;
}

#pragma dont_inline on
M2C_UNK fn_801888C0(s32 arg0, s32 arg1) {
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

void fn_80188928(s32 arg0, s32 arg1) {
    M2C_UNK fn_801888C0(s32, s32);
    fn_801888C0(arg0 - 0x34, arg1);
}

void fn_80188930(s32 arg0, u32 arg1) {
    fn_801880A0((void *) (arg0 - 0x34), arg1);
}

void *fn_80188938(void *arg0) {
    extern u8 lbl_80405360[88];
    M2C_UNK fn_801BE204();
    void *fn_800A6B60(void);
    s32 fn_801A672C(void *);
    void fn_801B417C(void *, s32);
    void *obj;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80405360;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80405360 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x41455241;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    obj = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(obj, s32 *, 0xA4) |= 0x20;
    obj = fn_800A6B60();
    M2C_FIELD(obj, s32 *, 0x18) |= 0x0EF08000;
    if (isUnset(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94))) {
        fn_801B417C(M2C_FIELD(arg0, void **, 0x4C), 0x29CC);
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xAC) & 0x20) {
        fn_801A672C(M2C_FIELD(arg0, void **, 0x4C));
    }
    return arg0;
}

void fn_80188A04(void *arg0) {
    void fn_80188A50(void *);
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    void *obj;

    fn_80188A50(arg0);
    obj = fn_800A6B60();
    M2C_FIELD(obj, s32 *, 0x18) = (s32) (M2C_FIELD(obj, s32 *, 0x18) & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void fn_80188A50(void *arg0) {
    DelObj *owned;
    DelObj4 *owned4;

    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), 0x39);
    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), 0x3B);
    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), 0x3A);
    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), 0x3C);
    fn_800B4568(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 8);
    fn_800B469C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 8);
    owned = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), DelObj **, 0x228);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x228) = NULL;
    }
    owned4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), DelObj4 **, 0x234);
    if (owned4 != NULL) {
        delete owned4;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x234) = NULL;
    }
    fn_801B417C(M2C_FIELD(arg0, void **, 0x4C), 0x29CC);
    fn_801A67E0(M2C_FIELD(arg0, void **, 0x4C));
}

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80188B44(void *arg0) {
void fn_801C04AC(void*,s32,s32);
ActorVt *p;
s32 zero;
M2C_FIELD(arg0,ActorVt**,0x4C)->v45(0x17);
M2C_FIELD(arg0,ActorVt**,0x4C)->v45(0x18);
if(!M2C_FIELD(arg0,s32*,0x80)) {
if(!M2C_FIELD(arg0,s32*,0x88)) M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xAC)&=~0x20;
p=M2C_FIELD(arg0,ActorVt**,0x4C);
if(M2C_FIELD(p,s32*,0x3B4)==1 && !p->v35(0,0)) fn_801C04AC(M2C_FIELD(arg0,void**,0x4C),0,1);
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3D4)=0;
p=M2C_FIELD(arg0,ActorVt**,0x4C);
if(ActorHasFlag10(p)) {
M2C_FIELD(p,u32*,0xAC)&=~0x10;
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(14);
}
}
zero=isUnset(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x94));
if(zero) fn_801B417C(M2C_FIELD(arg0,void**,0x4C),0x29CC);
}
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

asm void fn_801892E8(s32 arg0) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801BE33C
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
#pragma opt_dead_code off
void fn_80189314(void *arg0) {
 fn_801BE340(arg0);
 if (arg0) return;
}
#pragma opt_dead_code reset

#pragma use_lmw_stmw on
void fn_80189340(void *arg0) {
    s32 fn_801C113C(void *);
    s32 fn_8019F8C0(void *);
    void *fn_80189F14(void *, s32, u32, s32);
    M2C_UNK fn_801BFED8(void *, s32);
    void fn_801CBE8C(void *);
    s32 fn_800B065C(s32);
    s32 fn_80020690(s32, s32, s32);
    void fn_80354900(s64);
    void *fn_8000D760(s32);
    void *fn_800AF588(void *, void *, void *);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    void fn_800B43DC(void *, s32, void *);
    void fn_800B4614(void *, s32, void *);
    extern void *lbl_8056FFBC;
    extern void *lbl_80570010;
    void *a;
    void *p;
void *q;
    void *handle;
    u8 *table;
    s32 v;
    s32 r0;
    s32 r4v;

    M2C_FIELD(arg0, s32 *, 0x64) = fn_801C113C(M2C_FIELD(arg0, void **, 0x4C));
    table = (u8 *) M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), void **, 0x20);
    M2C_FIELD(arg0, s32 *, 0x68) = M2C_FIELD(table + M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x3D4), s32 *, 0x84) * 0x17C, s32 *, 0) != 0;
    handle = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x4BC), void **, 0x3C);
    p = fn_8000D760(0x7C);
    if (p != 0) {
        p = fn_800AF588(p, fn_800BE474(handle, 0), fn_800BE474(handle, 2));
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x228) = p;
    while (fn_800B065C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x228)) == 0) {
        fn_80354900((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    q = (void *) fn_8001BB14(0x3C);
    if (q != 0) {
        q = fn_8001E1F0(q, fn_800BE474(handle, 1));
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x234) = q;
    fn_8001FB40(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x234), (s32) fn_800BE474(handle, 3), 0);
    while (fn_80020690(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x234), (s32) fn_800BE474(handle, 1), 0) == 0) {
        fn_80354900((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 8, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x228));
    fn_800B4614(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 8, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x234));
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xAC) & 0x20) == 0) {
        if (M2C_FIELD(lbl_8056FFBC, void **, 0x50) == 0) {
            v = 0;
        } else {
            v = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1F4);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += v;
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x4C), 0);
    }
    fn_801CBE8C(M2C_FIELD(arg0, void **, 0x4C));
    if (lbl_80570010 != 0) {
        M2C_FIELD(lbl_80570010, u32 *, 0x58) |= 2;
    }
#pragma cplusplus on
((ActorVt *)M2C_FIELD(arg0,void **,0x4C))->v18(0x49);
#pragma cplusplus reset
    v = fn_8019F8C0((u8 *) arg0 + 0x34);
    r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x3D4), s32 *, 0x80);
    r4v = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x3D4), s32 *, 0x84);
    if (v == 4) {
        if (r0 == 3 && r4v == 4) {
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
            M2C_FIELD(arg0, s32 *, 0x78) = -1;
        } else if (r0 == 4 && r4v == 3) {
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
        }
    } else if (v == 8) {
        if (r0 == 0 && r4v == 1) {
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
        } else if (r0 == 1 && r4v == 0) {
            M2C_FIELD(arg0, s32 *, 0x78) = 0;
        }
    } else if (v == 18) {
        if (r0 == 0 && r4v == 2) {
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
        } else if (r0 == 1 && r4v == 2) {
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
        } else if (r0 == 2 && r4v == 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
            M2C_FIELD(arg0, s32 *, 0x78) = -1;
        } else if (r0 == 2 && r4v == 1) {
            M2C_FIELD(arg0, s32 *, 0x70) = 2;
            M2C_FIELD(arg0, s32 *, 0x78) = -1;
        } else if (r0 == 3 && r4v == 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
        } else if (r0 == 3 && r4v == 1) {
            M2C_FIELD(arg0, s32 *, 0x70) = -1;
        }
        if (r4v == 3) {
            M2C_FIELD(arg0, s32 *, 0x88) = 1;
        }
    } else if (v == 24) {
        if (r0 == 0 && r4v == 1) {
            M2C_FIELD(arg0, s32 *, 0x78) = -1;
        } else if (r0 == 1 && r4v == 0) {
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
            M2C_FIELD(arg0, s32 *, 0x78) = -1;
        } else if (r0 == 1 && r4v == 2) {
            M2C_FIELD(arg0, s32 *, 0x78) = -1;
        } else if (r0 == 2 && r4v == 1) {
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
            M2C_FIELD(arg0, s32 *, 0x78) = -1;
        }
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xAC) & 0x20) == 0 && v == 6) {
        if ((r0 == 0 && r4v == 1) || (r0 == 1 && r4v == 0)) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0x2718, 3, 0);
        } else if ((r0 == 1 && r4v == 5) || (r0 == 5 && r4v == 1)) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0x2718, 4, 0);
        } else if ((r0 == 2 && r4v == 3) || (r0 == 3 && r4v == 2)) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0x2718, 0, 0);
        } else if ((r0 == 3 && r4v == 4) || (r0 == 4 && r4v == 3)) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0x2718, 1, 0);
        } else if (M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x240) == 0) {
            if ((r0 == 0 && r4v == 2) || (r0 == 2 && r4v == 0) ) {
                M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0xBBC, 5, 0);
            } else if ((r0 == 1 && r4v == 3) || (r0 == 3 && r4v == 1)) {
M2C_FIELD(arg0,s32 *,0x80)=(s32)fn_80189F14(arg0,0xBBC,5,0);
}
        }
    }
}
#pragma use_lmw_stmw reset

#pragma optimization_level reset

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80189900(void *arg0) {
void *fn_801B3780(void*,s32,s32,s32,s32);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
void fn_801B4074(void*,s32,s32,s32);
void fn_8019FC44(s32,s32,f32);
void fn_801C410C(void*,s32,s32,s32);
extern s32 lbl_805738F8;
extern const f32 lbl_80573320;
u8 mtx[0x30];
void *obj,*data,*created,*camera,*actor;
s32 kind,idx,v;
f32 value;
if(M2C_FIELD(arg0,s32*,0x70)<0)fn_8019FC44(lbl_805738F8,1,lbl_80573320);
else {
if(!M2C_FIELD(arg0,s32*,0x88)){
Actor_SetRotFrom(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(arg0,u8**,0x4C),u8**,0x3D4)+0x10);
Actor_SetPosFrom(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(arg0,u8**,0x4C),u8**,0x3D4)+0x40);
}
if(!M2C_FIELD(arg0,s32*,0x64)){M2C_FIELD(arg0,s32*,0x6C)=0x39;kind=0x12;}
else {M2C_FIELD(arg0,s32*,0x6C)=0x3B;kind=0x14;}
created=fn_801B3780(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),kind,M2C_FIELD(arg0,s32*,0x6C),1);
if(created){
idx=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x3D4),s32*,0x88);
if(idx>=0)((TrackObj*)((u8*)created+0x14))->v03(idx,1);
M2C_FIELD(created,s32*,0x110)=0x2328;
obj=M2C_FIELD(arg0,void**,0x4C);fn_801C8D28(obj);
data=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x3D4);
fn_8039EA48((s32)mtx,(s32)obj+0x150,M2C_FIELD(data,s32*,0x60),M2C_FIELD(data,s32*,0x64),M2C_FIELD(data,s32*,0x68));
fn_8039E270((u8*)created+0x114,(s32)mtx);
M2C_FIELD(created,u32*,0xE8)|=2;
}
fn_801B1148(M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x6C),0,M2C_FIELD(arg0,s32*,0x70));
v=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x3D4),s32*,0x90);
if(v>=0)fn_801B4074(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(arg0,s32*,0x6C),v,1);
if(!(M2C_FIELD(arg0,u32*,0x48)&0x11))Actor_v44(M2C_FIELD(arg0,void**,0x4C),0x17,1,-1);
if(!(M2C_FIELD(arg0,u32*,0x48)&0x101))fn_801C19C8(M2C_FIELD(arg0,void**,0x4C),0x12);
}
fn_801B417C(M2C_FIELD(arg0,void**,0x4C),0x29CC);
if(M2C_FIELD(arg0,s32*,0x64)!=M2C_FIELD(arg0,s32*,0x68) && !M2C_FIELD(arg0,s32*,0x88)){
camera=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
actor=M2C_FIELD(arg0,void**,0x4C);
fn_801C410C(camera,M2C_FIELD(actor,s32*,0x90),M2C_FIELD(M2C_FIELD(actor,void**,0x3D4),s32*,0x84),0);
camera=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
M2C_FIELD(camera,u32*,4)|=4;
}
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xAC)&0x20)){
value=lbl_80573320;
camera=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL;
M2C_FIELD(camera,f32*,0x64)=value;
}
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801BE14C(void *, s32, f32);
extern "C" void fn_80189BD0(void *arg0) {
    extern const f32 lbl_80573334;

    fn_801BE14C(M2C_FIELD(arg0, void **, 0x4C), 0x17, lbl_80573334);
    if (M2C_FIELD(arg0, s32 *, 0x64) == 1) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x17);
    }
    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x6C));
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80189C38(void *arg0) {
struct Sub14Vt { u8 pad[4]; virtual void v00()=0; virtual void v01()=0; virtual void v02()=0; virtual void v03(s32,s32)=0; };
void fn_8019C7D0(void *, s32, s32);
s32 fn_801A62EC(void *, void *);
M2C_UNK fn_801BE754(s32);
void *fn_801B3780(void *,s32,s32,s32,s32);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_801B1148(s32, s32, s32, s32);
void fn_801B4074(void *, s32, s32, s32);
void fn_801B417C(void *, s32);
void fn_8019FC44(s32, s32, f32);
extern void *lbl_8056FF88;
extern void *lbl_8056FFBC;
extern const s32 lbl_805738F0;
extern const f32 lbl_80573338, lbl_80573320;
u8 mtx[0x30];
void *obj;
void *data;
void *created;
s32 kind;
s32 v;
s32 idx;
fn_8019C7D0(lbl_8056FF88,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x3D4),s32*,0x84),0);
fn_801A62EC(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x3D4));
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xAC)&0x100) fn_801BE754(M2C_FIELD(arg0,s32*,0x4C));
else fn_801C16CC(M2C_FIELD(arg0,ActorVt**,0x4C),M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x3D4),s32*,0x84));
Actor_SetRotFrom(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(arg0,u8**,0x4C),u8**,0x3D4)+0x20);
Actor_SetPosFrom(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(arg0,u8**,0x4C),u8**,0x3D4)+0x50);
fn_801CBE8C(M2C_FIELD(arg0,void**,0x4C));
if(M2C_FIELD(arg0,s32*,0x78)<0) {
fn_8019FC44(lbl_805738F0,1,lbl_80573338);
return;
}
if(M2C_FIELD(arg0,s32*,0x68)==0) { M2C_FIELD(arg0,s32*,0x74)=0x3A; kind=0x13; }
else { M2C_FIELD(arg0,s32*,0x74)=0x3C; kind=0x15; }
created=fn_801B3780(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),kind,M2C_FIELD(arg0,s32*,0x74),1);
if(created) {
idx=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x3D4),s32*,0x8C);
if(idx>=0) ((Sub14Vt*)((u8*)created+0x14))->v03(idx,1);
M2C_FIELD(created,s32*,0x110)=0x2328;
obj=M2C_FIELD(arg0,void**,0x4C);
fn_801C8D28(obj);
data=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x3D4);
fn_8039EA48((s32)mtx,(s32)obj+0x150,M2C_FIELD(data,s32*,0x70),M2C_FIELD(data,s32*,0x74),M2C_FIELD(data,s32*,0x78));
fn_8039E270((u8*)created+0x114,(s32)mtx);
M2C_FIELD(created,u32*,0xE8)|=2;
}
fn_801B1148(M2C_FIELD(arg0,s32*,0x4C),M2C_FIELD(arg0,s32*,0x74),0,M2C_FIELD(arg0,s32*,0x78));
v=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x3D4),s32*,0x94);
if(v>=0) fn_801B4074(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(arg0,s32*,0x74),v,1);
if(!(M2C_FIELD(arg0,u32*,0x48)&0x11)) Actor_v44(M2C_FIELD(arg0,void**,0x4C),0x18,1,-1);
if(!(M2C_FIELD(arg0,u32*,0x48)&0x101)) fn_801C19C8(M2C_FIELD(arg0,void**,0x4C),0x13);
fn_801B417C(M2C_FIELD(arg0,void**,0x4C),0x29CC);
fn_8019FC44(lbl_805738F0,1,lbl_80573320);
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80189EBC(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x68) == 1) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x18);
    }
    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x74));
}

extern "C" void *fn_80189F14(void *arg0, s32 arg1, u32 arg2, s32 arg3) {
    extern void *lbl_8056FFBC;
    void **p;
    void *e;
    u32 i;

    p = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    for (i = 0; i < M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4); i++, p++) {
        e = *p;
        if (arg1 == M2C_FIELD(e, s32 *, 0x94) && arg2 == M2C_FIELD(e, u32 *, 0x454)) {
            if (arg3 != 0) {
                arg3--;
            } else {
                return e;
            }
        }
    }
    return NULL;
}

#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_80189F6C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if ((void *) arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824((void *) arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}
#pragma dont_inline off

#pragma exceptions off
void fn_80189FD8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80189F6C(s32, s32);
    fn_80189F6C(arg0 - 0x34, arg1);
}

#pragma push
#pragma global_optimizer off
void *fn_80189FE0(void *arg0) {
    M2C_UNK fn_801BE204();
    void *fn_8019F630(void *, s32);
    s32 fn_801C3EDC(void *, s32, void *);
    s32 fn_801A23B4(s32, s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern u8 lbl_804053F0[];
    extern s32 lbl_8056FF6C;
    s32 ids[8];
    Variant b, a;
    s32 result;
    s32 base;
    s32 value;
    s32 kind;
    s32 first;
    s32 idx;
    s32 last;
    s32 add;
    void *stage;
    void *stage2;
    void *obj;
    void *actor;
    void *sel;
    void *released;
    void *actorB;
    void *actorA;
    void *body;
    void *motion;
    s32 *list;
    u32 count;
    u32 i;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804053F0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_804053F0 + 0x38;
    M2C_FIELD(arg0, u32 *, 0) = 0x434B5441;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, void **, 0x6C) = (u8 *) M2C_FIELD(lbl_8056FFBC, void **, 0x50) + 0xBC;
    M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(lbl_8056FFBC, s32 *, 0x2FBC);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    fn_8037EEDC((u8 *) arg0 + 0x7C, 0, 0xC);
    fn_8037EEDC((u8 *) arg0 + 0x88, 0, 0xC);
    fn_8037EEDC((u8 *) arg0 + 0x94, 0, 0xC);
    obj = fn_800A6B60();
    M2C_FIELD(obj, u32 *, 0x18) |= 0x0EF08000;
    M2C_FIELD(arg0, void **, 0x88) = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, void **, 0x8C) = fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0);
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
#pragma cplusplus on
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0xC);
#pragma cplusplus reset
    first = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x94);
    if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x28C) = first;
    if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x290) = 0;
    actorA = M2C_FIELD(arg0, void **, 0x88);
    kind = M2C_FIELD(actorA, s32 *, 0x94);
    if (IsKind2To6(kind)) {
        actorB = M2C_FIELD(arg0, void **, 0x8C);
        kind = M2C_FIELD(actorB, s32 *, 0x94);
        if (IsKind2To6(kind)) {
            result = fn_801A23B4(M2C_FIELD(actorA, s32 *, 0x94), M2C_FIELD(actorB, s32 *, 0x94));
            stage = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
            if (result >= 0
                && (u32) M2C_FIELD(lbl_8056FF68, s32 *, ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) * 16) + 4) * 4)
                       < (u32) M2C_FIELD(stage, s32 *, 0x180)) {
                M2C_FIELD(lbl_8056FFBC, s32 *, 0x2FC0) = 1;
                base = M2C_FIELD(stage, s32 *, 0x17C);
                fn_800A6B68(&a, 1, result);
                if (a.type == 0) value = a.value.i; else if (a.type == 1) value = (s32) a.value.f; else value = 0;
                if (&a.obj != 0) { released = a.obj; if (released && --M2C_FIELD(released, s32 *, 8) == 0) fn_8037D0E8(released, 0); }
                b.obj = 0; b.value.i = base + value; b.type = 0;
                fn_800A6BDC(1, result, &b);
                if (&b.obj != 0) { released = b.obj; if (released && --M2C_FIELD(released, s32 *, 8) == 0) fn_8037D0E8(released, 0); }
                idx = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
                if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, ((idx * 16) + 4) * 4)++;
            }
        }
    }
    count = fn_801C3EDC(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0,
                        M2C_FIELD(arg0, s32 *, 0x8C), ids);
    list = ids;
    for (i = 0; i < count; list++, i++) {
        actor = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *list);
        if (actor && Actor_v36(actor)) {
            M2C_FIELD(arg0, s32 *, 0x74) = 1;
            M2C_FIELD(arg0, void **, 0x90) = actor;
            break;
        }
    }
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F74) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xA4) |= 8;
    stage2 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (!stage2) add = 0; else add = M2C_FIELD(stage2, s32 *, 0x1F0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += add;
    body = M2C_FIELD(arg0, void **, 0x4C);
    motion = M2C_FIELD(arg0, void **, 0x6C);
    M2C_FIELD(body, f32 *, 0x3DC) += (f32) (-M2C_FIELD(motion, s16 *, 0));
    fn_801C0774(M2C_FIELD(arg0, void **, 0x4C));
    sel = fn_8019F630((u8 *) lbl_8056FFBC + 0x64, 0);
    M2C_FIELD(sel, f32 *, 0x3DC) += (f32) (-M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s16 *, 2));
    fn_801C0774(sel);
    fn_801BFED8(M2C_FIELD(arg0, void **, 0x4C),
                (s16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s16 *, 0x1A) * M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x7E)));
    fn_801CBE8C(M2C_FIELD(arg0, void **, 0x4C));
    last = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3B8);
    if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = last;
#pragma cplusplus on
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x39);
#pragma cplusplus reset
    return arg0;
}
#pragma pop

void fn_8018A458(void *arg0) {
    void fn_8018A680(void *);
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    void *obj;

    fn_8018A680(arg0);
    obj = fn_800A6B60();
    M2C_FIELD(obj, s32 *, 0x18) = (s32) (M2C_FIELD(obj, s32 *, 0x18) & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void fn_8018A4A4(void *arg0) {
extern void *lbl_8056FF88;
extern const f32 lbl_80573348,lbl_8057334C;
u8 *p;
s32 i;
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x25);
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x26);
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x2F);
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x2C);
fn_801A0DC8(M2C_FIELD(GetUnk9C(),s32*,0x48),0x27);
fn_801A30D0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0);
p=(u8*)arg0;i=0;
do {void *obj=M2C_FIELD(p,void**,0x88);if(obj)fn_801B4214(obj,0x283C);i++;p+=4;}while(i<3);
fn_801AF97C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):0,1);
fn_8019CE94(lbl_8056FF88,lbl_80573348,lbl_8057334C);
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0x3C);
if(M2C_FIELD(arg0,s32*,0x78)) {
ActorVt *obj=M2C_FIELD(arg0,ActorVt**,0x4C);
if(M2C_FIELD(obj,u32*,0xA4)&0x80000000)obj->v18(0x11);
}
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0xD);
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0xE);
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void *lbl_8056FF88;
extern "C" s32 lbl_8056FFD0;
extern "C" void fn_8018A820(void *);
extern "C" void fn_8018C740(void *, s32);
extern "C" M2C_UNK fn_801A2748(void *);
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern "C" void fn_800B4568(void *, u32);
extern "C" void fn_800B469C(void *, u32);
extern "C" void fn_8018A680(void *arg0) {
    void *var_r30;
    s32 var_r29;
    void *temp_r28;

    fn_8018A820(arg0);
    {
        void *g = lbl_8056FF88;
        s32 v = g ? M2C_FIELD(g, s32 *, 0xB4) : 0;
        if (v) {
            s32 q = lbl_8056FFD0;
            if (q) {
                fn_801A2748((void *) q);
            }
        }
    }
    switch (M2C_FIELD(arg0, s32 *, 0x60)) {
    case 2:
        fn_8018C740(arg0, 0);
        break;
    case 5:
        fn_8018C740(arg0, 1);
        break;
    case 8:
        fn_8018C740(arg0, 2);
        break;
    }
    var_r30 = arg0;
    var_r29 = 0;
    do {
        temp_r28 = M2C_FIELD(var_r30, void **, 0x88);
        if (temp_r28) {
            void *p21 = M2C_FIELD(temp_r28, void **, 0x21C);
            if (p21) {
                fn_800B4568(p21, 3);
                fn_800B469C(M2C_FIELD(temp_r28, void **, 0x21C), 3);
            }
            {
                DelObj *p228 = M2C_FIELD(temp_r28, DelObj **, 0x228);
                if (p228) {
                    delete p228;
                    M2C_FIELD(temp_r28, void **, 0x228) = NULL;
                }
            }
            {
                DelObj4 *p234 = M2C_FIELD(temp_r28, DelObj4 **, 0x234);
                if (p234) {
                    delete p234;
                    M2C_FIELD(temp_r28, void **, 0x234) = NULL;
                }
            }
            {
                void *p7c = M2C_FIELD(var_r30, void **, 0x7C);
                if (p7c) {
                    fn_8037D0E8(p7c, 0);
                    M2C_FIELD(var_r30, void **, 0x7C) = NULL;
                }
            }
            {
                Vt10Obj *p94 = M2C_FIELD(var_r30, Vt10Obj **, 0x94);
                if (p94) {
                    p94->v03();
                    M2C_FIELD(var_r30, void **, 0x94) = NULL;
                }
            }
            M2C_FIELD(var_r30, void **, 0x88) = NULL;
        }
        var_r29++;
        var_r30 = (u8 *) var_r30 + 4;
    } while (var_r29 < 3);
    {
        Vt10Actor *p64 = M2C_FIELD(arg0, Vt10Actor **, 0x64);
        if (p64) {
            p64->v0B();
            M2C_FIELD(arg0, void **, 0x64) = NULL;
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_8018A820(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x88);
    if (temp_r31 != 0) {
        fn_801B3A84(temp_r31, 0x28A0);
        fn_801B3A84(temp_r31, 0x28A1);
        fn_801B3A84(temp_r31, 0x28A2);
        fn_801B3A84(temp_r31, 0x28A3);
        fn_801B3A84(temp_r31, 0x24);
    }
    temp_r31_2 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r31_2 != 0) {
        fn_801B3A84(temp_r31_2, 0x28A2);
        fn_801B3A84(temp_r31_2, 0x24);
    }
    temp_r31_3 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r31_3 != 0) {
        fn_801B3A84(temp_r31_3, 0x28A2);
        fn_801B3A84(temp_r31_3, 0x24);
    }
}

#pragma push
#pragma opt_common_subs off
#pragma opt_pointer_aliasing off
void fn_8018A8E0(void *arg0) {
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void fn_801C04AC(void *, s32, s32);
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    s32 fn_8018C2FC(void *, s32);
    s32 fn_8018C398(void *, s32);
    s32 fn_8018C560(void *, s32);
    void *fn_801B3700(void *, void *, s32, s32);
    s32 fn_801A23B4(s32, s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);

    extern s32 lbl_8056FFD0;
    void *fn_8000D760(s32); void *fn_8036A790(void *);
    M2C_UNK fn_8036AE90(void *,s32); M2C_UNK fn_8036AEF4(void *,s32);
    M2C_UNK fn_8036AFF0(void *,void *,s32);
    M2C_UNK fn_8039E28C(s32); M2C_UNK fn_8039E544(s32,void *);
    M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
    S3_801AE0DC fn_80371F58(void *);
    f32 fn_8018C6A8();
    void fn_8018A820(void *);
    void fn_801B41DC(void *,s32);
    void fn_801C0CC0();
    void fn_801A2734(void *,s32,f32); void fn_801AFCEC(void *);
    f32 matBase[12], matEffect[12], matFinal[12], matAnim[12], matOffset[12];
    Variant b, a, d, c;
    struct {void **slot;} reference;
    f32 facing[4];
    S3_801AE0DC angles;
    f32 offset1[4],offset2[4],offset3[4];
    s32 i, index, ready;
    void *actor, *linked, *transform, *entry, *resource, *effect;
    void *actor13;
    u8 *cursor;
    u8 *cursor13;
    s32 i13;
    void *stage;
    s32 base, value, count, kind, idx3;
    struct {s32 value;} valid0,valid1,valid2,valid3;
    void *mgr, *v, *actorA, *p, *actorB;
    fn_803ABC60();
    if (M2C_FIELD(arg0, u32 *, 0x48) & 3) return;
    if (lbl_8056FF40 == 0 || fn_80188764() == 0) kind=0;
    else kind = ((u64)M2C_FIELD(lbl_8056FF40, u32 *, 0x84) & 0x200020ULL) > 0ULL;
    if (kind) {
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x8C), 2, 0, 0, 1, 0.0f);
        if (M2C_FIELD(arg0, void **, 0x90)) fn_801A5B18(M2C_FIELD(arg0, void **, 0x90), 2, 0, 0, 1, 0.0f);
        value = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3B8);
        if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = value;
        fn_801C04AC(M2C_FIELD(arg0, void **, 0x4C), 0, 0);
        fn_801BFC14((s32) M2C_FIELD(arg0, void **, 0x4C));
        return;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x60)) {
    case 0:
        v = fn_801B3780(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x70), 0xE, 0x28A0, 0);
        if (v) M2C_FIELD(v, s32 *, 0x10C) = 2;
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x25, 0, 1, -1, 0.0f);
        M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
        Actor_v19(arg0);
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 1:
        if (!fn_8018C2FC(arg0, 0)) break;
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 2:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), u32 *, 4) & 0x80000000) break;
        if (!fn_8018C398(arg0, 0)) break;
        if (M2C_FIELD(arg0, void **, 0x64)) {
            LoaderDestroy191A08(M2C_FIELD(arg0,void**,0x64));
            M2C_FIELD(arg0, void **, 0x64) = NULL;
        }
        M2C_FIELD(arg0,s32*,0x60)++;
    case 3:
        if (M2C_FIELD(arg0, f32 *, 0x68) < 13.0f) break;
        if (!fn_8018C560(arg0, 0)) break;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s16 *, 0x1C) == 0)
            p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u8 **, 0x238) + 0x5BC;
        else {
            idx3 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x94) - 1) * 8 + 0x6D4;
            p = &M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), u8 **, 0x238)[idx3];
        }
        fn_801A2CF0(Manager951B4(0xA8), M2C_FIELD(p, s32 *, 0), 0, M2C_FIELD(p, f32 *, 4));
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x26, 0, 1, -1, 0.0f);
        fn_8019CE94(lbl_8056FF88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), f32 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), f32 *, 8));
        M2C_FIELD(arg0, f32 *, 0x68) = 0.0f;
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 4:
        if (!fn_8018C2FC(arg0, 1)) break;
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 5:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), u32 *, 4) & 0x80000000) break;
        if (!fn_8018C398(arg0, 1)) break;
        if (M2C_FIELD(arg0, void **, 0x64)) {
            LoaderDestroy191A08(M2C_FIELD(arg0,void**,0x64));
            M2C_FIELD(arg0, void **, 0x64) = NULL;
        }
        M2C_FIELD(arg0,s32*,0x60)++;
    case 6:
        if (M2C_FIELD(arg0, f32 *, 0x68) < 40.0f) break;
        if (!fn_8018C560(arg0, 1)) break;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x70), s16 *, 0x1C) == 0)
            p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u8 **, 0x238) + 0x5C4;
        else {
            idx3 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), s32 *, 0x94) - 1) * 8 + 0x704;
            p = &M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u8 **, 0x238)[idx3];
        }
        fn_801A2CF0(Manager951B4(0xA8), M2C_FIELD(p, s32 *, 0), 0, M2C_FIELD(p, f32 *, 4));
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x26, 0, 1, -1, 0.0f);
        if (!M2C_FIELD(arg0, s32 *, 0x74)) goto L_case10;
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 7:
        if (!fn_8018C2FC(arg0, 2)) break;
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 8:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x64), u32 *, 4) & 0x80000000) break;
        if (!fn_8018C398(arg0, 2)) break;
        if (M2C_FIELD(arg0, void **, 0x64)) {
            LoaderDestroy191A08(M2C_FIELD(arg0,void**,0x64));
            M2C_FIELD(arg0, void **, 0x64) = NULL;
        }
        M2C_FIELD(arg0,s32*,0x60)++;
    case 9: {
        void *mgr9;
        s32 count9;
        void *stage9;
        M2C_FIELD(arg0, s32 *, 0x60) = 9;
        if (!(M2C_FIELD(arg0, u32 *, 4) & 4) && M2C_FIELD(arg0, f32 *, 0x68) >= 100.0f) {
            mgr9 = M2C_FIELD(arg0, void **, 0x4C);
            v = fn_801B3700(M2C_FIELD(arg0,void**,0x4C), Actor_SubResource(mgr9, 0x23), 0x28A1, 0);
            if (v) {
                M2C_FIELD(v, s32 *, 0x10C) = 2;
#pragma cplusplus on
                ((ClipObj*)((u8*)v+0x14))->v03(2,1);
#pragma cplusplus reset
                M2C_FIELD(v, u32 *, 0xE8) |= 0x40;
                M2C_FIELD(arg0, u32 *, 4) |= 4;
            }
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F74) = 1;
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F80) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 0x90);
            value=M2C_FIELD(M2C_FIELD(arg0,void**,0x90),s32*,0x94);
            if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, 0x290) = value;
            actorA = M2C_FIELD(arg0, void **, 0x8C);
            count9 = 0;
            stage9 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
            valid0.value=0;
            if (M2C_FIELD(actorA, s32 *, 0x94) >= 2 && M2C_FIELD(actorA, s32 *, 0x94) < 7) valid0.value=1;
            if (valid0.value) {
                actorB=M2C_FIELD(arg0,void**,0x90);
                valid1.value=0;
                if (M2C_FIELD(actorB, s32 *, 0x94) >= 2 && M2C_FIELD(actorB, s32 *, 0x94) < 7) valid1.value=1;
            if (valid1.value) {
                    kind = fn_801A23B4(M2C_FIELD(actorA, s32 *, 0x94), M2C_FIELD(actorB,s32*,0x94));
                    if (kind >= 0
                        && (u32) M2C_FIELD(lbl_8056FF68, s32 *, ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) * 16) + 5) * 4) < (u32) M2C_FIELD(stage9, s32 *, 0x188)) {
                        count9 = 1;
                        base = M2C_FIELD(stage9, s32 *, 0x184);
                        fn_800A6B68(&a, 1, kind);
                        value = VariantToInt801A(&a);
                        reference.slot=&a.obj;VariantRelease(reference.slot);
                        b.obj = 0; b.value.i = base + value; b.type = 0;
                        fn_800A6BDC(1, kind, &b);
                        reference.slot=&b.obj;VariantRelease(reference.slot);
                    }
                }
            }
            actorA = M2C_FIELD(arg0, void **, 0x88);
            valid2.value=0;
            if (M2C_FIELD(actorA, s32 *, 0x94) >= 2 && M2C_FIELD(actorA, s32 *, 0x94) < 7) valid2.value=1;
            if (valid2.value) {
                actorB=M2C_FIELD(arg0,void**,0x90);
                valid3.value=0;
                if (M2C_FIELD(actorB, s32 *, 0x94) >= 2 && M2C_FIELD(actorB, s32 *, 0x94) < 7) valid3.value=1;
            if (valid3.value) {
                    kind = fn_801A23B4(M2C_FIELD(actorB,s32*,0x94), M2C_FIELD(actorA, s32 *, 0x94));
                    if (kind >= 0
                        && (u32) M2C_FIELD(lbl_8056FF68, s32 *, ((M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) * 16) + 5) * 4) < (u32) M2C_FIELD(stage9, s32 *, 0x188)) {
                        count9 = 1;
                        base = M2C_FIELD(stage9, s32 *, 0x184);
                        fn_800A6B68(&c, 1, kind);
                        value = VariantToInt801A(&c);
                        reference.slot=&c.obj;VariantRelease(reference.slot);
                        d.obj = 0; d.value.i = base + value; d.type = 0;
                        fn_800A6BDC(1, kind, &d);
                        reference.slot=&d.obj;VariantRelease(reference.slot);
                    }
                }
            }
            if (count9) {
            M2C_FIELD(lbl_8056FFBC, s32 *, 0x2FC0) = 1;
            value=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x94);
            if (!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68, s32 *, (value*16+5)*4)++;
            }
            LoaderSetState191A08(arg0,0x3A);
        }
        if (M2C_FIELD(arg0, f32 *, 0x68) < 100.0f) break;
        if (!fn_8018C560(arg0, 2)) break;
        p=M2C_FIELD(M2C_FIELD(arg0,void**,0x90),void**,0x238);
        fn_801A2CF0(Manager951B4(0xA8), M2C_FIELD(p,s32*,0x5CC), 0, M2C_FIELD(p,f32*,0x5D0));
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x25, 0, 1, -1, 0.0f);
        goto L_case11;
    }
    case 10:
    L_case10: {void *mgr10;
        M2C_FIELD(arg0, s32 *, 0x60) = 10;
        if (!(M2C_FIELD(arg0, u32 *, 4) & 1) && M2C_FIELD(arg0, f32 *, 0x68) >= 90.0f) {
            mgr10 = M2C_FIELD(arg0, void **, 0x4C);
            v = fn_801B3700(M2C_FIELD(arg0,void**,0x4C), Actor_SubResource(mgr10, 0x23), 0x28A1, 0);
            if (v) {
                M2C_FIELD(v, s32 *, 0x10C) = 2;
#pragma cplusplus on
                ((ClipObj*)((u8*)v+0x14))->v03(0,1);
#pragma cplusplus reset
                M2C_FIELD(v, u32 *, 0xE8) |= 0x40;
                M2C_FIELD(arg0, u32 *, 4) |= 1;
            }
            if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11))
                fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x2F, 0, 1, -1, 0.0f);
        }
        if (M2C_FIELD(arg0, f32 *, 0x68) >= 110.0f) goto L_case12;
        break;
    }
    case 11:
    L_case11: {void *mgr;
        M2C_FIELD(arg0, s32 *, 0x60) = 11;
        if (!(M2C_FIELD(arg0, u32 *, 4) & 1) && M2C_FIELD(arg0, f32 *, 0x68) >= 140.0f) {
            mgr = M2C_FIELD(arg0, void **, 0x4C);
            v = fn_801B3700(M2C_FIELD(arg0,void**,0x4C), Actor_SubResource(mgr, 0x23), 0x28A1, 0);
            if (v) {
                M2C_FIELD(v, s32 *, 0x10C) = 2;
#pragma cplusplus on
                ((ClipObj*)((u8*)v+0x14))->v03(0,1);
#pragma cplusplus reset
                M2C_FIELD(v, u32 *, 0xE8) |= 0x40;
                M2C_FIELD(arg0, u32 *, 4) |= 1;
            }
            if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11))
                fn_801A0C20(M2C_FIELD(Manager951B4(0x9C), s32 *, 0x48), 0x2F, 0, 1, -1, 0.0f);
        }
        if (!(M2C_FIELD(arg0, f32 *, 0x68) >= 140.0f)) break;

    }
    case 12:
    L_case12: {
        void *mgr;
        u8 *cursor;
        s32 i, index, ready;
        void *actor, *linked, *transform, *entry, *resource, *effect;
        M2C_FIELD(arg0,s32*,0x60)=12;
        if (!(M2C_FIELD(arg0,u32*,4)&2)) {
            ready=0;
            if (!M2C_FIELD(lbl_8056FFBC,s32*,0x2F74)) {
                if(M2C_FIELD(arg0,f32*,0x68)>=100.0f) ready=1;
            } else if(M2C_FIELD(arg0,f32*,0x68)>=150.0f) ready=1;
            if(ready) {
                mgr=M2C_FIELD(arg0,void**,0x4C);
                v=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),Actor_SubResource(mgr,0x23),0x28A1,0);
                if(v) {
                    M2C_FIELD(v,s32*,0x10C)=2;
#pragma cplusplus on
                ((ClipObj*)((u8*)v+0x14))->v03(1,1);
#pragma cplusplus reset
                    M2C_FIELD(v,u32*,0xE8)|=0x40;
                    M2C_FIELD(arg0,u32*,4)|=2;
                }
            }
        }
        if(!M2C_FIELD(arg0,s32*,0x74)) {
            if(M2C_FIELD(arg0,f32*,0x68)<115.0f) break;
        } else if(M2C_FIELD(arg0,f32*,0x68)<165.0f) break;
        mgr=M2C_FIELD(arg0,void**,0x4C);
        ActorCommand951B4(mgr,0x3B);
        fn_8019CE94(lbl_8056FF88,1.0f,0.0f);
        fn_8018A820(arg0);
        mgr=M2C_FIELD(arg0,void**,0x4C);
        if(M2C_FIELD(mgr,u32*,0xA4)&0x80000000) {
            ActorCommand951B4(mgr,0x10);
            M2C_FIELD(arg0,s32*,0x78)=1;
        }
        if(Actor_IsOne(M2C_FIELD(arg0,void**,0x4C))) {
            actor=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
            mgr=M2C_FIELD(arg0,void**,0x4C);
            facing[0]=M2C_FIELD(mgr,f32*,0x434);
            facing[1]=M2C_FIELD(mgr,f32*,0x438);
            facing[2]=M2C_FIELD(mgr,f32*,0x43C);
            facing[0]=-facing[0];facing[1]=0.0f;facing[2]=-facing[2];facing[3]=1.0f;
            angles=fn_80371F58(facing);
            fn_8039E28C((s32)matBase);
            fn_8039E544((s32)matBase,(u8*)actor+0xBC);
            fn_8039EA48((s32)matBase,(s32)matBase,angles.a,angles.b,angles.c);
            for(cursor=arg0,i=0;i<3;i++,cursor+=4) {
                actor=M2C_FIELD(cursor,void**,0x88);
                if(actor) fn_8039E270((u8*)actor+0x150,(s32)matBase);
            }
        }
        for(cursor=arg0,i=0;i<3;i++,cursor+=4) {
            actor=M2C_FIELD(cursor,void**,0x88);
            if(actor) {
                fn_801B41DC(actor,0x283C);
                if(i==0) fn_801B1148((s32)actor,0x24,0,-1);
                else fn_801A5B18(actor,0x12,0,0,1,0.0f);
                if(Actor_IsOne(M2C_FIELD(arg0,void**,0x4C))) {
                    p=fn_8000D760(0x150);if(p)p=fn_8036A790(p);
                    M2C_FIELD(cursor,void**,0x94)=p;
                    if(p) {
                        index=i+(M2C_FIELD(arg0,s32*,0x74)?3:0);
                        entry=Actor_MotionEntry(actor,0x25);
                        if(entry)resource=Motion_Seg(entry,(u8)index);else resource=NULL;
                        fn_8036AE90(M2C_FIELD(cursor,void**,0x94),M2C_FIELD(resource,s32*,0));
                        fn_8036AEF4(M2C_FIELD(cursor,void**,0x94),M2C_FIELD(resource,s32*,4));
                        fn_8036AF3C(M2C_FIELD(cursor,s32*,0x94),0.0f);
                    }
                }
            }
        }
        if(Actor_IsOne(M2C_FIELD(arg0,void**,0x4C))) {
            index=(M2C_FIELD(lbl_8056FFBC,s32*,0x2F74)==0)?1:2;
            mgr=M2C_FIELD(arg0,void**,0x4C);
            entry=Actor_MotionEntry(mgr,0x25);
            if (entry) { resource=Motion_Part(entry,(u8)index); } else { resource=NULL; }
            effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,0x28A3,1);
            if(effect) {
                actor=M2C_FIELD(arg0,void**,0x4C);linked=M2C_FIELD(actor,void**,0x46C);
                if(linked){fn_801C8D28(linked);transform=(u8*)linked+0x150;}
                else {fn_801C8D28(actor);transform=(u8*)actor+0x150;}
                {f32 h=fn_8018C6A8(arg0);
                M2C_FIELD(offset1,u32*,0)=0;M2C_FIELD(offset1,u32*,4)=0;M2C_FIELD(offset1,u32*,8)=0;M2C_FIELD(offset1,u32*,12)=0;offset1[1]=h;}
                fn_8039E338(matEffect,transform,offset1);
                fn_8039E270((u8*)effect+0x114,(s32)matEffect);
                M2C_FIELD(effect,u32*,0xE8)|=2;
            }
            if(!(M2C_FIELD(arg0,u32*,0x48)&0x11)) {
                if(!M2C_FIELD(lbl_8056FFBC,s32*,0x2F74))
                    fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x2C,0,1,-1,0.0f);
                else fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x30,0,1,-1,0.0f);
            }
        } else if(!(M2C_FIELD(arg0,u32*,0x48)&0x11))
            fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x27,0,1,-1,0.0f);
        mgr=M2C_FIELD(arg0,void**,0x4C);
        effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),Actor_SubResource(mgr,0x25),0x28A3,0);
        p=(void*)Manager951B4(0xB4);
        ready=M2C_FIELD(lbl_8056FFBC,s32*,0x2F74)==0;
        if(p && lbl_8056FFD0) fn_801A2734((void*)lbl_8056FFD0,0x5E,30.0f);
        if(effect && Actor_IsOne(M2C_FIELD(arg0,void**,0x4C))) {
            actor=M2C_FIELD(arg0,void**,0x4C);linked=M2C_FIELD(actor,void**,0x46C);
            if(linked){fn_801C8D28(linked);transform=(u8*)linked+0x150;}
            else {fn_801C8D28(actor);transform=(u8*)actor+0x150;}
            {f32 h=fn_8018C6A8(arg0);
            M2C_FIELD(offset2,u32*,0)=0;M2C_FIELD(offset2,u32*,4)=0;M2C_FIELD(offset2,u32*,8)=0;M2C_FIELD(offset2,u32*,12)=0;offset2[1]=h;}
            fn_8039E338(matFinal,transform,offset2);
            fn_8039E270((u8*)effect+0x114,(s32)matFinal);
            M2C_FIELD(effect,u32*,0xE8)|=2;
            if(ready) {
#pragma cplusplus on
                ((ClipObj*)((u8*)effect+0x14))->v03(0x58,1);
#pragma cplusplus reset
                if(lbl_8056FFD0)fn_801A2734((void*)lbl_8056FFD0,0x5E,70.0f);
            } else {
#pragma cplusplus on
                ((ClipObj*)((u8*)effect+0x14))->v03(0x63,1);
#pragma cplusplus reset
                if(lbl_8056FFD0)fn_801A2734((void*)lbl_8056FFD0,0x5E,92.0f);
            }
        }
        fn_801AFCEC(Manager951B4(0x88));
        M2C_FIELD(arg0,f32*,0x68)=0.0f;
        M2C_FIELD(arg0,s32*,0x60)++;
    }
    case 13: {void *transform,*p,*linked;void *actor13;u32 flags; s32 i13;
        if(Actor_IsOne(M2C_FIELD(arg0,void**,0x4C))) {
            for(cursor13=arg0,i13=0;i13<3;i13++,cursor13+=4) {
                actor13=M2C_FIELD(cursor13,void**,0x88);
                if(actor13 && M2C_FIELD(cursor13,void**,0x94)) {
                    fn_8036AFF0(M2C_FIELD(cursor13,void**,0x94),matAnim,0);
                    p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);linked=M2C_FIELD(p,void**,0x46C);
                    if(linked){fn_801C8D28(linked);transform=(u8*)linked+0x150;}
                    else{fn_801C8D28(p);transform=(u8*)p+0x150;}
                    {f32 h=fn_8018C6A8(arg0);
                    M2C_FIELD(offset3,u32*,0)=0;M2C_FIELD(offset3,u32*,4)=0;M2C_FIELD(offset3,u32*,8)=0;M2C_FIELD(offset3,u32*,12)=0;offset3[1]=h;}
                    fn_8039E338(matOffset,transform,offset3);
                    fn_8039E2A8((s32)matAnim,(s32)matOffset,matAnim);
                    fn_8039E270((u8*)actor13+0x150,(s32)matAnim);
                }
            }
            if(M2C_FIELD(lbl_8056FFBC,s32*,0x2F74)==1 && !(M2C_FIELD(arg0,u32*,0x48)&0x11)) {
                flags=M2C_FIELD(arg0,u32*,4);
                if(!(flags&8) && M2C_FIELD(arg0,f32*,0x68)>=30.0f) {
                    fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x31,0,1,-1,0.0f);
                    M2C_FIELD(arg0,u32*,4)|=8;
                } else if(!(flags&16) && M2C_FIELD(arg0,f32*,0x68)>=60.0f) {
                    fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x32,0,1,-1,0.0f);
                    M2C_FIELD(arg0,u32*,4)|=16;
                } else if(!(flags&32) && M2C_FIELD(arg0,f32*,0x68)>=91.0f) {
                    fn_801A0C20(M2C_FIELD(Manager951B4(0x9C),s32*,0x48),0x33,0,1,-1,0.0f);
                    M2C_FIELD(arg0,u32*,4)|=32;
                }
            }
        }
        if(Actor_IsZero(M2C_FIELD(arg0,void**,0x4C))) {
            mgr=M2C_FIELD(arg0,void**,0x4C);
            if(M2C_FIELD(M2C_FIELD(mgr,void**,0x1A8),s32*,0x48)==0) ready=1;
            else ready=M2C_FIELD(mgr,u32*,0xB0)&0x80000000;
            if(!ready)break;
        }
        if(!fn_801B3688(M2C_FIELD(arg0,void**,0x4C),0x28A3))break;
        fn_801C0CC0(M2C_FIELD(arg0,void**,0x8C));
        fn_801A5B18(M2C_FIELD(arg0,void**,0x8C),2,0,0,1,0.0f);
        if(M2C_FIELD(arg0,void**,0x90)) {
            fn_801C0CC0(M2C_FIELD(arg0,void**,0x90));
            fn_801A5B18(M2C_FIELD(arg0,void**,0x90),2,0,0,1,0.0f);
        }
        value=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B8);
        if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x3C)=value;
        fn_801C04AC(M2C_FIELD(arg0,void**,0x4C),0,0);
        fn_801BFC14((s32)M2C_FIELD(arg0,void**,0x4C));
        break;
    }
    }
}
#pragma pop

void fn_8018C00C(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_8018C038(void *arg0) {
extern void *lbl_8056FFC8;
extern const f32 lbl_80573348, lbl_8057334C;
s32 fn_8036AF70(s32);
register f32 base;
f32 delta;
f32 current;
f32 value;
f32 step;
f32 elapsed;
u8 *p;
s32 i;
void *obj;
fn_801BE340(arg0);
if (!(M2C_FIELD(arg0,u32*,0x48)&3)) {
if (M2C_FIELD(arg0,s32*,0x60)==13 && Actor_fn_801C113C_Is1(M2C_FIELD(arg0,void**,0x4C))) {
base=lbl_80573348;
p=arg0;
i=0;
do {
obj=M2C_FIELD(p,void**,0x94);
if(obj) {
if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) delta=lbl_8057334C; else delta=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
current=M2C_FIELD(obj,f32*,0x4C);
if(current+delta < ((f32 (*)(s32))fn_8036AF70)((s32)obj)-base) {
step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? lbl_8057334C : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
value=M2C_FIELD(M2C_FIELD(p,void**,0x94),f32*,0x4C);
value+=step;
} else value=((f32 (*)(s32))fn_8036AF70)(M2C_FIELD(p,s32*,0x94))-base;
fn_8036AF3C(M2C_FIELD(p,s32*,0x94),value);
}
i++; p+=4;
} while(i<3);
}
elapsed=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? lbl_8057334C : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
M2C_FIELD(arg0,f32*,0x68)+=elapsed;
}
}

#pragma global_optimizer off
void fn_8018C1BC(void *arg0) {
void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void *,void *,s32,s32,s32);
f32 fn_80377728(void *,void *);
extern void *lbl_8056FF88,*lbl_8056FFBC;
extern const f32 lbl_80573388[2],lbl_80573390,lbl_8057334C;
struct Quat pos;
f32 scale,base,distance;
void **list;
u32 count;
s32 obj;
u32 i;
void *actor;
void *world;
if(!(M2C_FIELD(arg0,u32 *,0x48)&0x21)) {
world=lbl_8056FFBC;
count=M2C_FIELD(world,u32 *,0xBB0);
list=(void **)((u8*)world+0xBB4);
if(lbl_8056FF88) obj=M2C_FIELD(lbl_8056FF88,s32 *,0x88);
else obj=0;
if(obj) {
base=lbl_80573388[M2C_FIELD(world,s32 *,0x2F74)];
pos=*(struct Quat*)((u8*)M2C_FIELD(world,void **,0xBB4)+0xBC);
scale=lbl_80573390;
for(i=0;i<count;list++,i++) {
actor=*list;
distance=scale*fn_80377728(&pos,(u8*)actor+0xBC)+base;
fn_801AF724(obj,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x90),M2C_FIELD(actor,s32 *,0x90),1,1,distance,fn_801AFD10(obj,M2C_FIELD(arg0,void **,0x4C),actor,5,0,1),lbl_8057334C);
}
}
}
}
#pragma global_optimizer reset
s32 fn_8018C2FC(void *arg0, s32 arg1) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_801CD344();
    extern const char lbl_803C2210[];
    s32 temp_r31;
    void *var_r3;

    temp_r31 = fn_801CD344(M2C_FIELD(((void **)((u8 *)arg0 + 0x88))[arg1], s32 *, 0x21C), 3);
    var_r3 = fn_8001787C(0x58);
    if (var_r3 != NULL) {
        var_r3 = fn_801CC8E8(var_r3, arg0, lbl_803C2210, temp_r31);
    }
    M2C_FIELD(arg0, void **, 0x64) = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    fn_801CCE20(M2C_FIELD(arg0, void **, 0x64), fn_800116AC(), 0);
    return 1;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8018C398(void *arg0, s32 arg1) {
s32 fn_801CCFB4(void *,u32);
void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
void *fn_8000D760(s32);
void *fn_800AF588(void *,void *,void *);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void *,void *);
M2C_UNK fn_8001FB40(s32,s32,s32);
void fn_800B43DC(void *,s32,void *);
void fn_800B4614(void *,s32,void *);
s32 size;
void *slot;
void *p;
s32 offset;
void *obj;
void *handle;
s32 ready;
offset=arg1*4;
obj=M2C_FIELD((u8 *)arg0+offset,void **,0x88);
ready=0;
handle=M2C_FIELD(M2C_FIELD(arg0,void **,0x64),void **,0x3C);
if(M2C_FIELD(obj,s32 *,0x228)) {
if(!fn_800B065C(M2C_FIELD(obj,s32 *,0x228))) return 0;
ready=1;
}
if(M2C_FIELD(obj,s32 *,0x234)) {
if(!fn_80020690(M2C_FIELD(obj,s32 *,0x234),(s32)fn_800BE474(handle,3),0)) return 0;
ready=1;
}
if(ready) return 1;
size=fn_801CCFB4(handle,1);
slot=(u8 *)arg0+offset;
p=fn_8037CF7C(size,0);
M2C_FIELD(slot,void **,0x7C)=p;
if(!p) return 0;
fn_8037EDD0((s32)p,(s32)handle,size);
p=fn_8000D760(0x7C);
if(p) p=fn_800AF588(p,fn_800BE474(M2C_FIELD(slot,void **,0x7C),0),fn_800BE474(handle,2));
M2C_FIELD(obj,void **,0x228)=p;
if(!p) return 0;
p=(void *)fn_8001BB14(0x3C);
if(p) p=fn_8001E1F0(p,fn_800BE474(M2C_FIELD(slot,void **,0x7C),1));
M2C_FIELD(obj,void **,0x234)=p;
if(!p) return 0;
fn_8001FB40(M2C_FIELD(obj,s32 *,0x234),(s32)fn_800BE474(handle,3),0);
fn_800B43DC(M2C_FIELD(obj,void **,0x21C),3,M2C_FIELD(obj,void **,0x228));
fn_800B4614(M2C_FIELD(obj,void **,0x21C),3,M2C_FIELD(obj,void **,0x234));
return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 fn_8018C560(void *arg0,s32 arg1) {
#pragma dont_inline on
s32 fn_801B2D10(void *,s32);
void *fn_801B3700(void *,void *,s32,s32);
void *obj=M2C_FIELD((u8*)arg0+arg1*4,void **,0x88);
void *p,*data;
u32 index;
s32 resource;
if(!M2C_FIELD(obj,void **,0x21c)) resource=0;
else {
index=fn_801B2D10(obj,0x23);
data=M2C_FIELD(obj,void **,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(data,void **,0x18),u32 *,8)) p=0;
else p=(u8*)M2C_FIELD(data,void **,0x1c)+index*12;
if(p) {
if(M2C_FIELD(p,u8 *,9)<=1) resource=0;
else resource=M2C_FIELD(p,s32 *,4)+12;
} else resource=0;
}
p=fn_801B3700(obj,(void*)resource,0x28a2,0);
if(p) {
M2C_FIELD(p,s32 *,0x10c)=2;
if(arg1!=2) {
s32 frame=arg1*2;
s32 enabled=M2C_FIELD(arg0,s32 *,0x74)!=0;
((ClipObj *)((u8*)p+0x14))->v03(frame+enabled,1);
} else {
((ClipObj *)((u8*)p+0x14))->v03(arg1*2,1);
}
M2C_FIELD(p,u32 *,0xe8)|=0x40;
}
return 1;
}
#pragma cplusplus reset
f32 fn_8018C6A8(void) {
    s32 fn_801C113C(void *);
    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    extern void *lbl_8056FFBC;
    extern const f32 lbl_8057334C;
    extern const f32 lbl_80573394;
    extern const f32 lbl_80573398;
    void *temp_r31;
    s32 check;

    temp_r31 = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
    check = fn_801C113C(temp_r31) == 0;
    if (check) {
        return lbl_8057334C;
    }
    check = fn_801CC084(M2C_FIELD(temp_r31, s32 *, 0x94)) == 3;
    if (check) {
        switch (fn_801CC724(M2C_FIELD(temp_r31, s32 *, 0x94))) {
        case 1:
            return lbl_80573394;
        case 6:
            return lbl_80573398;
        default:
            return lbl_8057334C;
        }
    }
    return lbl_80573398;
}

#pragma use_lmw_stmw on
void fn_8018C740(void *arg0, s32 arg1) {
 s32 fn_80020690(s32,s32,s32);
 s32 fn_800B065C(s32);
 void *fn_800BE474(void *,u32);
 void fn_80354900(s64);
 void *p = M2C_FIELD((u8 *)arg0 + arg1*4, void **, 0x88);
 void *q;
 void *handle;
 if(p) {
 q=M2C_FIELD(arg0,void **,0x64);
 if(!(M2C_FIELD(q,u32 *,4)&0x80000000)) {
 handle=M2C_FIELD(q,void **,0x3C);
 if(M2C_FIELD(p,s32 *,0x228))
 while(!fn_800B065C(M2C_FIELD(p,s32 *,0x228)))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 if(M2C_FIELD(p,s32 *,0x234))
 while(!fn_80020690(M2C_FIELD(p,s32 *,0x234),(s32)fn_800BE474(handle,3),0))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
void *fn_8018C888(void *arg0, s32 arg1) {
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

void fn_8018C8F4(s32 arg0, s32 arg1) {
    void *fn_8018C888(void *, s32);
    fn_8018C888((char *) arg0 - 0x34, arg1);
}

void *fn_8018C8FC(void *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801BE204();
    extern u8 lbl_80405448[];

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80405448;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80405448 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x434B5441;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x24, 0, -1);
    return arg0;
}

void fn_8018C960(void) {
    M2C_UNK fn_801BE2D0();
    fn_801BE2D0();
}

void fn_8018C964(s32 arg0) {
    void fn_801BE378(void *arg0);
    extern const f32 lbl_805733A0;

    ((void (*)(s32, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 2, 0, 0, 0, lbl_805733A0);
}

#pragma dont_inline on
M2C_UNK fn_8018C97C(s32 arg0, s32 arg1) {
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

void fn_8018C9E8(s32 arg0, s32 arg1) {
    M2C_UNK fn_8018C97C(s32, s32);
    fn_8018C97C(arg0 - 0x34, arg1);
}

void *fn_8018C9F0(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
M2C_UNK fn_801BE204();
void fn_801A5B18(void *,s32,s32,s32,s32,f32);
extern u8 lbl_804054A0[];
extern f32 lbl_805733A8;
extern s32 lbl_8056FF68,lbl_8056FF6C;
void *other; void **list; u32 count,i; void *actor; void *p; s32 value; f32 zero; u8 *vtable;
fn_801BE204(arg0,arg1,arg2);
vtable=lbl_804054A0;
zero=0.0f;
M2C_FIELD(arg0,u8 **,0x10)=vtable;
M2C_FIELD(arg0,u8 **,0x34)=vtable+0x38;
M2C_FIELD(arg0,u32 *,0)=0x4E4B5441;
M2C_FIELD(arg0,s32 *,0x60)=0;
M2C_FIELD(arg0,f32 *,0x64)=zero;
M2C_FIELD(arg0,s32 *,0x6C)=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x238)+0x324;
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x70)=arg3;
M2C_FIELD(arg0,s32 *,0x78)=0;
M2C_FIELD(arg0,s32 *,0x7C)=arg4;
M2C_FIELD(arg0,s32 *,0x80)=0;
M2C_FIELD(arg0,s32 *,0x84)=0;
p=fn_800A6B60(); M2C_FIELD(p,u32 *,0x18)|=0x0EF08000;
if(!M2C_FIELD(lbl_8056FF68,s32 *,0x284)) {
count=M2C_FIELD(lbl_8056FFBC,u32 *,0x3B4);
list=(void **)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<count;list++,i++) {
actor=*list;
#pragma cplusplus on
other=((ActorVt*)actor)->v41();
#pragma cplusplus reset
if(other) {
fn_801A5B18(actor,0x13,0,0,1,lbl_805733A8);
value=M2C_FIELD(actor,s32 *,0x94);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x280)=value;
value=M2C_FIELD(other,s32 *,0x94);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x29C)=value;
M2C_FIELD(arg0,void **,0x78)=actor; break;
}
}
}
p=M2C_FIELD(lbl_8056FFBC,void **,0x50);
if(p==NULL) value=0; else value=M2C_FIELD(p,s32 *,0x1E4);
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(p,s32 *,0xA0)+=value;
fn_801CBE8C(M2C_FIELD(arg0,void **,0x4C));
value=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x3B8);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x3C)=value;
#pragma cplusplus on
M2C_FIELD(arg0,ActorVt **,0x4C)->v18(12);
#pragma cplusplus reset
if(M2C_FIELD(arg0,void **,0x78)) {
fn_801A5B18(M2C_FIELD(arg0,void **,0x4C),0x1C,0,0,1,lbl_805733A8);
return arg0;
}
actor=M2C_FIELD(arg0,void **,0x4C);
#pragma cplusplus on
if(M2C_FIELD(actor,u32 *,0xA4)&0x80000000) ((ActorVt*)actor)->v18(16);
#pragma cplusplus reset
value=M2C_FIELD(lbl_8056FF68,s32 *,0x284);
if(value) fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,value,0),0x17,0,0,1,lbl_805733A8);
return arg0;
}
#pragma cplusplus reset

void fn_8018CC3C(void *arg0) {
    void *fn_800A6B60();
    M2C_UNK fn_801B3A84();
    M2C_UNK fn_801BE2D0();
    M2C_UNK fn_801C19FC();
    s32 fn_801C1A10();
    s32 fn_801CC084(s32);
    BOOL flag;
    BOOL zero;
    s32 base;
    s32 i;
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x78) == 0) {
        flag = TRUE;
        zero = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 0;
        if (zero && fn_801C1A10(M2C_FIELD(arg0, void **, 0x4C)) == 2) {
            flag = FALSE;
        }
        base = flag ? 0x16 : 0x3D;
        for (i = 0; i < 5; i++) {
            fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), base + i);
            fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), i + 0x2774);
        }
        if (M2C_FIELD(arg0, u32 *, 0x60) < M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), u32 *, 4)) {
            Actor_v45(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, u32 *, 0x60) + 0xA);
        }
        fn_801C19FC(M2C_FIELD(arg0, void **, 0x4C));
        p = fn_800A6B60();
        M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
    }
    fn_801BE2D0(arg0);
}

#pragma global_optimizer off
void fn_8018CD3C(void *arg0) {

void fn_801A2FA0(void *,s32);
void fn_801A5B18(void *,s32,s32,s32,s32,f32);
void fn_801AF97C(void *, s32);
extern void *lbl_8056FF88, *lbl_8056FFBC;
extern s32 lbl_8056FF68;
extern f32 lbl_805733A8;
void *p; void *mgr; s32 *q;
if (M2C_FIELD(arg0,s32*,0x78)==0) {
p=M2C_FIELD(arg0,void**,0x4C);
Actor_v45(p,M2C_FIELD(arg0,s32*,0x60)+10);
fn_801C19FC(M2C_FIELD(arg0,s32*,0x4C));
if(M2C_FIELD(arg0,s32*,0x7C)==0) fn_801AF97C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):0,1);
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,u32*,0xA4)&0x80000000) Actor_v18(p,17);
p=M2C_FIELD(arg0,void**,0x4C);
Actor_v18(p,13);
if(M2C_FIELD(arg0,s32*,0x7C)==0) {
p=M2C_FIELD(arg0,void**,0x4C);
Actor_v18(p,14);
}
if(M2C_FIELD(lbl_8056FF68,s32*,0x284)) fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x284),0),2,0,0,1,lbl_805733A8);
}
q=M2C_FIELD(arg0,s32**,0x80);
if(q) {
mgr=lbl_8056FF88;
if((mgr?M2C_FIELD(lbl_8056FF88,void**,0xA8):0)) fn_801A2FA0(mgr?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,*q);
}
}

void fn_8018CEA4(void *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_80188764(void);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801BFED8(void *, s32);
    void fn_801AFCEC(void *);
    f32 fn_800B4758(s32);
    M2C_UNK fn_801B43D8(void *, s32);
    void fn_801BE378(void *);
    M2C_UNK fn_8016CD18(void *, s32);
    s32 fn_801C1A10();
    s32 fn_801C113C(void *);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 fn_8039E1C8(s32);
    void fn_801B42C4(void *, s32, s32, s32, s32);
    void fn_8018D7CC();
    extern void *lbl_8056FF40, *lbl_8056FF88, *lbl_8056FFBC;
    extern f32 lbl_805733A8;
    s32 active;
    s32 ok;
    u32 i;
    s32 base;
    s32 tbl;
    s32 key;
    u32 n;
    BOOL cond;
    void *unit;

    fn_803ABC60();
    if (M2C_FIELD(arg0, u32 *, 0x48) & 3) {
        return;
    }
    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            active = 0;
        } else {
            active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
        }
        if (active != 0 && fn_801C128C(M2C_FIELD(arg0, void **, 0x4C)) != 0) {
#pragma cplusplus on
            if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11)) {
                M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v2D(M2C_FIELD(arg0, s32 *, 0x60) + 10);
            }
            for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x70); i++) {
                M2C_FIELD(arg0, s32 *, 0x60)++;
                ((VtStageUnit *)arg0)->v14();
            }
#pragma cplusplus reset
            fn_801BFED8(M2C_FIELD(arg0, void **, 0x4C), (s16)((s16)M2C_FIELD(arg0, u32 *, 0x70) * M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x7E)));
            M2C_FIELD(arg0, u32 *, 0x70) = 0;
            goto finish;
        }
        if (M2C_FIELD(arg0, f32 *, 0x64) >= M2C_FIELD(arg0, f32 *, 0x68)) {
            ok = 1;
            if (M2C_FIELD(arg0, s32 *, 0x74) == 0 && M2C_FIELD(arg0, u32 *, 0x60) < M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), u32 *, 4) - 1) {
#pragma cplusplus on
                if (M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v20(1, 1) != 0) {
#pragma cplusplus reset
                    if (fn_801C128C(M2C_FIELD(arg0, void **, 0x4C)) != 0 && M2C_FIELD(arg0, u32 *, 0x70) != 0) {
                        goto release;
                    }
                    if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                        active = 0;
                    } else {
                        active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x78) & 0x100010) != 0;
                    }
                    if (active != 0) {
                    release:
                        ok = 0;
                        M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
                        goto check;
                    }
                }
                cond = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 0;
                if (cond) {
                    cond = fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == 1;
                    if (cond && M2C_FIELD(arg0, s32 *, 0x74) == 0) {
                        M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733A8;
                        M2C_FIELD(arg0, s32 *, 0x74) = 1;
                        M2C_FIELD(arg0, f32 *, 0x68) = *M2C_FIELD(arg0, f32 **, 0x6C);
                        fn_801AFCEC(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
#pragma cplusplus on
                        M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v12(0x31);
#pragma cplusplus reset
                        ok = 0;
                    }
                }
            }
        check:
            if (ok != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x84) == 0 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) >= 100 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) <= 115) {
                    M2C_FIELD(arg0, s32 *, 0x84) = 1;
                    M2C_FIELD(arg0, f32 *, 0x68) += fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x238) + 0x7AC);
                    return;
                }
            finish:
                fn_801B43D8(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x60) * 10 + 300);
                ((void (*)(void *, s32, s32, s32, s32, f32))fn_801BE378)(arg0, 6, 0, 0, 0, lbl_805733A8);
                return;
            }
        } else {
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
            }
#pragma cplusplus on
            if (active != 0 && M2C_FIELD(arg0, u32 *, 0x60) < M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), u32 *, 4) - 1
                && fn_801C128C(M2C_FIELD(arg0, void **, 0x4C)) == 0 && M2C_FIELD(arg0, s32 *, 0x74) == 0
                && lbl_805733A8 != M2C_FIELD(arg0, f32 *, 0x64)
                && M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v20(1, 1) != 0
                && M2C_FIELD(arg0, f32 *, 0x64) >= M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0xAC)) {
                if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11)) {
                    M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v2D(M2C_FIELD(arg0, s32 *, 0x60) + 10);
                }
                M2C_FIELD(arg0, u32 *, 4) &= ~0x20000000;
            }
#pragma cplusplus reset
        }
        if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
            return;
        }
        fn_801B43D8(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x60) * 10 + 300);
        M2C_FIELD(arg0, s32 *, 0x60)++;
    }
    fn_801C128C(M2C_FIELD(arg0, void **, 0x4C));
#pragma cplusplus on
    ((VtStageUnit *)arg0)->v13();
#pragma cplusplus reset
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733A8;
    M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C) + M2C_FIELD(arg0, s32 *, 0x60) * 4, f32 *, 8);
    unit = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(unit, u32 *, 0xAC) & 4) {
        key = M2C_FIELD(unit, s32 *, 0x94) + 50000;
        tbl = fn_8016CD18(M2C_FIELD(lbl_8056FFBC, void **, 0x64), key);
        if (tbl != 0) {
            M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD((u8 *)tbl + M2C_FIELD(arg0, s32 *, 0x60) * 4, f32 *, 0x32C);
        }
    }
    if (M2C_FIELD(arg0, u32 *, 0x70) != 0) {
        M2C_FIELD(arg0, u32 *, 0x70)--;
    }
    cond = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 0;
    if (!cond || fn_801C1A10(M2C_FIELD(arg0, void **, 0x4C)) != 2) {
        base = 0x16;
    } else {
        base = 0x3D;
    }
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), base + M2C_FIELD(arg0, s32 *, 0x60), 1, -1);
    n = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6C) + M2C_FIELD(arg0, s32 *, 0x60), u8 *, 0x1C);
    if (n > 1) {
        fn_801B42C4(M2C_FIELD(arg0, void **, 0x4C), -1, -1, 700, fn_8039E1C8(n));
    }
    fn_801BFED8(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x7E));
#pragma cplusplus on
    ((VtStageUnit *)arg0)->v14();
#pragma cplusplus reset
    cond = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 0;
    if (cond) {
        cond = fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == 1;
        if (cond && M2C_FIELD(arg0, u32 *, 0x60) == 4) {
            fn_801AFCEC(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
        }
    }
    fn_8018D7CC(arg0);
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x101)) {
        fn_801C19C8(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x60) + 5);
    }
#pragma cplusplus on
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11)) {
        M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v2C(M2C_FIELD(arg0, s32 *, 0x60) + 10, 1, -1);
    }
    M2C_FIELD(arg0, VtStageUnit **, 0x4C)->v12(M2C_FIELD(arg0, s32 *, 0x60) + 0x2C);
#pragma cplusplus reset
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
}

void fn_8018D4E0(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

#pragma global_optimizer reset
void fn_8018D50C(void *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    extern f32 lbl_805733A8;
    f32 v;
    void *p;

    fn_801BE340();
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) == 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = lbl_805733A8;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x64) + v;
    }
}

#pragma global_optimizer off
void fn_8018D578(void *arg0){
void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
s32 fn_801B2D10(void*,s32);
void *fn_801B38B0(void*,void*,s32,void*);
void fn_801B444C(void*,s32,f32);
s32 fn_801C113C(void*);
s32 fn_801CC084(s32);
f32 fn_80381588(u32);
extern void *lbl_8056FF88;
extern f32 lbl_805733A8;
void **list; u32 count; s32 manager; void *resource; u32 i;
void *owner; void *actor; void *world; void *p; void *table; u32 index;
s32 mode,enabled,check,id; f32 scale,amount;
if(!(M2C_FIELD(arg0,u32*,0x48)&0x21)){
world=lbl_8056FFBC;
count=M2C_FIELD(world,u32*,0xbb0);
list=(void**)((u8*)world+0xbb4);
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x88):0;
if(manager){
owner=M2C_FIELD(arg0,void**,0x4c);
index=M2C_FIELD(arg0,s32*,0x60)+0x1b;
if(!M2C_FIELD(owner,void**,0x21c)) resource=0;
else {
index=fn_801B2D10(owner,index);
table=M2C_FIELD(owner,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) p=0;
else p=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(p) { if(!M2C_FIELD(p,u8*,9)) resource=0; else resource=M2C_FIELD(p,void**,4); } else resource=0;
}
((void(*)(void*,s32))fn_801AF97C)((void*)manager,0);
for(i=0;i<count;list++,i++) {
actor=*list;
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x1bc);
if(M2C_FIELD(p,u8*,8)==0) p=0; else p=M2C_FIELD(p,void**,0);
if(p) scale=fn_80381588(M2C_FIELD(p,u32*,0x1c)>>16); else scale=lbl_805733A8;
mode=0; enabled=1;
check=fn_801CC084(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x94))==0;
if(check) {
check=fn_801C113C(M2C_FIELD(arg0,void**,0x4c))==1;
if(check) { mode=1; enabled=0; }
}
if(M2C_FIELD(arg0,s32*,0x7c)) enabled=0;
fn_801C128C(M2C_FIELD(arg0,void**,0x4c));
amount=fn_801AFD10(manager,M2C_FIELD(arg0,void**,0x4c),actor,0,M2C_FIELD(arg0,s32*,0x60),1);
fn_801AF724(manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x90),M2C_FIELD(actor,s32*,0x90),mode,enabled,scale,amount,lbl_805733A8);
if(!(M2C_FIELD(arg0,u32*,0x48)&0x81)) {
id=M2C_FIELD(arg0,s32*,0x60);
if(id) fn_801B444C(M2C_FIELD(arg0,void**,0x4c),id+0x2773,scale);
}
if(!(M2C_FIELD(arg0,u32*,0x48)&9) && resource) {
p=fn_801B38B0(M2C_FIELD(arg0,void**,0x4c),resource,M2C_FIELD(arg0,s32*,0x60)+0x2774,actor);
if(p) M2C_FIELD(p,f32*,0xfc)=scale;
}
}
}
}
}
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma global_optimizer off
void fn_8018D7CC(void *self) {
    void fn_801A2FA0(void*,s32);
    s32 fn_801A2CF0(void*,s32,s32,f32);
    f32 fn_8039E128(s32);
    extern void *lbl_8056FF88;
    extern const f32 lbl_805733AC,lbl_805733B0;
    void *b;
    void *a;
    u8 *data;
    void *obj;
    s32 first,second;
    unsigned mode;
    void *old;
    void *selected;
    selected=0;
    obj=M2C_FIELD(self,void**,0x4C);
    data=M2C_FIELD(obj,u8**,0x238);
    if (!(M2C_FIELD(obj,u32*,0xAC)&4)) {
        mode=M2C_FIELD(self,u32*,0x60);
        if (mode==0) goto zero;
        if (mode==2) goto two;
        if (mode==4) goto four;
        goto chosen;
        zero: selected=data+0x554; goto chosen;
        two: first=1; second=2; goto choose;
        four: first=3; second=4;
        {
        choose:
            a=data+first*8+0x554;
            b=data+second*8+0x554;
            if (M2C_FIELD(a,s32*,0)>=0) {
                if (M2C_FIELD(b,s32*,0)>=0) {
                    a=((f32 (*)(f32))fn_8039E128)(lbl_805733AC)<lbl_805733B0 ? a:b;
                    selected=a;
                } else selected=a;
            } else if (M2C_FIELD(b,s32*,0)>=0) selected=b;
        }
        chosen:
        if (selected) {
            old=M2C_FIELD(self,void**,0x80);
            if (old) fn_801A2FA0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,M2C_FIELD(old,s32*,0));
            fn_801A2CF0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,M2C_FIELD(selected,s32*,0),0,M2C_FIELD(selected,f32*,4));
            M2C_FIELD(self,void**,0x80)=selected;
        }
    }
}
#pragma global_optimizer reset
void fn_8018D92C(s32 arg0) {
    M2C_UNK fn_800F0778(s32);
    fn_800F0778(arg0 - 0x34);
}

#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline off
void *fn_8018D934(void *arg0) {
extern u8 lbl_80405540[];
extern const f32 lbl_805733B8;
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
void fn_800194AC(void);
M2C_UNK fn_801BE204();
void fn_801CBE8C(void *);
void fn_801A5B18(void *,s32,s32,s32,s32,f32);
void *p; s32 value; f32 h;
fn_801BE204(arg0);
M2C_FIELD(arg0,void**,0x34)=lbl_80405540+0x38;
M2C_FIELD(arg0,void**,0x10)=lbl_80405540;
M2C_FIELD(arg0,u32*,0)=0x534B5441;
M2C_FIELD(arg0,s32*,96)=0;
M2C_FIELD(arg0,s32*,104)=0;
M2C_FIELD(arg0,s32*,108)=0;
M2C_FIELD(arg0,s32*,112)=0;
M2C_FIELD(arg0,s32*,116)=0;
M2C_FIELD(arg0,s32*,120)=0;
M2C_FIELD(arg0,s32*,124)=0;
M2C_FIELD(arg0,s32*,128)=0;
M2C_FIELD(arg0,s32*,132)=0;
M2C_FIELD(arg0,void**,0x9C)=(u8*)M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x68),void**,0x238)+0x348;
M2C_FIELD(arg0,void**,0xA0)=(u8*)M2C_FIELD(lbl_8056FFBC,void**,0x50)+0xB4;
M2C_FIELD(arg0,f32*,0x64)=lbl_805733B8;
M2C_FIELD(arg0,s32*,0x88)=-1;
M2C_FIELD(arg0,s32*,0x8C)=0;
M2C_FIELD(arg0,s32*,0x90)=0;
M2C_FIELD(arg0,s32*,0x94)=0;
fn_800194AC();
p=fn_800A6B60(); M2C_FIELD(p,u32*,0x18)|=0x0EF08000;
if (Actor_IsZero(M2C_FIELD(arg0,void**,0x4C))) {
p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p==NULL) value=0; else value=M2C_FIELD(p,s32*,0x1E8);
p=M2C_FIELD(arg0,void**,0x4C); M2C_FIELD(p,s32*,0xA0)+=value;
} else {
p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(p==NULL) value=0; else value=M2C_FIELD(p,s32*,0x1EC);
p=M2C_FIELD(arg0,void**,0x4C); M2C_FIELD(p,s32*,0xA0)+=value;
}
p=M2C_FIELD(arg0,void**,0x4C); fn_801BFED8(p,M2C_FIELD(p,s16*,0x7E));
h=-M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x252);
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),f32*,0x3DC)+=h;
#pragma cplusplus on
fn_801C0774((ActorVt*)M2C_FIELD(arg0,void**,0x4C));
#pragma cplusplus reset
p=M2C_FIELD(arg0,void**,0x4C); M2C_FIELD(p,u32*,0xA4)|=0x10;
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,s32*,0x3B8)==3) { M2C_FIELD(arg0,s32*,0x88)=0x992; M2C_FIELD(arg0,s32*,0x8C)=1; }
else M2C_FIELD(arg0,s32*,0x88)=M2C_FIELD(M2C_FIELD(p,void**,0x238),s16*,0x278);
if(M2C_FIELD(arg0,s32*,0x88)<0 || (M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xAC)&4)) { M2C_FIELD(arg0,s32*,0x60)=5; M2C_FIELD(arg0,s32*,0x88)=-1; }
else if(M2C_FIELD(arg0,s32*,0x8C)) M2C_FIELD(arg0,s32*,0x60)=0;
else M2C_FIELD(arg0,s32*,0x60)=4;
fn_801CBE8C(M2C_FIELD(arg0,void**,0x4C));
value=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B8);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x3C)=value;
#pragma cplusplus on
((ActorVt*)M2C_FIELD(arg0,void**,0x4C))->v18(12);
((ActorVt*)M2C_FIELD(arg0,void**,0x4C))->v18(50);
#pragma cplusplus reset
value=M2C_FIELD(lbl_8056FF68,s32*,0x284);
if(value) fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,value,0),0x17,0,0,1,lbl_805733B8);
return arg0;
}
void fn_8018DBE0(void *arg0) {
    void fn_80011F1C(s32, f32);
    M2C_UNK fn_80019464(void);
    void *fn_800A6B60(void);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_UNK fn_801BE2D0(void *);
    extern void *lbl_8056FFBC;
    extern const f32 lbl_805733C8;
    void *obj;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x21);
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C) != -1) {
        fn_80011F1C(M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C), lbl_805733C8);
    }
    fn_80019464();
    obj = fn_800A6B60();
    M2C_FIELD(obj, s32 *, 0x18) = (s32) (M2C_FIELD(obj, s32 *, 0x18) & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void fn_8019EE44(void *);
extern "C" void fn_8019EF80(s32);
extern "C" void fn_801C3994(void *, f32, f32);
extern "C" void fn_8019EED4(void *, f32);
extern "C" void fn_8018DC50(void *arg0) {
extern void *lbl_8056FFC8;
extern s32 lbl_8056FF68;
extern const char lbl_803C2220[];
extern const f32 lbl_805733C8,lbl_805733B8;
void fn_8019EE44(void*); void fn_8019EF80(s32); void fn_801A302C(void*,s32);
void fn_801C3994(void*,f32,f32); M2C_UNK fn_801C3858(void*);
void fn_801A5B18(void*,s32,s32,s32,s32,f32);
void fn_80011F34(s32,f32,f32);
void fn_801B4214(void*,s32);
void *p,*q; bool ready;
fn_8019EE44(M2C_FIELD(lbl_8056FFC8,void**,0x64));
fn_8019EF80(M2C_FIELD(lbl_8056FFC8,s32*,0x64));
if(M2C_FIELD(arg0,s32*,0x8C))fn_801A302C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):NULL,(s32)lbl_803C2220);
ready=Actor_IsOne(M2C_FIELD(arg0,void**,0x4C));
if(ready) fn_801A0DC8(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x2B);
else fn_801A0DC8(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x18);
M2C_FIELD(arg0,ActorVt**,0x4C)->v45(0x15);
if(M2C_FIELD(lbl_8056FFBC,s32*,0x3C)!=-1)fn_80011F34(M2C_FIELD(lbl_8056FFBC,s32*,0x3C),lbl_805733C8,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x994));
fn_801C19FC(M2C_FIELD(arg0,s32*,0x4C));
fn_80186400(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL,lbl_805733C8,lbl_805733B8);
fn_801C3994(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,lbl_805733C8,lbl_805733B8);
fn_801B4214(M2C_FIELD(arg0,void**,0x4C),0x283C);
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xB4)&=~2;
fn_801AF97C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,1);
p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
ready=Actor_IsOne(M2C_FIELD(arg0,void**,0x4C));
if(ready && Actor_IsType3(M2C_FIELD(p,s32*,0x94))) {
p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);q=M2C_FIELD(p,void**,0x46C);
if(q)p=q;
M2C_FIELD(p,u32*,0xB0)&=~0x4000000;
}
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0x36);
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,u32*,0xA4)&0x80000000)((ActorVt*)p)->v18(0x11);
fn_801C3858(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL);
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0xD);
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0xE);
if(M2C_FIELD((void*)lbl_8056FF68,s32*,0x284))fn_801A5B18(fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD((void*)lbl_8056FF68,s32*,0x284),0),2,0,0,1,lbl_805733B8);
}

extern "C" void fn_80186400(void *, f32, f32);
extern "C" s32 fn_8019EF84(void *);
extern "C" s32 fn_8019EFE4(void *);
extern "C" s32 fn_801A2E48(void *, const char *, s32, f32);
extern "C" s32 fn_80011CD0(s32);
extern "C" M2C_UNK fn_80011CAC(s32, s32);
extern "C" void fn_8018EA3C(void *);
extern "C" void fn_8018ED6C(void *);
extern "C" void fn_8018EE18(void *);
extern "C" void fn_8018EE88(void *);
extern "C" void fn_8018EE94(void *);
extern "C" void fn_8018F0FC(void *);
extern "C" void fn_8018F108(void *);
extern "C" void fn_8018F1B4(void *);
extern "C" void fn_8018F1C8(void *);
extern "C" void fn_8018F7D4(void *);
extern "C" void fn_8018E880(void *, s32);
extern "C" s32 fn_801C13A8(void *);
extern "C" void fn_8018DF0C(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805733B8;
    extern const f32 lbl_805733C8;
    extern const char lbl_803C2220[];
    s32 r0;
    s32 r30;
    void *r3;

    fn_803ABC60();
    if (M2C_FIELD(arg0, u32 *, 0x48) & 3) {
        return;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x60)) {
    case 0:
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : 0;
        fn_80186400(r3, lbl_805733B8, M2C_FIELD(arg0, f32 **, 0xA0)[0]);
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
        fn_801C3994(r3, lbl_805733B8, M2C_FIELD(arg0, f32 **, 0xA0)[0]);
        M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733B8;
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 1:
        if (fn_8019EF84(M2C_FIELD(lbl_8056FFC8, void **, 0x64)) == 0) {
            break;
        }
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0;
        M2C_FIELD(arg0, s32 *, 0x98) = fn_801A2E48(r3, lbl_803C2220, 1, lbl_805733B8);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 2:
        if (M2C_FIELD(arg0, f32 *, 0x64) < M2C_FIELD(arg0, f32 **, 0xA0)[0]) {
            break;
        }
        if (fn_80011CD0(M2C_FIELD(arg0, s32 *, 0x98)) == 0) {
            break;
        }
        fn_8018EA3C(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 3:
        r30 = 0;
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(M2C_FIELD(arg0, void **, 0x4C)) != 0) {
            r30 = 1;
            fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
        }
        if (fn_8019EFE4(M2C_FIELD(lbl_8056FFC8, void **, 0x64)) != 0 ||
            M2C_FIELD(arg0, f32 *, 0x64) >= M2C_FIELD(arg0, f32 **, 0xA0)[1]) {
            r30 = 1;
        }
        if (r30 == 0) {
            break;
        }
        fn_8018ED6C(arg0);
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : 0;
        fn_80186400(r3, lbl_805733C8, lbl_805733B8);
        r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
        fn_801C3994(r3, lbl_805733C8, lbl_805733B8);
        fn_8018F1C8(arg0);
        fn_80011CAC(M2C_FIELD(arg0, s32 *, 0x98), 0);
        M2C_FIELD(arg0, s32 *, 0x60) = 0xE;
        goto skip;
    case 4:
        if (fn_8019EF84(M2C_FIELD(lbl_8056FFC8, void **, 0x64)) == 0) {
            break;
        }
        fn_8019EF7C(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 5:
        fn_8018EA3C(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 6:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(M2C_FIELD(arg0, void **, 0x4C)) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x94) == 0 && M2C_FIELD(arg0, f32 *, 0x64) >= M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), f32 *, 0x20) &&
            M2C_FIELD(arg0, s32 *, 0x88) >= 0 && M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
            fn_8019EF80(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
            fn_8019EED4(M2C_FIELD(lbl_8056FFC8, void **, 0x64), M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), f32 *, 0x30));
            M2C_FIELD(arg0, s32 *, 0x94) = 1;
        }
        if (M2C_FIELD(arg0, f32 *, 0x64) < M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), f32 *, 0x20) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), f32 *, 0x30)) {
            break;
        }
        fn_8018ED6C(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x88) < 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 7:
        fn_8018EE18(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 8:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(M2C_FIELD(arg0, void **, 0x4C)) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
            break;
        }
        r3 = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
        if (M2C_FIELD(r3, f32 *, 0x48) < M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), f32 *, 0x24) && fn_8019EFE4(r3) == 0) {
            break;
        }
        fn_8018EE88(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 9:
        fn_8018EE94(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 10:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(M2C_FIELD(arg0, void **, 0x4C)) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
            break;
        }
        if (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x64), f32 *, 0x48) < M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), f32 *, 0x28)) {
            break;
        }
        fn_8018F0FC(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 11:
        fn_8018F108(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 12:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x241020) != 0;
        if (r0 != 0 && fn_801C13A8(M2C_FIELD(arg0, void **, 0x4C)) != 0) {
            fn_8018E880(arg0, 0xE);
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
            break;
        }
        r3 = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
        if (M2C_FIELD(r3, f32 *, 0x48) < M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), f32 *, 0x2C) && fn_8019EFE4(r3) == 0) {
            break;
        }
        fn_8018F1B4(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 13:
        fn_8018F1C8(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 14:
        if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
            r0 = 0;
        } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
        if (r0 != 0 && fn_801C13A8(M2C_FIELD(arg0, void **, 0x4C)) != 0) {
            fn_8018E880(arg0, 0xF);
            break;
        }
    skip:
        if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
            break;
        }
        r3 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(M2C_FIELD(r3, void **, 0x1A8), s32 *, 0x48) == 0) {
            r0 = 1;
        } else {
            r0 = M2C_FIELD(r3, u32 *, 0xB0) & 0x80000000;
        }
        if (r0 == 0) {
            break;
        }
        if (fn_801B3688(r3, 0x21) == 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fall through */
    case 15:
        fn_8018F7D4(arg0);
        break;
    }
}

#pragma cplusplus reset
#pragma opt_dead_code off
void fn_8018E5D4(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }
#pragma opt_dead_code reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_8018E600(void *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805733B8;
    f32 v;
    void *p;

    fn_801BE340();
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) == 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = lbl_805733B8;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x64) + v;
    }
}

#pragma global_optimizer off
void fn_8018E66C(void *arg0){
void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
s32 fn_801B2D10(void*,s32); void *fn_801B3700(void*,void*,s32,s32); void fn_801B3040(void*,s32,s32); f32 fn_80381588(u32);
extern void *lbl_8056FF88; extern const f32 lbl_805733CC,lbl_805733B8;
s32 mode; f32 amount,scale; void **list; u32 count; s32 manager; void *resource; u32 i,index; void *actor,*p,*table,*source,*world;
if(!(M2C_FIELD(arg0,u32*,0x48)&0x21)){
world=lbl_8056FFBC;
count=M2C_FIELD(world,u32*,0xBB0);list=(void**)((u8*)world+0xBB4);
manager=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x88):0;
if(manager){
actor=M2C_FIELD(arg0,void**,0x4C);
if(!M2C_FIELD(actor,void**,0x21C))resource=0;
else{index=fn_801B2D10(actor,0x22);table=M2C_FIELD(actor,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))p=0;
else p=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(p){if(M2C_FIELD(p,u8*,9)==0)resource=0;else resource=M2C_FIELD(p,void**,4);}else resource=0;}
for(i=0;i<count;list++,i++){
actor=*list;p=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x1BC);
if(M2C_FIELD(p,u8*,8)==0)p=0;else p=M2C_FIELD(p,void**,0);
if(p)scale=fn_80381588(M2C_FIELD(p,u32*,0x1C)>>16);else scale=lbl_805733CC;
source=M2C_FIELD(arg0,void**,0x4C);mode=1;
if(M2C_FIELD(source,s32*,0x94)==5){
if(M2C_FIELD(actor,u32*,0x54)&0x10)amount=-fn_80381560(M2C_FIELD(actor,s16*,0x6E));
else{amount=fn_80381560(M2C_FIELD(actor,s16*,0x6C)-M2C_FIELD(actor,s16*,0x6E));mode=0;}
}else amount=fn_801AFD10(manager,source,actor,M2C_FIELD(source,s32*,0x3B8),0,1);
fn_801AF724(manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),M2C_FIELD(actor,s32*,0x90),1,mode,scale,amount,lbl_805733B8);
if(!(M2C_FIELD(arg0,u32*,0x48)&9)&&resource){
p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,0x21,0);
if(p){M2C_FIELD(p,f32*,0xFC)=scale;fn_801B3040(p,M2C_FIELD(actor,s32*,0x90),-1);}
}
}
}
}
}
#pragma global_optimizer reset
void fn_8018E880(void *arg0, s32 arg1) {
    void fn_801A0DC8(s32, s32);
    void fn_801A0EB0(s32);
    void fn_8019EE44(void *);
    void fn_8019EF80(s32);
    void fn_8018ED6C(void *);
    void fn_8018EE18(void *);
    void fn_8018EE88();
    void fn_8018EE94(void *);
    void fn_8018F0FC();
    void fn_8018F108(void *);
    void fn_8018F1B4(void *);
    void fn_8018F1C8(void *);
    extern void *lbl_8056FFC8;

    if (arg1 >= 6) {
        if (M2C_FIELD(arg0, s32 *, 0x60) <= 6) {
            if (!(M2C_FIELD(arg0, s32 *, 0x48) & 0x11)) {
                fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x2B);
                fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x18);
            }
            fn_8018ED6C(arg0);
            fn_8018EE18(arg0);
        }
        if (arg1 >= 8) {
            if (M2C_FIELD(arg0, s32 *, 0x60) <= 8) {
                ((void (*)(void *)) fn_8018EE88)(arg0);
                if (Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C))) {
                    fn_8018EE94(arg0);
                }
            }
            if (arg1 >= 0xA) {
                if (M2C_FIELD(arg0, s32 *, 0x60) <= 0xA && Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C))) {
                    ((void (*)(void *)) fn_8018F0FC)(arg0);
                    fn_8018F108(arg0);
                }
                if (arg1 >= 0xC) {
                    if (M2C_FIELD(arg0, s32 *, 0x60) <= 0xC) {
                        if (!(M2C_FIELD(arg0, s32 *, 0x48) & 0x11)) {
                            fn_801A0EB0(M2C_FIELD(GetUnk9C(), s32 *, 0x4C));
                        }
                        if (Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C))) {
                            fn_8018F1B4(arg0);
                        }
                    }
                    if (arg1 >= 0xD && M2C_FIELD(arg0, s32 *, 0x60) <= 0xD) {
                        fn_8018F1C8(arg0);
                    }
                }
            }
        }
    }
    fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    fn_8019EF80(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
}

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_8018EA3C(void *arg0) {
 void fn_80011F34(s32,f32,f32);
 void fn_8019ECE0(void *,s32,s32,f32);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void fn_801C3994(void *,f32,f32);
 extern void *lbl_8056FFC8;
 extern const f32 lbl_805733B8;
 void *group;
 u8 *entry;
 void *p,*q;
 u8 *table;
 u8 *entry2,*table2;
 s32 id2;
 u32 j,count2;
 s32 id;
 u32 i,count;
 BOOL ready;
 ((ActorVt*)arg0)->v19();
 M2C_FIELD(arg0,f32*,0x64)=lbl_805733B8;
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x3c)!=-1){
 p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 fn_80011F34(M2C_FIELD(lbl_8056FFBC,s32*,0x3c),M2C_FIELD(p,f32*,0x990),M2C_FIELD(p,f32*,0x994));
 }
 if(M2C_FIELD(arg0,s32*,0x88)>=0)fn_8019ECE0(M2C_FIELD(lbl_8056FFC8,void**,0x64),M2C_FIELD(arg0,s32*,0x88),0,lbl_805733B8);
 if(M2C_FIELD(arg0,s32*,0x8c)==0){
 fn_8019EF7C(M2C_FIELD(lbl_8056FFC8,s32*,0x64));
 ready=Actor_IsZero(M2C_FIELD(arg0,void**,0x4c));
 if(ready)fn_801B1148(M2C_FIELD(arg0,s32*,0x4c),32,0,-1);
 M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),u32*,0xb4)|=2;
 fn_801C3994(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):NULL,lbl_805733B8,M2C_FIELD(M2C_FIELD(arg0,void**,0x9c),f32*,0x34));
 fn_80186400(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL,lbl_805733B8,M2C_FIELD(M2C_FIELD(arg0,void**,0x9c),f32*,0x34));
 ready=Actor_IsOne(M2C_FIELD(arg0,void**,0x4c));
 if(ready){
 if(!(((ActionState8EA3C*)arg0)->flags&0x11)){
 fn_801A0C20(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9c):NULL,s32*,0x48),0x2b,0,1,-1,lbl_805733B8);
 }
 }else if(!(((ActionState8EA3C*)arg0)->flags&0x11)){
 fn_801A0C20(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9c):NULL,s32*,0x48),0x18,0,1,-1,lbl_805733B8);
 }
 if(!(((ActionState8EA3C*)arg0)->flags&0x101))fn_801C19C8(M2C_FIELD(arg0,void**,0x4c),15);
 ready=isUnset(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x94));
 if(ready){
 ready=Actor_IsOne(M2C_FIELD(arg0,void**,0x4c));
 if(ready){
 group=M2C_FIELD(lbl_8056FFBC,void**,0xbb4);
 ready=Actor_IsType3(M2C_FIELD(group,s32*,0x94));
 if(ready){
 table=M2C_FIELD(arg0,u8**,0x68);
 if(table){
 id=M2C_FIELD(group,void**,0x46c)?M2C_FIELD(M2C_FIELD(group,void**,0x46c),s32*,0x94):M2C_FIELD(group,s32*,0x94);
 count=M2C_FIELD(arg0,u32*,0x6c);
 entry=table;
 for(i=0;i<count;entry+=28,i++){if(id==M2C_FIELD(entry,s32*,0)){M2C_FIELD(arg0,void**,0x80)=table+i*28;break;}}
 }
 table2=M2C_FIELD(arg0,u8**,0x70);
 if(table2){
 count2=M2C_FIELD(arg0,u32*,0x74);entry2=table2;id2=M2C_FIELD(group,s32*,0x94);
 for(j=0;j<count2;entry2+=28,j++){if(id2==M2C_FIELD(entry2,s32*,0)){M2C_FIELD(arg0,void**,0x84)=table2+j*28;break;}}
 }
 }else{
 if(M2C_FIELD(arg0,void**,0x78))M2C_FIELD(arg0,void**,0x80)=M2C_FIELD(arg0,void**,0x78);
 if(M2C_FIELD(arg0,void**,0x7c))M2C_FIELD(arg0,void**,0x84)=M2C_FIELD(arg0,void**,0x7c);
 }
 }
 }
 }
 M2C_FIELD(arg0,ActorVt**,0x4c)->v18(0x33);
 ((ActorVt*)arg0)->v20();
}
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_8019EF80(s32);
extern "C" void fn_8019EED4(void *, f32);
extern "C" void fn_8018ED6C(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805733B8;
    ActorVt *obj;

    if (M2C_FIELD(arg0, s32 *, 0x8C) == 0 && M2C_FIELD(arg0, s32 *, 0x88) >= 0) {
        if (!(M2C_FIELD(arg0, s32 *, 0x48) & 0x101)) {
            fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
        }
        fn_8019EF80(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
        fn_8019EED4(M2C_FIELD(lbl_8056FFC8, void **, 0x64), lbl_805733B8);
    }
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x34);
    obj = M2C_FIELD(arg0, ActorVt **, 0x4C);
    if (M2C_FIELD(obj, u32 *, 0xA4) & 0x80000000) {
        obj->v18(0x10);
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801B41DC(void *arg0, s32 arg1);
extern "C" void fn_8018EE18(void *arg0) {
    extern const f32 lbl_805733B8;

    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733B8;
    ((ActorVt *) arg0)->v21();
    fn_801B41DC(M2C_FIELD(arg0, void **, 0x4C), 0x283C);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xB0) |= 1;
    ((ActorVt *) arg0)->v22();
}
#pragma cplusplus reset

void fn_801C3994(void *arg0, f32 farg0, f32 farg1);
typedef void VisibilityUpdateReturn;
VisibilityUpdateReturn fn_801C355C();
M2C_UNK fn_801C8F18(void *);
M2C_UNK fn_801B1148(s32, s32, s32, s32);
s32 fn_801CC084(s32);
Ret801C8D28 fn_801C8D28();
M2C_UNK fn_8039E270();
M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_8039E9C0(s32, s32, s32);

void fn_8018EE88(void *arg0) {
    extern void *lbl_8056FFC8;
    fn_8019EF7C(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
}

#pragma cplusplus on
extern "C" void fn_8018EE94(void *arg0) {
    typedef struct { s32 v[4]; } Q4;
    extern const f32 lbl_805733B8;
    extern const f32 lbl_805733C8;
    extern const f32 lbl_805733D0;
    extern void *lbl_8056FF88;
    extern s32 lbl_8056FF68;
    u8 *obj;
    u8 *q;
    Q4 d;
    Q4 b;
    Q4 a;
    Q4 c;
    bool inactive;
    bool ready;

    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733B8;
    ((ActorVt *) arg0)->v23();
    if (*(s32 *)fn_801C116C(M2C_FIELD(arg0, void **, 0x4C)) != 2 || M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x7D0 || *(s32 *)lbl_8056FF68 == 9) {
        fn_80186400(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL, lbl_805733C8, lbl_805733B8);
    }
    fn_801C3994(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, lbl_805733C8, lbl_805733B8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xB0) &= ~1;
    fn_801C355C(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL);
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x20, 0, -1);
    inactive = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 0;
    if (inactive) {
        ready = Actor_fn_801C113C_Is1(M2C_FIELD(arg0, void **, 0x4C));
        if (ready) {
            u8 *src;
            q = M2C_FIELD(lbl_8056FFBC, u8 **, 0xBB4);
            obj = M2C_FIELD(q, u8 **, 0x46C) != NULL ? M2C_FIELD(q, u8 **, 0x46C) : q;
            fn_801C8D28(obj);
            src = obj + 0x150;
            if (M2C_FIELD(obj, s32 *, 0x184) != 0) {
                fn_8039E2A8((s32)(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150), (s32)src, M2C_FIELD(obj, void **, 0x184));
            } else {
                fn_8039E270(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, src);
            }
            if (M2C_FIELD(arg0, void **, 0x80) == NULL || M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 4) != 0) {
                u8 *m = M2C_FIELD(obj, u8 **, 0x238);
                ((void (*)(void *, void *, void *))fn_803A11D0)(&a, m + 0x2B8, m + 0x2C8);
                b = a;
                ((void (*)(void *, void *, f32))fn_803A12B0)(&c, &b, lbl_805733D0);
                d = c;
                fn_8039E338(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, &d);
            }
            if (M2C_FIELD(arg0, void **, 0x80) != NULL) {
                fn_8039E338(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, M2C_FIELD(arg0, u8 **, 0x80) + 8);
                fn_8039E9C0((s32)(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150), (s32)(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150), M2C_FIELD(M2C_FIELD(arg0, void **, 0x80), s32 *, 0x18));
                fn_801C8F18(M2C_FIELD(arg0, void **, 0x4C));
            }
        }
    }
    ((ActorVt *) arg0)->v24();
#pragma cplusplus reset
}
void fn_8018F0FC(void *arg0) {
    extern void *lbl_8056FFC8;
    void fn_8019EF80(s32);

    fn_8019EF80(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
}

#pragma cplusplus on
extern "C" void fn_801C3994(void *arg0, f32 farg0, f32 farg1);
extern "C" void fn_8018F108(void *arg0) {
    extern const f32 lbl_805733B8;
    extern void *lbl_8056FF88;

    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733B8;
    ((ActorVt *) arg0)->v25();
    fn_80186400(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL, lbl_805733B8, lbl_805733B8);
    fn_801C3994(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, lbl_805733B8, lbl_805733B8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xB0) |= 1;
    ((ActorVt *) arg0)->v26();
}
#pragma cplusplus reset

void fn_8018F1B4(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3, s32 *, 0xB0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xB0) & 0xFFFFFFFE);
}

#pragma cplusplus on
extern "C" void fn_801C12AC(void *arg0);
extern "C" void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
extern "C" void fn_801BE378(void *arg0);
extern "C" void fn_8018F7D4(void *arg0) {
    extern const f32 lbl_805733B8;

    ((ActorVt *) arg0)->v29();
    fn_801C12AC(M2C_FIELD(arg0, void **, 0x4C));
    fn_801C04AC(M2C_FIELD(arg0, void **, 0x4C), 0, 0);
    ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 6, 0, 0, 0, lbl_805733B8);
}
#pragma cplusplus reset

void fn_8018F840(s32 arg0) {
    M2C_UNK fn_80103E70(s32);
    fn_80103E70(arg0 - 0x34);
}

void *fn_8018F848(void *arg0) {
    extern u8 lbl_804055F0[];
    extern const f32 lbl_805733D8;
    extern s32 lbl_8056FF6C;
    M2C_UNK fn_801BE204();
    void *fn_8019F2E8(void *, s32, s32);
    M2C_UNK fn_8016CD18(void *, s32);
    M2C_UNK fn_801BFED8(void *, s32);
    void fn_801CBE8C(void *);
    void *p;
    s32 sel;
    s32 v;
    f32 d;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804055F0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_804055F0 + 0x38;
    M2C_FIELD(arg0, u32 *, 0) = 0x554B5441;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733D8;
    M2C_FIELD(arg0, void **, 0x68) = NULL;
    M2C_FIELD(arg0, void **, 0x78) = NULL;
    M2C_FIELD(arg0, void **, 0x74) = NULL;
    M2C_FIELD(arg0, s32 *, 0x70) = -1;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    p = fn_800A6B60();
    M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 1) {
        sel = M2C_FIELD(lbl_8056FF68, s32 *, 0x30);
        p = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, sel, 0);
        M2C_FIELD(arg0, void **, 0x68) = p;
        M2C_FIELD(arg0, void **, 0x78) = p;
        M2C_FIELD(arg0, void **, 0x74) = M2C_FIELD(arg0, void **, 0x4C);
        if (sel == 7) {
            M2C_FIELD(arg0, s32 *, 0x84) = 1;
            M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(fn_8016CD18(M2C_FIELD(lbl_8056FFBC, void **, 0x64), sel), s16 *, 0x27C);
        } else {
            M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(M2C_FIELD(p, void **, 0x238), s16 *, 0x27C);
        }
    } else {
        p = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
        M2C_FIELD(arg0, void **, 0x68) = p;
        M2C_FIELD(arg0, void **, 0x78) = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(arg0, void **, 0x74) = p;
        M2C_FIELD(arg0, s32 *, 0x70) = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s16 *, 0x27C);
    }
    if (Actor_IsZero(M2C_FIELD(arg0, void **, 0x4C))) {
        p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (p == NULL) {
            v = 0;
        } else {
            v = M2C_FIELD(p, s32 *, 0x1E8);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += v;
    } else {
        p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (p == NULL) {
            v = 0;
        } else {
            v = M2C_FIELD(p, s32 *, 0x1EC);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += v;
    }
    p = M2C_FIELD(arg0, void **, 0x4C);
    fn_801BFED8(p, M2C_FIELD(p, s16 *, 0x7E));
    p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    d = (f32) -M2C_FIELD(p, s16 *, 0x254);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), f32 *, 0x3DC) += d;
    ((void (*)(void *)) fn_801C0774)(M2C_FIELD(arg0, void **, 0x74));
    if (M2C_FIELD(arg0, void **, 0x78) != NULL) {
        p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        d = (f32) -M2C_FIELD(p, s16 *, 0x254);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), f32 *, 0x3DC) += d;
        ((void (*)(void *)) fn_801C0774)(M2C_FIELD(arg0, void **, 0x78));
    }
    p = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(p, u32 *, 0xA4) |= 0x10;
    v = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3B8);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = v;
    }
    fn_801CBE8C(M2C_FIELD(arg0, void **, 0x4C));
#pragma cplusplus on
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0xC);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x37);
#pragma cplusplus reset
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8018FAF8(void *arg0) {
    extern const f32 lbl_805733E8;
    extern void *lbl_8056FFBC;
    void fn_80011F1C(s32 arg0, f32 farg0);
    void *fn_800A6B60(void);
    ActorVt *child;
    s32 id;

    child = M2C_FIELD(arg0, ActorVt **, 0x7C);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x7C) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x80);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x80) = NULL;
    }
    id = M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C);
    if (id != -1) {
        fn_80011F1C(id, lbl_805733E8);
    }
    M2C_FIELD(fn_800A6B60(), u32 *, 0x18) &= 0xF10F7FFF;
    ((void (*)(void *)) fn_801BE2D0)(arg0);
}

#pragma use_lmw_stmw on
extern "C" void fn_8018FBA4(void *arg0) {
extern s32 lbl_8056FFD0;
M2C_UNK fn_801A2748(void*);
void *handle,*p; s32 active;
active=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,s32*,0xB4):0;
if(active && lbl_8056FFD0) fn_801A2748((void*)lbl_8056FFD0);
if(M2C_FIELD(arg0,s32*,0x60)==3){
handle=M2C_FIELD(M2C_FIELD(arg0,void**,0x6C),void**,0x3C);
while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),s32*,0x228)))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),s32*,0x234),(s32)fn_800BE474(handle,7),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
if(M2C_FIELD(arg0,void**,0x78)){
while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),s32*,0x228)))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),s32*,0x234),(s32)fn_800BE474(handle,5),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
}
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x74),0x26);
fn_800B4568(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x21C),9);
fn_800B469C(M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x21C),9);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x228);
if(p){
#pragma cplusplus on
delete (DelObj*)p;
#pragma cplusplus reset
M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x228)=0;
}
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x234);
if(p){
#pragma cplusplus on
delete (DelObj4*)p;
#pragma cplusplus reset
M2C_FIELD(M2C_FIELD(arg0,void**,0x74),void**,0x234)=0;
}
if(M2C_FIELD(arg0,void**,0x78)){
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x78),0x26);
fn_800B4568(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x21C),9);
fn_800B469C(M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x21C),9);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x228);
if(p){
#pragma cplusplus on
delete (DelObj*)p;
#pragma cplusplus reset
M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x228)=0;
}
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x234);
if(p){
#pragma cplusplus on
delete (DelObj4*)p;
#pragma cplusplus reset
M2C_FIELD(M2C_FIELD(arg0,void**,0x78),void**,0x234)=0;
}
}
p=M2C_FIELD(arg0,void**,0x6C);
if(p){
#pragma cplusplus on
((Vt10Obj*)p)->v0B();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x6C)=0;
}
}
#pragma use_lmw_stmw reset

extern "C" void fn_8018FBA4(void *);
extern "C" void fn_8018FF48(void *arg0) {
extern void *lbl_8056FFBC;
extern void *lbl_8056FF88;
extern const f32 lbl_805733E8, lbl_805733D8;
void fn_80011F34(s32, f32, f32);
void fn_801C3994(void *, f32, f32);
void fn_801AF97C(void *, s32);
void fn_8018FBA4(void *);
void *p;
void *group;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x3C)!=-1)
fn_80011F34(M2C_FIELD(lbl_8056FFBC,s32*,0x3C),lbl_805733E8,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x994));
fn_80186400(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):0,lbl_805733E8,lbl_805733D8);
fn_801C3994(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):0,lbl_805733E8,lbl_805733D8);
fn_801AF97C(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x88):0,1);
p=M2C_FIELD(arg0,void**,0x74);
M2C_FIELD(p,u32*,0xB4)&=~2;
p=M2C_FIELD(arg0,void**,0x78);
if(p) M2C_FIELD(p,u32*,0xB4)&=~2;
group=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
if(Actor_fn_801C113C_Is1(M2C_FIELD(arg0,void**,0x4C)) && Actor_IsType3(M2C_FIELD(group,s32*,0x94))){
p=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
if(M2C_FIELD(p,void**,0x46C))p=M2C_FIELD(p,void**,0x46C);
M2C_FIELD(p,u32*,0xB0)&=~0x04000000;
}
Actor_v18(M2C_FIELD(arg0,void**,0x4C),0x38);
Actor_v18(M2C_FIELD(arg0,void**,0x4C),13);
Actor_v18(M2C_FIELD(arg0,void**,0x4C),14);
fn_8018FBA4(arg0);
}

#pragma cplusplus off
void fn_801900D4(void *arg0) {
 M2C_UNK fn_803ABC60(); s32 fn_800116AC(); M2C_UNK fn_8039E270(); void fn_8019EE44(void *);
void *fn_801B3780(void *,s32,s32,s32,s32);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
    s32 fn_801CD344(Arg801CD344,s32); void *fn_8001787C(s32);
void *fn_801CC8E8(void *,void *,const char *,s32);
 void fn_801CCE20(void *,s32,s32);
s32 fn_801B3688(const void *,s32); void *fn_8000D760(s32); void *fn_800BE474(void *,u32);
void *fn_800AF588(void *,void *,void *);  void *fn_8001E1F0(void *,void *);
M2C_UNK fn_8001FB40(s32,s32,s32); void fn_800B43DC(void *,s32,void *); void fn_800B4614(void *,s32,void *);
void fn_8019ECE0(void *,s32,s32,f32); s32 fn_8019EF84(void *); s32 fn_800B065C(s32);
s32 fn_80020690(s32,s32,s32); void fn_80190D20(void *); s32 fn_80188764(void);
s32 fn_801C13A8(void *); void fn_80190C30(void *,s32); s32 fn_8019EFE4(void *);
void fn_80190DE8(void *); void fn_80190DF4(void *); s32 fn_801C113C(void *);
void *fn_8036B098(void *,s32);  void fn_801A2734(void *,s32,f32);
void fn_801912AC(void *);
extern void *lbl_8056FFC8,*lbl_8056FFBC;
extern const char lbl_803C2230[];
extern const f32 lbl_805733D8,lbl_805733EC,lbl_805733F0,lbl_805733F4,lbl_805733F8,lbl_805733FC;
s32 fn_8001BB14(s32);
char *name; void *resource,*p,*animation,*waitResource; s32 cond;
fn_803ABC60();
if(M2C_FIELD(arg0,u32*,0x48)&3) return;
switch(M2C_FIELD(arg0,s32*,0x60)) {
case 0:
fn_8019EE44(M2C_FIELD(lbl_8056FFC8,void **,0x64));
p=fn_801B3780(M2C_FIELD(arg0,void **,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x64),s32*,0x70),14,38,0);
if(p) M2C_FIELD(p,s32*,0x10C)=2;
fn_801A0C20(M2C_FIELD((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x9C):0),s32*,0x48),25,0,1,-1,lbl_805733D8);
M2C_FIELD(arg0,s32*,0x60)++;
case 1:
if(M2C_FIELD(arg0,s32*,0x84)) p=M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x21C); else p=M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x21C);
name=(char*)fn_801CD344((Arg801CD344)p,9);
if(name && *name) {
p=fn_8001787C(0x58); if(p) p=fn_801CC8E8(p,arg0,lbl_803C2230,(s32)name);
M2C_FIELD(arg0,void **,0x6C)=p; if(!p) break;
fn_801CCE20(M2C_FIELD(arg0,void **,0x6C),fn_800116AC(),0);
M2C_FIELD(arg0,s32*,0x60)++;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),u32*,4)&0x80000000) break;
if(!fn_801B3688(M2C_FIELD(arg0,void **,0x4C),38)) break;
resource=M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),void **,0x3C);

p=fn_8000D760(0x7C); if(p) p=fn_800AF588(p,fn_800BE474(resource,2),fn_800BE474(resource,6));
M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x228)=p;
p=(void*)fn_8001BB14(0x3C); if(p) p=fn_8001E1F0(p,fn_800BE474(resource,3));
M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x234)=p;
fn_8001FB40((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x234),(s32)fn_800BE474(resource,7),0);
fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x21C),9,M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x228));
fn_800B4614(M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x21C),9,M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x234));
if(M2C_FIELD(arg0,void **,0x78)) {
p=fn_8000D760(0x7C); if(p) p=fn_800AF588(p,fn_800BE474(resource,0),fn_800BE474(resource,4));
M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x228)=p;
animation=(void*)fn_8001BB14(0x3C); if(animation) animation=fn_8001E1F0(animation,fn_800BE474(resource,1));
M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x234)=animation;
fn_8001FB40((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x234),(s32)fn_800BE474(resource,5),0);
fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x21C),9,M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x228));
fn_800B4614(M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x21C),9,M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x234));
}
}
if(M2C_FIELD(arg0,s32*,0x70)>=0) fn_8019ECE0(M2C_FIELD(lbl_8056FFC8,void **,0x64),M2C_FIELD(arg0,s32*,0x70),0,lbl_805733EC);
M2C_FIELD(arg0,s32*,0x60)++;
case 3:
if(M2C_FIELD(arg0,s32*,0x70)>=0 && !fn_8019EF84(M2C_FIELD(lbl_8056FFC8,void **,0x64))) break;
waitResource=M2C_FIELD(M2C_FIELD(arg0,void **,0x6C),void **,0x3C);
if(!fn_800B065C((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x228))) break;
if(!fn_80020690((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x74),void **,0x234),(s32)fn_800BE474(waitResource,7),0)) break;
if(M2C_FIELD(arg0,void **,0x78)) {
if(!fn_800B065C((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x228))) break;
if(!fn_80020690((s32)M2C_FIELD(M2C_FIELD(arg0,void **,0x78),void **,0x234),(s32)fn_800BE474(waitResource,5),0)) break;
}
M2C_FIELD(arg0,s32*,0x60)++;
case 4: fn_80190D20(arg0); M2C_FIELD(arg0,s32*,0x60)++;
case 5:
if(!lbl_8056FF40 || !fn_80188764()) cond=0; else cond=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x241020)!=0;
if(cond && fn_801C13A8(M2C_FIELD(arg0,void **,0x4C))) {fn_80190C30(arg0,7);break;}
if(!fn_8019EFE4(M2C_FIELD(lbl_8056FFC8,void **,0x64))) break;
fn_80190DE8(arg0); M2C_FIELD(arg0,s32*,0x60)++;
case 6: fn_80190DF4(arg0); M2C_FIELD(arg0,s32*,0x60)++;
case 7:
cond=fn_801C113C(M2C_FIELD(arg0,void **,0x4C))==1;
if(cond) {
if(M2C_FIELD(arg0,s32*,0x7C)) fn_8039E270((u8*)M2C_FIELD(arg0,void **,0x74)+0x150,fn_8036B098(M2C_FIELD(arg0,void **,0x7C),0));
if(M2C_FIELD(arg0,s32*,0x80) && M2C_FIELD(arg0,void **,0x78)) fn_8039E270((u8*)M2C_FIELD(arg0,void **,0x78)+0x150,fn_8036B098(M2C_FIELD(arg0,void **,0x80),0));
}
if(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0xB4):0) {
if(M2C_FIELD(arg0,f32*,0x64)<lbl_805733F0 && lbl_8056FFD0) fn_801A2734((void*)lbl_8056FFD0,76,lbl_805733F4);
if(M2C_FIELD(arg0,f32*,0x64)>=lbl_805733F8 && M2C_FIELD(arg0,f32*,0x64)<lbl_805733FC && lbl_8056FFD0) fn_801A2734((void*)lbl_8056FFD0,96,lbl_805733F4);
}
if(!lbl_8056FF40 || !fn_80188764()) cond=0; else cond=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(cond && fn_801C13A8(M2C_FIELD(arg0,void **,0x4C))) {fn_80190C30(arg0,8);break;}
p=M2C_FIELD(arg0,void **,0x74);
cond=M2C_FIELD(M2C_FIELD(p,void **,0x1A8),s32*,0x48)==0?1:(M2C_FIELD(p,u32*,0xB0)&0x80000000);
if(!cond || !fn_801B3688(p,72)) break;
p=M2C_FIELD(arg0,void **,0x78);
if(p) { cond=M2C_FIELD(M2C_FIELD(p,void **,0x1A8),s32*,0x48)==0?1:(M2C_FIELD(p,u32*,0xB0)&0x80000000);
if(!cond || !fn_801B3688(p,38)) break; }
M2C_FIELD(arg0,s32*,0x60)++;
case 8: fn_801912AC(arg0); break;
}
}
#pragma cplusplus reset

#pragma cplusplus reset
#pragma opt_dead_code off
void fn_8019079C(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }
#pragma opt_dead_code reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8
void fn_801907C8(void *arg0) {
 extern void *lbl_8056FFC8;
 extern const f32 lbl_805733D8,lbl_805733E8;
 s32 fn_8036AF70(s32);
 f32 current1,delta1,current2,delta2,value,step,elapsed;
 void *obj;
 fn_801BE340(arg0);
 if(!(M2C_FIELD(arg0,u32*,0x48)&3)) {
 if(M2C_FIELD(arg0,s32*,0x60)==7 && Actor_IsOne(M2C_FIELD(arg0,void**,0x4C))) {
 obj=M2C_FIELD(arg0,void**,0x7C); if(obj) {
 delta1=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805733D8 : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); current1=M2C_FIELD(obj,f32*,0x4C);
 if(current1+delta1<((f32(*)(s32))fn_8036AF70)((s32)obj)-lbl_805733E8) {
 step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805733D8 : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); value=M2C_FIELD(M2C_FIELD(arg0,void**,0x7C),f32*,0x4C); value+=step;
 } else value=((f32(*)(s32))fn_8036AF70)(M2C_FIELD(arg0,s32*,0x7C))-lbl_805733E8;
 fn_8036AF3C(M2C_FIELD(arg0,s32*,0x7C),value);
 }
 AdvanceMotion907C8(arg0,0x80);
 }
 elapsed=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805733D8 : M2C_FIELD(lbl_8056FFC8,f32*,0x50));
 M2C_FIELD(arg0,f32*,0x64)+=elapsed;
 }
}
#pragma pop

#pragma push
#pragma global_optimizer off
void fn_801909B8(void *arg0) {
    void *fn_801AF724(s32,s32,s32,s32,s32,f32,f32,f32);
    f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
    void *fn_801B3700(void*,void*,s32,s32);
    void fn_801B3040(void*,s32,s32);
    f32 fn_80381588(u32);
    extern void *lbl_8056FF88;
    extern const f32 lbl_805733D8, lbl_80573400;
    void **list;
    u32 count;
    void *manager;
    void *resource;
    u32 i;
    void *actor;
    void *p;
    void *world;
    f32 scale, amount;

    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x21)) {
        world = lbl_8056FFBC;
        count = M2C_FIELD(world, u32 *, 0xBB0);
        list = (void **)((u8 *)world + 0xBB4);
        manager = lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
        if (manager) {
            resource = M2C_FIELD(arg0, void **, 0x78) ? Actor_SubResource(M2C_FIELD(arg0, void **, 0x78), 0x27)
                                                     : Actor_SubResource(M2C_FIELD(arg0, void **, 0x74), 0x27);
            for (i = 0; i < count; list++, i++) {
                actor = *list;
                if (M2C_FIELD(arg0, void **, 0x78)) {
                    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), void **, 0x1BC);
                    if (M2C_FIELD(p, u8 *, 8) == 0) p = 0;
                    else p = M2C_FIELD(p, void **, 0);
                } else {
                    p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), void **, 0x1BC);
                    if (M2C_FIELD(p, u8 *, 8) == 0) p = 0;
                    else p = M2C_FIELD(p, void **, 0);
                }
                if (p) scale = fn_80381588(M2C_FIELD(p, u32 *, 0x1C) >> 16);
                else scale = lbl_80573400;
                amount = fn_801AFD10((s32)manager, M2C_FIELD(arg0, void **, 0x4C), actor, 2, 0, 1);
                fn_801AF724((s32)manager, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90),
                            M2C_FIELD(actor, s32 *, 0x90), 1, 1, scale, amount, lbl_805733D8);
                if (!(M2C_FIELD(arg0, u32 *, 0x48) & 9) && resource) {
                    p = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), resource, 0x26, 0);
                    if (p) {
                        M2C_FIELD(p, f32 *, 0xFC) = scale;
                        fn_801B3040(p, M2C_FIELD(actor, s32 *, 0x90), -1);
                    }
                }
            }
        }
    }
}
#pragma pop

void fn_80190C30(void *arg0, s32 arg1) {
    void fn_801A0DC8(s32, s32);
    void fn_80190DE8(void *);
    void fn_80190DF4(void *);
    void fn_801912AC(void *);
    void fn_8019EE44(void *);
    extern void *lbl_8056FFC8;

    if (arg1 >= 6) {
        if (M2C_FIELD(arg0, s32 *, 0x60) <= 6) {
            fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x19);
            fn_80190DE8(arg0);
            fn_80190DF4(arg0);
        }
        if (arg1 >= 8 && M2C_FIELD(arg0, s32 *, 0x60) <= 8) {
            fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x1A);
            fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x1B);
            fn_801912AC(arg0);
        }
    }
    fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019ECE0(void *, s32, s32, f32);
extern "C" void fn_80011F34(s32, f32, f32);
extern "C" void fn_80190D20(void *arg0) {
    extern const f32 lbl_805733D8;
    extern const f32 lbl_805733EC;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;

    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733D8;
    ((ActorVt *) arg0)->v19();
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C) != -1) {
        fn_80011F34(M2C_FIELD(lbl_8056FFBC, s32 *, 0x3C), lbl_805733D8, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0x994));
    }
    fn_80186400(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL, lbl_805733D8, lbl_805733D8);
    fn_801C3994(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, lbl_805733D8, lbl_805733D8);
    if (M2C_FIELD(arg0, s32 *, 0x70) >= 0) {
        fn_8019ECE0(M2C_FIELD(lbl_8056FFC8, void **, 0x64), M2C_FIELD(arg0, s32 *, 0x70), 0, lbl_805733EC);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80190DE8(void *arg0) {
    extern void *lbl_8056FFC8;
    fn_8019EF7C(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64));
}

#pragma push
#pragma opt_propagation off
static inline void *Mgr_Get9C(void) { extern void *lbl_8056FF88; void *m = lbl_8056FF88; return m ? M2C_FIELD(m, void **, 0x9C) : NULL; }
void fn_80190DF4(void *arg0)
{
  extern const f32 lbl_805733D8;
  extern const f32 lbl_805733E8;
  extern void *lbl_8056FF88;
  void *fn_8000D760(s32);
  void *fn_8036A790(void *);
  M2C_UNK fn_8036AE90(void *, s32);
  M2C_UNK fn_8036AEF4(void *, s32);
  M2C_UNK fn_8036AF3C(s32, f32);
  void fn_801A5B18(void *, s32, s32, s32, s32, f32);
  M2C_UNK fn_801B1148(s32, s32, s32, s32);
  void *fn_801B38B0(void *, void *, s32, void *);
  void fn_801AFCEC(void *);
  M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
  void *p;
  void *res;
  void **new_var2;
  void *table;
  void *entry;
  u32 index;
  void *mgr;
  s8 *new_var;
  M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733D8;
  if (Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C)))
  {
    p = fn_8000D760(0x150);
    if (p)
    {
      p = fn_8036A790(p);
    }
    M2C_FIELD(arg0, void **, 0x7C) = p;
    if (p)
    {
      p = M2C_FIELD(arg0, void **, 0x74);
      if (!(M2C_FIELD(p, void **, 0x21C)))
      {
        res = NULL;
      }
      else
      {
        index = fn_801B2D10(p, 0x27);
        table = M2C_FIELD(p, void **, 0x21C);
        if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
        {
          entry = NULL;
        }
        else
        {
          entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
        }
        if (entry)
        {
          if ((M2C_FIELD(entry, u8 *, 8)) == 0)
          {
            res = NULL;
          }
          else
          {
            res = M2C_FIELD(entry, void **, 0);
          }
        }
        else
        {
          res = NULL;
        }
      }
      fn_8036AE90(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(res, s32 *, 0));
      fn_8036AEF4(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(res, s32 *, 4));
      fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x7C), lbl_805733D8);
    }
    p = fn_8000D760(0x150);
    if (p)
    {
      p = fn_8036A790(p);
    }
    M2C_FIELD(arg0, void **, 0x80) = p;
    if (p)
    {
      p = M2C_FIELD(arg0, void **, 0x78);
      if (p)
      {
        if (!(M2C_FIELD(p, void **, 0x21C)))
        {
          res = NULL;
        }
        else
        {
          index = fn_801B2D10(p, 0x27);
          table = M2C_FIELD(p, void **, 0x21C);
          if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
          {
            entry = NULL;
          }
          else
          {
            entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
          }
          if (entry)
          {
            if ((M2C_FIELD(entry, u8 *, 8)) == 0)
            {
              res = NULL;
            }
            else
            {
              res = M2C_FIELD(entry, void **, 0);
            }
          }
          else
          {
            res = NULL;
          }
        }
        fn_8036AE90(M2C_FIELD(arg0, void **, 0x80), M2C_FIELD(res, s32 *, 0));
        fn_8036AEF4(M2C_FIELD(arg0, void **, 0x80), M2C_FIELD(res, s32 *, 4));
        fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x80), lbl_805733D8);
      }
    }
  }
  M2C_FIELD((M2C_FIELD(arg0, void **, 0x74)), u32 *, 0xB0) &= ~1;
  M2C_FIELD((M2C_FIELD(arg0, void **, 0x74)), u32 *, 0xB4) |= 2;
  if (M2C_FIELD(arg0, void **, 0x78))
  {
    M2C_FIELD((M2C_FIELD(arg0, void **, 0x78)), u32 *, 0xB0) &= ~1;
    M2C_FIELD((M2C_FIELD(arg0, void **, 0x78)), u32 *, 0xB4) |= 2;
  }
  p = M2C_FIELD(arg0, void **, 0x74);
  M2C_FIELD(p, f32 *, 0xC4) = lbl_805733D8;
  M2C_FIELD(p, f32 *, 0xC0) = lbl_805733D8;
  M2C_FIELD(p, f32 *, 0xBC) = lbl_805733D8;
  M2C_FIELD(p, f32 *, 0xC8) = lbl_805733E8;
  {
    s32 *v = (s32 *) (((u8 *) (M2C_FIELD(arg0, void **, 0x74))) + 0xEC);
    v[2] = 0;
    v[1] = 0;
    v[0] = 0;
  }
  p = M2C_FIELD(arg0, void **, 0x74);
  M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
  M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
  p = M2C_FIELD(arg0, void **, 0x78);
  if (p)
  {
    new_var = ((s8 *) p) + 0xC4;
    *((f32 *) new_var) = lbl_805733D8;
    M2C_FIELD(p, f32 *, 0xC0) = lbl_805733D8;
    M2C_FIELD(p, f32 *, 0xBC) = lbl_805733D8;
    M2C_FIELD(p, f32 *, 0xC8) = lbl_805733E8;
    {
      s32 *v = (s32 *) (((u8 *) (M2C_FIELD(arg0, void **, 0x78))) + 0xEC);
      v[2] = 0;
      v[1] = 0;
      v[0] = 0;
    }
    p = M2C_FIELD(arg0, void **, 0x78);
    M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
  }
  p = M2C_FIELD(arg0, void **, 0x74);
  if ((M2C_FIELD(arg0, void **, 0x4C)) != p)
  {
    fn_801A5B18(p, 0x1D, 0, 0, 1, lbl_805733D8);
  }
  else
    if ((p = M2C_FIELD(arg0, void **, 0x78)) != NULL)
  {
    fn_801A5B18(p, 0x1D, 0, 0, 1, lbl_805733D8);
  }
  fn_801B1148(M2C_FIELD(arg0, s32 *, 0x74), 0x26, 0, -1);
  if (M2C_FIELD(arg0, s32 *, 0x84))
  {
    res = Actor_SubResource(M2C_FIELD(arg0, void **, 0x74), 0x48);
    p = M2C_FIELD(arg0, void **, 0x74);
    fn_801B38B0(p, res, 0x48, p);
    p = M2C_FIELD(arg0, void **, 0x74);
    if (!(M2C_FIELD(p, void **, 0x21C)))
    {
      res = NULL;
    }
    else
    {
      index = fn_801B2D10(p, 0x48);
      table = M2C_FIELD(p, void **, 0x21C);
      if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
      {
        entry = NULL;
      }
      else
      {
        entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
      }
      if (entry)
      {
        if ((M2C_FIELD(entry, u8 *, 9)) <= 1)
        {
          res = NULL;
        }
        else
        {
          res = ((u8 *) (M2C_FIELD(entry, void **, 4))) + 0xC;
        }
      }
      else
      {
        res = NULL;
      }
    }
    p = M2C_FIELD(arg0, void **, 0x74);
    fn_801B38B0(p, res, 0x48, p);
  }
  new_var2 = &mgr;
  if ((p = M2C_FIELD(arg0, void **, 0x78)) != NULL)
  {
    fn_801B1148((s32) p, 0x26, 0, -1);
  }
  mgr = lbl_8056FF88;
  fn_801AFCEC((*new_var2) ? (M2C_FIELD(mgr, void **, 0x88)) : (NULL));
  if (!((M2C_FIELD(arg0, u32 *, 0x48)) & 0x11))
  {
    s32 kind = (Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C))) ? (0x1B) : (0x1A);
    mgr = lbl_8056FF88;
    fn_801A0C20(M2C_FIELD(((mgr) ? (M2C_FIELD(mgr, void **, 0x9C)) : (NULL)), s32 *, 0x48), kind, 0, 1, -1, lbl_805733D8);
  }
}
#pragma pop

void fn_801912AC(void *arg0) {
    void fn_8019EE44(void *);
    void fn_801C12AC(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    ActorUpdateReturn fn_801C0CC0();
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    void fn_801C04AC(void *, s32, s32);
    void fn_801BFC14(s32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805733D8;

    fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    fn_801C12AC(M2C_FIELD(arg0, void **, 0x4C));
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x74), 0x48);
    if (M2C_FIELD(arg0, void **, 0x74) != M2C_FIELD(arg0, void **, 0x4C)) {
        fn_801C0CC0(M2C_FIELD(arg0, void **, 0x74));
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x74), 2, 0, 0, 1, lbl_805733D8);
    } else if (M2C_FIELD(arg0, void **, 0x78) != NULL) {
        fn_801C0CC0(M2C_FIELD(arg0, void **, 0x78));
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x78), 2, 0, 0, 1, lbl_805733D8);
    }
    fn_801C04AC(M2C_FIELD(arg0, void **, 0x4C), 0, 0);
    fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
}

#pragma dont_inline on
void *fn_8019136C(void *arg0, s32 arg1) {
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

void fn_801913D8(s32 arg0, s32 arg1) {
    void *fn_8019136C(void *, s32);
    fn_8019136C((char *) arg0 - 0x34, arg1);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801B1148(s32, s32, s32, s32);
#pragma cplusplus reset
M2C_UNK fn_801BE204();
#pragma cplusplus on
extern "C" void *fn_800A6B60(void);
extern "C" void *fn_801913E0(void *arg0) {
    extern u8 lbl_80405648[];
    void *obj;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80405648;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80405648 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E544742;
    obj = fn_800A6B60();
    M2C_FIELD(obj, s32 *, 0x18) = (s32) (M2C_FIELD(obj, s32 *, 0x18) | 0x0EF08000);
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 7, 0, -1);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x3F);
    return arg0;
}
#pragma cplusplus reset

void fn_80191470(void *arg0) {
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    void *obj;

    obj = fn_800A6B60();
    M2C_FIELD(obj, s32 *, 0x18) = (s32) (M2C_FIELD(obj, s32 *, 0x18) & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void fn_801914B8(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0);
    fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x40);
}

#pragma push
#pragma global_optimizer off
extern "C" void fn_80191518(void *arg0) {
 s32 fn_80188810(void);
 s32 fn_801CC084(s32);

 s32 special;
 void *actor;
 s32 done;
 void *p;
 void *child;
 u32 flags;
 s32 ready;
 fn_803ABC60(arg0);
 if (!(M2C_FIELD(arg0,u32*,0x48)&3)) {
 if (!(CellFlags801C8958(arg0)&0x20000000)) {
 Actor_MarkStarted(arg0);
 if (Actor_fn_801C113C_Is1(M2C_FIELD(arg0,void**,0x4C))) {
 p=M2C_FIELD(arg0,void**,0x4C);
 M2C_FIELD(p,u32*,0xB0)|=0x08000000;
 }
 if (!(M2C_FIELD(arg0,u32*,0x48)&0x11)) Actor_v44(M2C_FIELD(arg0,void**,0x4C),0,1,-1);
 if (!(M2C_FIELD(arg0,u32*,0x48)&0x101)) fn_801C19C8(M2C_FIELD(arg0,void**,0x4C),0);
 }
 if (!(M2C_FIELD(arg0,u32*,0x48)&0x41)) {
 done=0;
 actor=M2C_FIELD(arg0,void**,0x4C);
 special=0;
 if(fn_801CC084(M2C_FIELD(actor,s32*,0x94))==1 || fn_801CC084(M2C_FIELD(actor,s32*,0x94))==2) special=1;
 if(special) done=1;
 else if(fn_80188810()) done=1;
 else {
 p=M2C_FIELD(arg0,void**,0x4C);
 if(M2C_FIELD(M2C_FIELD(p,void**,0x1A8),s32*,0x48)==0) flags=1;
 else flags=M2C_FIELD(p,u32*,0xB0)&0x80000000;
 if(flags && fn_801B3688(p,7)) {
 child=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x460);
 if(child) {
 if(Actor_ChildFinished(child)) goto finish;
 } else {
 finish: done=1;
 }
 }
 }
 if(done) fn_801BFC14(M2C_FIELD(arg0,s32*,0x4C));
 }
 }
#pragma pop
#pragma opt_common_subs off
}

#pragma push
#pragma cplusplus off
void fn_801916D4(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}
#pragma pop

#pragma cplusplus reset
void fn_80191700(s32 arg0) {
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma opt_propagation reset
    M2C_UNK fn_800F40EC(s32);
    fn_800F40EC(arg0 - 0x34);
}

void *fn_80191708(void *arg0) {
    M2C_UNK fn_801BE204();
    s32 fn_801CD344(Arg801CD344, s32);
    s32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    void memset(void *, s32, u32);
    extern u8 lbl_804056D0[];
    void *temp_r30;
    void *temp_r5;
    u8 *var_r3;
    u32 temp_r3;
    s32 var_r0;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804056D0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_804056D0 + 0x38;
    M2C_FIELD(arg0, u32 *, 0) = 0x544F4F42;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) | 0x80000000;
    M2C_FIELD(arg0, u32 *, 0x60) = 0;
    M2C_FIELD(arg0, u32 *, 0x64) = 0;
    M2C_FIELD(arg0, u32 *, 0x6C) = 0;
    memset((u8 *) arg0 + 0x70, 0, 0x100);
    if (fn_801CD344((Arg801CD344)M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x21C), 2) == 0) {
        M2C_FIELD(arg0, u32 *, 0x60) = 0xB;
    }
    temp_r30 = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(temp_r30, void **, 0x21C) == NULL) {
        var_r0 = 0;
    } else {
        temp_r3 = fn_801B2D10(temp_r30, 6);
        temp_r5 = M2C_FIELD(temp_r30, void **, 0x21C);
        if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (M2C_FIELD(var_r3, u8 *, 8) == 0) {
                var_r0 = 0;
            } else {
                var_r0 = M2C_FIELD(var_r3, s32 *, 0);
            }
        } else {
            var_r0 = 0;
        }
    }
    if (var_r0 != 0) {
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 6, 0, -1);
    }
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8019183C(void *arg0) {
 ActorVt *p;
 void *handle;
 if(M2C_FIELD(arg0,s32 *,0x60)==7) {
 while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x230),(s32)fn_800BE474(M2C_FIELD(arg0,void **,0x68),3),0))
 fn_80354900((s64)5*((*(u32 *)0x800000F8/4)/1000));
 if(fn_800BE474(M2C_FIELD(arg0,void **,0x68),4) && M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x460)) {
 while((handle=M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x460), !fn_801BA994(handle,(s32)fn_800BE474(M2C_FIELD(arg0,void **,0x68),4)))) {
 fn_80354900((s64)5*((*(u32 *)0x800000F8/4)/1000));
 }
 }
 while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x224)))
 fn_80354900((s64)5*((*(u32 *)0x800000F8/4)/1000));
 }
 p=M2C_FIELD(arg0,ActorVt **,0x64); if(p) {p->v11(); M2C_FIELD(arg0,void **,0x64)=0;}
 ((void (*)(void *))fn_801BE2D0)(arg0);
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_801919D8(void *arg0) {
    M2C_UNK fn_801A0730(s32);

    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        fn_801A0730(M2C_FIELD(GetUnk9C(), s32 *, 0x4C));
    }
}

#pragma push
#pragma dont_inline off
void fn_80191A08(void *arg0) {
M2C_UNK fn_803ABC60();
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
void fn_801C0CC0(void*);
s32 fn_801CD344(Arg801CD344,s32);
char *strcpy(char*,const char*);
void *fn_801CC8E8(void*,void*,const char*,s32);
void fn_801CCE20(void*,s32,s32);
s32 fn_800116AC(void);
M2C_UNK fn_8000ED4C(char*,...);
void *fn_8000D760(s32);
s32 fn_8001BB14(s32);
void *fn_8001E1F0(void*,void*);
void *fn_800AF588(void*,void*,void*);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_8001FB40(s32,s32,s32);
void fn_800B43DC(void*,s32,void*);
void fn_800B4614(void*,s32,void*);
s32 fn_801BA7E0(void*,void*);
s32 fn_800120F4(void*);
s32 fn_801A16F8(s32,s32,s32);
s32 fn_801A0BFC(void*);
void fn_801B7C8C(s32);
void *fn_801C61A4(void*,s32);
void fn_801C65B4(void*);
s32 fn_801C65F4(void*);
s32 fn_801C113C(void*);
void *fn_801B3700(void*,void*,s32,s32);
void fn_801B3040(void*,s32,s32);
void fn_801C6608(void*);
void fn_801BFC14(s32);
void fn_801BE378(void*);
extern const char lbl_803C2240[];
extern const f32 lbl_80573408;
extern void *lbl_8056FF94;
Variant a,b;
s32 value,id;
u32 size0,size1;
void *obj,*p,*q,*end,*buf0,*buf1;
fn_803ABC60();
if(M2C_FIELD(arg0,u32*,0x48)&3)return;
switch(M2C_FIELD(arg0,s32*,0x60)) {
case 0:
if(!Actor_MotionRes(M2C_FIELD(arg0,void**,0x4C),6))fn_801C0CC0(M2C_FIELD(arg0,void**,0x4C));
if(!(M2C_FIELD(lbl_8056FF88,u32*,4)&0x20000000))return;
fn_800A6B68(&a,1,5);if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;if(&a.obj!=NULL){obj=a.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
if(value!=1 && !M2C_FIELD(lbl_8056FFBC,s32*,0x4C))return;
LoaderSetState191A08(arg0,0x3D);
M2C_FIELD(arg0,s32*,0x60)++;
case 1:
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,u32*,0xAC)&9){M2C_FIELD(arg0,s32*,0x60)=8;return;}
if(StageHasPending193BB0(lbl_8056FFBC)){fn_801C0CC0(p);return;}
strcpy((char*)arg0+0x70,(const char*)fn_801CD344((Arg801CD344)M2C_FIELD(p,s32*,0x21C),2));
p=fn_8001787C(0x58);
if(p)p=fn_801CC8E8(p,arg0,lbl_803C2240,(s32)arg0+0x70);
M2C_FIELD(arg0,void**,0x64)=p;
if(!p)return;
id=fn_800116AC();fn_801CCE20(M2C_FIELD(arg0,void**,0x64),id,0);
M2C_FIELD(arg0,s32*,0x60)++;
case 2:
p=M2C_FIELD(arg0,void**,0x64);if(M2C_FIELD(p,u32*,4)&0x80000000)return;
M2C_FIELD(arg0,void**,0x68)=M2C_FIELD(p,void**,0x3C);
M2C_FIELD(arg0,s32*,0x60)++;
case 3:
M2C_FIELD(arg0,s32*,0x60)++;
case 4:
end=fn_800BE474(M2C_FIELD(arg0,void**,0x68),1);size0=((u32)end-(u32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),0)+15)&~15;
end=fn_800BE474(M2C_FIELD(arg0,void**,0x68),2);size1=((u32)end-(u32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),1)+15)&~15;
buf0=M2C_FIELD(lbl_8056FF94,void**,0x10);buf1=(u8*)buf0+size0;
if(size0+size1>M2C_FIELD(lbl_8056FF94,u32*,0x14))fn_8000ED4C((char*)lbl_803C2240+0xD,size0+size1);
fn_8037EDD0((s32)buf0,(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),0),size0);fn_8037EDD0((s32)buf1,(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),1),size1);
p=fn_8000D760(0x7C);if(p)p=fn_800AF588(p,buf0,fn_800BE474(M2C_FIELD(arg0,void**,0x68),2));
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x224)=p;
p=(void*)fn_8001BB14(0x3C);if(p)p=fn_8001E1F0(p,buf1);
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x230)=p;
fn_8001FB40(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x230),(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),3),0);
fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x21C),2,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x224));
fn_800B4614(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x21C),2,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x230));
M2C_FIELD(arg0,s32*,0x60)++;
case 5:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xAC)&0x20) && fn_800BE474(M2C_FIELD(arg0,void**,0x68),4)) {
p=M2C_FIELD(arg0,void**,0x4C);end=M2C_FIELD(p,void**,0x460);
if(end && (M2C_FIELD(p,u32*,0x54)&1)) {
if(!fn_801BA7E0(end,fn_800BE474(M2C_FIELD(arg0,void**,0x68),4)))return;
M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x460),u32*,4)|=1;
}}
M2C_FIELD(arg0,s32*,0x60)++;
case 6:
id=fn_800120F4((u8*)arg0+0x70);
if(id!=99999){
M2C_FIELD(arg0,s32*,0x6C)=1;
fn_801A16F8((s32)(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C) : NULL),1,(s32)arg0+0x70);
M2C_FIELD((lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C) : NULL),s32*,0x58)=id;
}
M2C_FIELD(arg0,s32*,0x60)++;
case 7:
if(fn_800BE474(M2C_FIELD(arg0,void**,0x68),5) && M2C_FIELD(arg0,s32*,0x6C)){
if(!fn_801A0BFC(M2C_FIELD((lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C) : NULL),void**,0x4C)))return;
M2C_FIELD(arg0,s32*,0x6C)=0;fn_8000ECA8(lbl_803C2240+0x46);
}
if(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x230),(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),3),0))return;
if(fn_800BE474(M2C_FIELD(arg0,void**,0x68),4)){
end=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x460);
if(end && !fn_801BA994(end,(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x68),4)))return;
}
if(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x224)))return;
p=M2C_FIELD(arg0,void**,0x64);
if(p){LoaderDestroy191A08(p);M2C_FIELD(arg0,void**,0x64)=0;}
M2C_FIELD(arg0,s32*,0x60)++;
case 8:
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7FFFFFFF)|0x08000000;
p=M2C_FIELD(arg0,void**,0x4C);LoaderNotify191A08(p,0x3E);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xAC)&0x20){M2C_FIELD(arg0,s32*,0x60)=11;return;}
M2C_FIELD(arg0,s32*,0x60)++;return;
case 9:
if(StageHasPending193BB0(lbl_8056FFBC)){fn_801C0CC0(M2C_FIELD(arg0,void**,0x4C));return;}
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,u32*,0xAC)&9) {
((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,5,0,0,0,lbl_80573408);
M2C_FIELD(arg0,s32*,0x60)=12;return;
}
LoaderStart191A08(p);
fn_801B7C8C((s32)M2C_FIELD(arg0,void**,0x4C));
if(fn_801C128C(M2C_FIELD(arg0,void**,0x4C))){
p=M2C_FIELD(arg0,void**,0x4C);q=LoaderChild191A08(p);
M2C_FIELD(p,void**,0x468)=q;
if(!q){q=fn_8001787C(0x294);if(q)q=fn_801C61A4(q,(s32)p);M2C_FIELD(p,void**,0x468)=q;}
q=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x468);if(q)fn_801C65B4(q);
}
M2C_FIELD(arg0,s32*,0x60)++;
case 10:
if(fn_801C128C(M2C_FIELD(arg0,void**,0x4C))){q=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x468);if(q && !fn_801C65F4(q))return;}
M2C_FIELD(arg0,s32*,0x60)++;
case 11:
fn_800A6B68(&b,1,5);if(b.type==0)value=b.value.i;else if(b.type==1)value=(s32)b.value.f;else value=0;if(&b.obj!=NULL){obj=b.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
if(value)LoaderSetState191A08(arg0,0x1A);
if(Actor_IsOne(M2C_FIELD(arg0,void**,0x4C))) {
q=Actor_SubResource(M2C_FIELD(arg0,void**,0x4C),0x37);
if(q) {p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),q,0x29CC,0);if(p)fn_801B3040(p,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),-1);}
}
if(fn_801C128C(M2C_FIELD(arg0,void**,0x4C))){
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x468);
if(p){fn_801C6608(p);M2C_FIELD(arg0,s32*,0x60)++;break;}
}
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,u32*,0xAC)&0x20)((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,0x18,0,0,0,lbl_80573408);
else if(M2C_FIELD(p,u32*,0x54)&1)((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,4,0,0,0,lbl_80573408);
else fn_801BFC14((s32)p);
M2C_FIELD(arg0,s32*,0x60)++;
break;
}
}
#pragma pop

void fn_8019236C(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

s32 fn_80192398(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x60) - 0xC) == 0;
}

#pragma dont_inline on
M2C_UNK fn_801923AC(s32 arg0, s32 arg1) {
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

void fn_80192418(s32 arg0, s32 arg1) {
    M2C_UNK fn_801923AC(s32, s32);
    fn_801923AC(arg0 - 0x34, arg1);
}

#pragma cplusplus on
extern "C" void *fn_80192420(void *arg0) {
    extern u8 lbl_80405728[88];
    extern const f32 lbl_80573410;
    extern void *lbl_8056FFBC;
    void *obj;
    s32 val;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80405728;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80405728 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D435043;
    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    val = obj == NULL ? 0 : M2C_FIELD(obj, s32 *, 0x208);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += val;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xB4) |= 2;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573410;
    ((StateHolder *) arg0)->state.SetState(0x47);
    return arg0;
}
#pragma cplusplus reset

void fn_801924D4(void) {
    M2C_UNK fn_801BE2D0();
    fn_801BE2D0();
}

#pragma cplusplus on
extern "C" void fn_80192608(void *);
extern "C" void fn_801924D8(void *arg0) {
    fn_80192608(arg0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xB4) &= ~2;
    ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x48);
}
#pragma cplusplus reset

void fn_8019252C(void *arg0) {
    M2C_UNK fn_803ABC60();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    extern void *lbl_8056FFC8;
    extern f32 lbl_80573414;
    f32 step;
    u32 masked;
    s32 state;

    fn_803ABC60(arg0);
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) == 0 && M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        if (M2C_FIELD(arg0, f32 *, 0x64) > lbl_80573414) {
            masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
            step = masked == 0x0ED00000 ? lbl_80573414 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            M2C_FIELD(arg0, f32 *, 0x64) -= step;
        } else {
            fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x47, 0, -1);
            state = M2C_FIELD(arg0, s32 *, 0x60) + 1;
            M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573414;
            M2C_FIELD(arg0, s32 *, 0x60) = state;
        }
    }
}

void fn_801925DC(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

#pragma push
#pragma cplusplus reset
#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_80192608(void *arg0) {
 s32 fn_801A2CF0(void *,s32,s32,f32);
 s32 fn_8019F208(void *,s32,s32);
 extern s32 lbl_8056FF68;
 extern f32 lbl_80573414;
 void *items[5];
 s32 selected;
 u32 count;
 const s32 *row,*value;
 void **item;
 u32 needed,i,j,hits,k;
 s32 lookup;
 struct { s32 n; } actor;
 void *p,*data,*entry;
 if(!(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0)) return;
 selected=-1;
 if(fn_8019F8C0((u8*)arg0+0x34)==14) {
 count=0;
 p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,2,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,3,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,4,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,5,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
p=(void*)fn_8019F208((u8*)lbl_8056FFBC+0x64,6,0);
 if(p && !(M2C_FIELD(p,u32*,0xAC)&0x1000)) items[count++]=p;
 for(i=0,row=&lbl_803C22B0[0][0];i<16;i++,row+=7) {
 needed=row[5];
 if(count==needed) {
 hits=0;
 for(j=0,value=row;j<5;j++,value++) {
 struct Key { s32 n; } key;
 key=*(const struct Key *)value;
 item=items;
 for(k=0;k<count;k++,item++) {actor.n=M2C_FIELD(*item,s32*,0x94); if(key.n==actor.n) hits++;}
 }
 if(hits==needed) {selected=row[6];break;}
 }
 }
 } else {
 s32 index;
 void *table;
 s32 offset;
 lookup=M2C_FIELD(lbl_8056FF68,s32*,0xC);
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 for(index=0,offset=0;index<M2C_FIELD(table,u32*,0xB7C);offset+=16,index++) {
 p=M2C_FIELD(table,void**,0xB80);
 if(lookup==M2C_FIELD(p,s32*,offset)) {entry=(u8*)p+index*16;goto found;}
 }
 entry=0;
 found:
 if(entry) selected=M2C_FIELD(entry,s32*,0xC);
 }
 if(selected>=0) {
 fn_801A2CF0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,selected,0,lbl_80573414);
 fn_8000ECA8(lbl_803C2470,selected);
 }
#pragma pop
}
void *fn_801928A8(void *arg0, s32 arg1) {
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

void fn_80192914(s32 arg0, s32 arg1) {
    void *fn_801928A8(void *, s32);
    fn_801928A8((char *) arg0 - 0x34, arg1);
}

void *fn_8019291C(void *arg0) {
    M2C_UNK fn_801BE204();
    extern u8 lbl_80405780[88];
    fn_801BE204();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405780;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80405780 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x44544143;
    return arg0;
}

void fn_8019296C(void) {
    M2C_UNK fn_801BE2D0();
    fn_801BE2D0();
}

void fn_80192970(void) {

}

#pragma dont_inline on
M2C_UNK fn_80192974(s32 arg0, s32 arg1) {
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

void fn_801929E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80192974(s32, s32);
    fn_80192974(arg0 - 0x34, arg1);
}

void *fn_801929E8(void *arg0) {
    M2C_UNK fn_801BE204();
    extern u8 lbl_804057D8[88];
    fn_801BE204();
    M2C_FIELD(arg0, void **, 0x10) = lbl_804057D8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804057D8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x474D4144;
    return arg0;
}

void fn_80192A38(void *arg0) {
    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), 3);
    fn_801BE2D0(arg0);
}

void fn_80192A74(void) {

}

void fn_80192A78(void *arg0) {
    M2C_UNK fn_803ABC60();
    void fn_801C02F0(void *, s32);
    void fn_801C0370(void *);
    M2C_UNK fn_801B3A84(s32, s32);
    s32 fn_801B3688();
    void fn_801BE378(void *arg0);
    extern const f32 lbl_80573418;
    u32 flags;

    fn_803ABC60(arg0);
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3)) {
        if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
            fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 3, 0, -1);
            fn_801C02F0(M2C_FIELD(arg0, void **, 0x4C), 5);
            fn_801C0370(M2C_FIELD(arg0, void **, 0x4C));
            fn_801B3A84((s32)M2C_FIELD(arg0, void **, 0x4C),
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x1B4));
            M2C_FIELD(arg0, s32 *, 0x58) = 1;
        }
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x1A8), s32 *, 0x48) == 0) {
            flags = 1;
        } else {
            flags = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xB0) & 0x80000000;
        }
        if (flags != 0 && fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), 3) != 0) {
            if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x8C), u32 *, 4)
                == (u32)M2C_FIELD(arg0, void **, 0x4C)) {
                ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 6, 0, 0, 0, lbl_80573418);
            } else {
                ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 2, 0, 0, 0, lbl_80573418);
            }
        }
    }
}

void fn_80192B84(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_80192BB0(s32 arg0) {
    M2C_UNK fn_8011D900(s32);
    fn_8011D900(arg0 - 0x34);
}

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void *fn_80192BB8(void *arg0) {
extern u8 lbl_80405854[];
extern s32 lbl_8056FF48;
extern f32 lbl_80573420;
void *obj;
ActorVt *child;
fn_801BE204(arg0);
M2C_FIELD(arg0,u8**,0x10)=lbl_80405854;
M2C_FIELD(arg0,u8**,0x34)=lbl_80405854+0x38;
M2C_FIELD(arg0,s32*,0)=0x59525344;
M2C_FIELD(arg0,s32*,4)|=0x80000000;
lbl_8056FF48=(s32)arg0;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x68)=0;
M2C_FIELD(arg0,f32*,0x70)=0.0f;
M2C_FIELD(arg0,s32*,0x6C)=0;
fn_801B1148(M2C_FIELD(arg0,s32*,0x4C),2,0,-1);
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x4C),0x283C);
obj=M2C_FIELD(arg0,void**,0x4C);
child=M2C_FIELD(obj,ActorVt**,0x468);
if(child!=0) { child->v11(); M2C_FIELD(obj,s32*,0x468)=0; }
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0x43);
return arg0;
}
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_80192CA0(void *arg0) {
    void fn_80192CE0(void *);
    M2C_UNK fn_801BE2D0(void *);
    extern s32 lbl_8056FF48;

    fn_80192CE0(arg0);
    lbl_8056FF48 = 0;
    fn_801BE2D0(arg0);
}

void fn_80192CDC(void) {

}

#pragma cplusplus on
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern "C" M2C_UNK fn_8001169C(void *);
extern "C" void fn_80192CE0(void *arg0) {
    DelObj *owned;
    DelObj4 *owned4;
    ActorVt *child;

    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), 4);
    owned = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), DelObj **, 0x228);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x228) = NULL;
    }
    owned4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), DelObj4 **, 0x234);
    if (owned4 != NULL) {
        delete owned4;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x234) = NULL;
    }
    if (M2C_FIELD(arg0, void **, 0x68) != NULL) {
        fn_8037D0E8(M2C_FIELD(arg0, void **, 0x68), 0);
        M2C_FIELD(arg0, void **, 0x68) = NULL;
    }
    if (M2C_FIELD(arg0, void **, 0x6C) != NULL) {
        fn_8001169C(M2C_FIELD(arg0, void **, 0x6C));
        M2C_FIELD(arg0, void **, 0x6C) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x64);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
}

#pragma cplusplus on
extern "C" void fn_801BE51C(void *);
static inline f32 UnitHpRatio_80192DD4(void *p) {
    extern f32 lbl_80573420, lbl_8057342C;
    f32 r;
    f32 d;
    s32 t;
    if (M2C_FIELD(p, s16 *, 0x6C) <= 0) {
        r = lbl_80573420;
    } else {
        t = M2C_FIELD(p, s16 *, 0x6E);
        d = fn_80381560(M2C_FIELD(p, s16 *, 0x6C));
        r = fn_80381560(t) / d;
        if (r > lbl_8057342C) {
            r = lbl_8057342C;
        }
        if (r < lbl_80573420) {
            r = lbl_80573420;
        }
    }
    return r;
}
static inline s32 UnitSlotValue_80192DD4(void *unit) {
    u32 i;
    void *tbl;
    u8 *ent;
    if (M2C_FIELD(unit, void **, 0x21C) == 0) {
        return 0;
    }
    i = fn_801B2D10(unit, 4);
    tbl = M2C_FIELD(unit, void **, 0x21C);
    ent = i >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8) ? 0 : M2C_FIELD(tbl, u8 **, 0x1C) + i * 0xC;
    if (ent != 0) {
        return M2C_FIELD(ent, u8 *, 9) == 0 ? 0 : M2C_FIELD(ent, s32 *, 4);
    }
    return 0;
}
typedef struct UnitSound_80192DD4 { s32 id; f32 volume; } UnitSound_80192DD4;

static inline void UnitPlayBgm_80192DD4(s32 *pos) {
    if ((lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0) != 0) {
        fn_801A2CF0(lbl_8056FF88 != 0 ? M2C_FIELD(*(void * volatile *)&lbl_8056FF88, void **, 0xA8) : 0, pos[0], 0, ((f32 *)pos)[1]);
    }
}
static inline void UnitPlayBgmMode_80192DD4(s32 *pos, s32 mode) {
    if ((lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0) != 0) {
        fn_801A2CF0(lbl_8056FF88 != 0 ? M2C_FIELD(*(void * volatile *)&lbl_8056FF88, void **, 0xA8) : 0, pos[0], mode, ((f32 *)pos)[1]);
    }
}
static inline BOOL UnitIsKind12_80192DD4(void *unit) {
    BOOL flag;
    flag = 0;
    if (fn_801CC084(M2C_FIELD(unit, s32 *, 0x94)) == 1 || fn_801CC084(M2C_FIELD(unit, s32 *, 0x94)) == 2) {
        flag = 1;
    }
    return flag;
}
#pragma scheduling 750
extern "C" void fn_80192DD4(void *arg0) {
    extern s32 lbl_8056FF6C;
    extern const char lbl_803C24A0[];
    extern f32 lbl_80573420, lbl_80573424, lbl_80573428, lbl_8057342C, lbl_80573430;
    u8 mtx[0x30];
    struct Quat q;
    void *p;
    void *e;
    void *a;
    s32 v;
    s32 k;
    s32 kind;
    s32 t;
    s32 res;
    void *m;
    void *tmp;
    f32 r;
    f32 snd;
    s32 *position;
    BOOL cond;
    s32 flag;
    s32 obj3c;
    s32 idx;

    fn_803ABC60();
    if (M2C_FIELD(arg0, u32 *, 0x48) & 3) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x60);
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v == 3) goto c3;
    if (v == 4) goto c4;
    if (v == 5) goto c5;
    if (v == 6) goto c6;
    return;
c0:
    M2C_FIELD(arg0, s32 *, 0x60) = v + 1;
c1:
    p = (void *)fn_801CD344((Arg801CD344)M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x21C), 5);
    if (p == 0 || *(s8 *)p == 0) goto c3;
    e = fn_8001787C(0x58);
    if (e != 0) {
        e = fn_801CC8E8(e, arg0, lbl_803C24A0, (s32)p);
    }
    M2C_FIELD(arg0, void **, 0x64) = e;
    if (e == 0) {
        return;
    }
    fn_801CCE20(M2C_FIELD(arg0, void **, 0x64), fn_800116AC(), 0);
    M2C_FIELD(arg0, s32 *, 0x60)++;
c2:
    e = M2C_FIELD(arg0, void **, 0x64);
    if (M2C_FIELD(e, u32 *, 4) & 0x80000000) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x228) != 0 || M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x234) != 0) {
        t = M2C_FIELD(e, s32 *, 0x3C);
        if (fn_800B065C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x228)) == 0) {
            return;
        }
        if (fn_80020690(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x234), (s32)fn_800BE474((void *)t, 3), 0) == 0) {
            return;
        }
        fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 5, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x228));
        fn_800B4614(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 5, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x234));
        goto close2;
    }
    obj3c = M2C_FIELD(e, s32 *, 0x3C);
    res = fn_801CCFB4((void *)obj3c, 1);
    M2C_FIELD(arg0, void **, 0x68) = fn_8037CF7C(res, 0);
    fn_8037EDD0((s32)M2C_FIELD(arg0, void **, 0x68), obj3c, res);
    m = fn_8000D760(0x7C);
    if (m != 0) {
        tmp = fn_800BE474((void *)obj3c, 2);
        m = fn_800AF588(m, fn_800BE474(M2C_FIELD(arg0, void **, 0x68), 0), tmp);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x228) = m;
    m = (void *)fn_8001BB14(0x3C);
    if (m != 0) {
        m = fn_8001E1F0(m, fn_800BE474(M2C_FIELD(arg0, void **, 0x68), 1));
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x234) = m;
    fn_8001FB40(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x234), (s32)fn_800BE474((void *)obj3c, 3), 0);
    return;
close2:
    if (M2C_FIELD(arg0, void **, 0x64) != 0) {
        M2C_FIELD(arg0, Vt10Obj **, 0x64)->v0B();
        M2C_FIELD(arg0, void **, 0x64) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60)++;
c3:
    M2C_FIELD(arg0, s32 *, 0x60) = 3;
    e = (void *)fn_801C1A50(M2C_FIELD(arg0, void **, 0x4C), 0);
    M2C_FIELD(arg0, void **, 0x64) = e;
    if (e == 0) goto c5;
    M2C_FIELD(arg0, u32 *, 4) |= 2;
    M2C_FIELD(arg0, s32 *, 0x60)++;
c4:
    e = M2C_FIELD(arg0, void **, 0x64);
    if (M2C_FIELD(e, u32 *, 4) & 0x80000000) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x6C) = M2C_FIELD(e, s32 *, 0x3C);
    M2C_FIELD(e, s32 *, 0x50) = 1;
    if (M2C_FIELD(arg0, void **, 0x64) != 0) {
        M2C_FIELD(arg0, Vt10Obj **, 0x64)->v0B();
        M2C_FIELD(arg0, void **, 0x64) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x60)++;
c5:
    M2C_FIELD(arg0, s32 *, 0x60) = 5;
    M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 4, 0, -1);
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 9)) {
        flag = 0;
        if (UnitSlotValue_80192DD4(M2C_FIELD(arg0, void **, 0x4C)) == 0) {
            t = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
            if ((0x271D <= t && 0x271F >= t) || t == 0x2718) {
                kind = 0x1F;
                flag = 1;
            } else {
                kind = fn_801CC084(t) == 5 ? 0x1A : 0xB;
            }
            e = fn_801B3780(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x70), kind, 4, 0);
            if (e != 0) {
                a = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(a, u32 *, 0xAC) & 2) {
                    fn_8039E28C((s32)mtx);
                    q.v[1] = 0;
                    q.v[0] = 0;
                    q.v[2] = 0;
                    q.v[3] = 0;
                    ((f32 *)q.v)[1] = lbl_80573424;
                    fn_8039E338(mtx, mtx, &q);
                    fn_8039E270((u8 *)e + 0x114, (s32)mtx);
                    M2C_FIELD(e, u32 *, 0xE8) |= 2;
                } else if (M2C_FIELD(a, void **, 0x46C) != 0) {
                    a = M2C_FIELD(a, void **, 0x46C);
                }
                fn_801B3040(e, M2C_FIELD(a, s32 *, 0x90), -1);
                fn_801B3630(e, (s32)fn_80193834);
                M2C_FIELD(e, u32 *, 0xE8) |= 1;
            }
        } else {
            for (e = fn_801B4334(M2C_FIELD(arg0, void **, 0x4C), 4); e != 0; e = fn_801B437C(M2C_FIELD(arg0, void **, 0x4C))) {
                fn_801B3630(e, (s32)fn_80193834);
                M2C_FIELD(e, u32 *, 0xE8) |= 1;
            }
        }
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11)) {
            snd = lbl_80573420;
            k = -1;
            if (flag != 0) {
                k = 0x20;
            } else {
                t = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94));
                if ((u32)(t - 1) <= 1) goto s12;
                if (t == 0) goto s0;
                if (t == 3) goto s3;
                switch(t) { case 7: goto sdone; default: goto sdef; }
            s0:
                snd = lbl_80573428;
                k = 0x21;
                goto sdone;
            s12:
                if (*(s32 *)lbl_8056FF68 == 1 && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xAC) & 0x40)) goto sdone;
                snd = lbl_80573428;
                k = 0x1F;
                goto sdone;
            s3:
                t = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
                if (t == 0xBB8) goto sdone;
                if (fn_801CC724(t) == 5) {
                    k = 0x1F;
                } else {
                    k = 0x20;
                }
                goto sdone;
            sdef:
                k = 0x1F;
            }
        sdone:
            if (k >= 0) {
                fn_801A0C20(M2C_FIELD(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : 0, s32 *, 0x48), k, 0, 1, -1, snd);
            }
        }
    }
    p = (void *)fn_8019F208((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s32 *, 0x800), 0);
    a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238);
    if (p != 0 && a != 0) {
        r = UnitHpRatio_80192DD4(p);
        if (r >= lbl_80573430) {
            position = (s32 *)((u8 *)a + 0x5D4);
        } else {
            position = (s32 *)((u8 *)a + 0x5DC);
        }
        UnitPlayBgm_80192DD4(position);
    }
    M2C_FIELD(arg0, u32 *, 4) |= 1;
    M2C_FIELD(arg0, s32 *, 0x60)++;
    return;
c6:
    if ((M2C_FIELD(arg0, u32 *, 4) & 1) && fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), 4) == 0) {
        return;
    }
    p = (void *)fn_8019F208((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s32 *, 0x800), 0);
    a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238);
    if (p != 0 && a != 0) {
        r = UnitHpRatio_80192DD4(p);
        if (r >= lbl_80573430) {
            position = (s32 *)((u8 *)a + 0x5D4);
        } else {
            position = (s32 *)((u8 *)a + 0x5DC);
        }
        if ((lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0) != 0) {
            fn_801A2FA0(lbl_8056FF88 != 0 ? M2C_FIELD(*(void * volatile *)&lbl_8056FF88, void **, 0xA8) : 0, position[0]);
        }
    }
    fn_80192CE0(arg0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xB0) &= ~0x4000;
    fn_80193AB0(M2C_FIELD(arg0, void **, 0x4C));
    t = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
    if (fn_801CC084(t) == 0 && t != 1) {
        fn_801A2270(t);
    }
    e = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x4C0));
    cond = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 3;
    if (cond) goto count;
    {
        void *unit = M2C_FIELD(arg0, void **, 0x4C);
        struct {bool value;} isKind = {false};
        if (fn_801CC084(M2C_FIELD(unit, s32 *, 0x94)) == 1 || fn_801CC084(M2C_FIELD(unit, s32 *, 0x94)) == 2) isKind.value = true;
        if (isKind.value) goto count;
    }
    cond = fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 4;
    if (!cond) goto done6;
count:
    if (e != 0) {
        cond = fn_801CC084(M2C_FIELD(e, s32 *, 0x94)) == 0;
        if (cond) {
            t = M2C_FIELD(e, s32 *, 0x94);
            if (lbl_8056FF6C == 0) {
                idx = t * 16;
                ((s32 *)lbl_8056FF68)[idx]++;
            }
            if (lbl_8056FF6C == 0) {
                idx = t * 16 + 1;
                ((s32 *)lbl_8056FF68)[idx]++;
            }
            if (lbl_8056FF6C == 0) {
                idx = t * 16 + 2;
                ((s32 *)lbl_8056FF68)[idx]++;
            }
        }
    }
done6:
    fn_801BE51C(M2C_FIELD(arg0, void **, 0x4C));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 4) |= 0x08000000;
    M2C_FIELD(arg0, s32 *, 0x60)++;
}

#pragma cplusplus reset
#pragma cplusplus off
#pragma opt_dead_code off
void fn_8019379C(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }
#pragma opt_dead_code reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_801937C8(void *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    extern f32 lbl_80573420;
    f32 v;
    void *p;

    fn_801BE340();
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) == 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80573420;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x70) + v;
    }
}

void fn_80193834(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_801C113C(void *);
s32 fn_8019F284(void *,s32);
s32 fn_801B2D10(void *,s32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
void fn_80193AB0(void *);
void fn_801CAC58(void *);
Ret801C8D28 fn_801C8D28(void *);
s32 fn_801A5D48(void *,void *,s32,s32,s32);
M2C_UNK fn_8001169C(void *);
s32 fn_801B2D98(void *,u32,s32);
void fn_8019FC44(s32,s32,f32);
extern s32 lbl_8056FF48,lbl_805738F4,lbl_805738F8;
extern f32 lbl_80573420;
void *obj; void **cursor; u32 count,i; u32 index; void *table,*entry; s32 value;
obj=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xF0));
if(obj) switch(arg2) {
case -1:
 if(!M2C_FIELD(obj,void**,0x21C)) value=0;
 else { index=fn_801B2D10(obj,5); table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry) { if(M2C_FIELD(entry,u8*,8)==0) value=0; else value=M2C_FIELD(entry,s32*,0); } else value=0;
 }
 if(value) {
 if(M2C_FIELD(lbl_8056FF48,u32*,4)&2) {
 fn_801A5D48(obj,M2C_FIELD(lbl_8056FF48,void**,0x6C),fn_801C113C(obj),1,6);
 fn_8001169C(M2C_FIELD(lbl_8056FF48,void**,0x6C));
 M2C_FIELD(lbl_8056FF48,s32*,0x6C)=0;
 }
 fn_801B1148((s32)obj,5,0,-1);
 } else {
 M2C_FIELD(obj,u32*,0xB0)|=0x4002;
 fn_80193AB0(obj);
 if(Actor_IsZero(obj)) {
 fn_801C8D28(obj);
 count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
 cursor=(void**)((u8*)lbl_8056FFBC+0x228);
 for(i=0;i<count;cursor++,i++) {
 void *other=*cursor;
 if(obj!=other && M2C_FIELD(other,u32*,0x4C8)==M2C_FIELD(obj,u32*,0x90)) fn_801CAC58(other);
 }
 }
 }
 M2C_FIELD(M2C_FIELD(obj,void**,0x1A8),s32*,0xC8)=0;
 break;
case 1: M2C_FIELD(obj,u32*,0xB0)|=0x20; break;
case 2: case 4:
 if(arg3>=0) { if(arg2==2 && M2C_FIELD(obj,void**,0x46C)) obj=M2C_FIELD(obj,void**,0x46C); fn_801B2D98(obj,arg3,1); } break;
case 3: case 5:
 if(arg3>=0) { if(arg2==3 && M2C_FIELD(obj,void**,0x46C)) obj=M2C_FIELD(obj,void**,0x46C); fn_801B2D98(obj,arg3,0); } break;
case 6: fn_8019FC44(lbl_805738F4,1,lbl_80573420); break;
case 7: fn_8019FC44(lbl_805738F8,1,lbl_80573420); break;
}
}

#pragma cplusplus on
extern "C" void fn_80193AB0(void *arg0) {
    M2C_FIELD(arg0, u32 *, 0xA4) &= 0xFEFFFFFF;
    M2C_FIELD(arg0, u32 *, 0xAC) |= 1;
    if ((M2C_FIELD(arg0, u32 *, 0x54) & 0x1000) == 0) {
        ((ActorVt *) arg0)->v49();
    }
}
#pragma cplusplus reset

void fn_80193AE8(s32 arg0) {
    M2C_UNK fn_800F0030(s32);
    fn_800F0030(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" void *fn_80193AF0(void *arg0) {
 extern u8 lbl_804058A8[];
 Obj80193AF0 *obj = (Obj80193AF0 *)arg0;
 u8 *p;
 f32 v;
 fn_801BE204(arg0);
 p=lbl_804058A8;
 v=0.0f;
 obj->vptr=p;
 obj->stateVptr=p+0x38;
 obj->id=0x4E544445;
 obj->timer=0;
 obj->elapsed=v;
 ((StateObj *)((u8*)arg0+0x34))->SetState(0x56);
 return arg0;
}
#pragma cplusplus reset

void fn_80193B68(void *arg0) {
    M2C_UNK fn_801BE2D0(void *);
    void *p;

    p = M2C_FIELD(arg0, void **, 0x4C);
    Actor_fn_801B3A84(p, M2C_FIELD(p, s32 *, 0x1B4));
    fn_801BE2D0(arg0);
}

void fn_80193BA8(void *arg0) {
    M2C_UNK fn_801C19FC(s32);
    fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
}

void fn_80193BB0(void *arg0) {
    M2C_UNK fn_803ABC60();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 fn_801B3688(const void *, s32);
    void fn_801C0CC0();
    void fn_801BE980(void *);
    void fn_801C2F74(void *);
    void fn_801C3378(void *);
    s32 fn_801CC084(s32);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    extern f32 lbl_80573438;
    extern f32 lbl_8057343C;
    s32 kind;
    void *obj;
    s32 flag;
    s32 value;
    void *p;
    s32 state;

    fn_803ABC60(arg0);
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) != 0) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x60)) {
    case 0:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xAC) & 9) {
            M2C_FIELD(arg0, s32 *, 0x60) = 3;
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fallthrough */
    case 1:
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 8, 0, -1);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3FC) != 0x18
            && M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3FC) != 4) {
            fn_801C02F0(M2C_FIELD(arg0, void **, 0x4C), 5);
        }
        if ((M2C_FIELD(arg0, u32 *, 0x48) & 0x11) == 0) {
#pragma cplusplus on
            ((ActorVt *) M2C_FIELD(arg0, void **, 0x4C))->v44(1, 1, -1);
#pragma cplusplus reset
        }
        if ((M2C_FIELD(arg0, u32 *, 0x48) & 0x101) == 0) {
            fn_801C19C8(M2C_FIELD(arg0, void **, 0x4C), 1);
        }
        state = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573438;
        M2C_FIELD(arg0, s32 *, 0x60) = state;
        /* fallthrough */
    case 2:
        obj = M2C_FIELD(arg0, void **, 0x4C);
        flag = 0;
        if (M2C_FIELD(obj, u32 *, 0xAC) & 0x100) {
            flag = 1;
        } else {
            kind = 0;
            if (fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 1
                || fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 2) {
                kind = 1;
            }
            if (kind != 0) {
                if (M2C_FIELD(arg0, f32 *, 0x64) >= lbl_8057343C
                    && fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), 8) != 0) {
                    flag = 1;
                }
            } else {
                p = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(M2C_FIELD(p, void **, 0x1A8), s32 *, 0x48) == 0) {
                    value = 1;
                } else {
                    value = M2C_FIELD(p, u32 *, 0xB0) & 0x80000000;
                }
                if (value != 0 && fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), 8) != 0) {
                    flag = 1;
                }
            }
        }
        if (flag == 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        /* fallthrough */
    case 3:
        fn_801BE980(M2C_FIELD(arg0, void **, 0x4C));
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) != 0xBBC
            && M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) != 0x2718) {
            M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
            break;
        }
        goto block_43;
    case 4:
        value=StageHasPending193BB0(lbl_8056FFBC);
        if (value != 0) {
            fn_801C0CC0(M2C_FIELD(arg0, void **, 0x4C));
            break;
        }
    block_43:
        value = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, s32 *, 0x88) : 0;
        fn_801C2F74((void *) value);
        value = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, s32 *, 0x88) : 0;
        fn_801C3378((void *) value);
        M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
        break;
    }
}

void fn_80193E5C(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_80193E88(void *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    extern f32 lbl_80573438;
    f32 v;
    void *p;

    fn_801BE340();
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) == 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80573438;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x64) + v;
    }
}

void fn_80193EF4(s32 arg0) {
    M2C_UNK fn_80134FBC(s32);
    fn_80134FBC(arg0 - 0x34);
}

void *fn_80193EFC(void *arg0) {
    M2C_UNK fn_801BE204();
    extern u8 lbl_80405900[88];

    fn_801BE204(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405900;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80405900 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4F584553;
    return arg0;
}

#pragma dont_inline on
void *fn_80193F4C(void *arg0, s32 arg1) {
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

void fn_80193FB8(s32 arg0, s32 arg1) {
    void *fn_80193F4C(void *, s32);
    fn_80193F4C((char *) arg0 - 0x34, arg1);
}

#pragma cplusplus on
extern "C" void *fn_80193FC0(void *arg0) {
    extern u8 lbl_80405958[88];
    extern void *lbl_8056FFBC;
    void *obj;
    s32 val;
    u8 *vt;
    f32 f;

    fn_801BE204(arg0);
    vt = lbl_80405958;
    f = 0.0f;
    M2C_FIELD(arg0, u8 **, 0x10) = vt;
    vt += 0x38;
    M2C_FIELD(arg0, u8 **, 0x34) = vt;
    M2C_FIELD(arg0, s32 *, 0) = 0x54435246;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = f;
    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    val = obj == NULL ? 0 : M2C_FIELD(obj, s32 *, 0x204);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += val;
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x52);
    return arg0;
}
#pragma cplusplus reset

void fn_80194068(void *arg0) {
    void fn_801940B4(void *);
    void *fn_800A6B60(void);
    M2C_UNK fn_801BE2D0(void *);
    void *obj;

    fn_801940B4(arg0);
    obj = fn_800A6B60();
    M2C_FIELD(obj, s32 *, 0x18) = (s32) (M2C_FIELD(obj, s32 *, 0x18) & 0xF10F7FFF);
    fn_801BE2D0(arg0);
}

#pragma use_lmw_stmw on
void fn_801940B4(void *arg0) {
void *p,*handle;
if(M2C_FIELD(arg0,s32*,0x60)==3) {
p=M2C_FIELD(arg0,void**,0x64);
if(p) {
handle=M2C_FIELD(p,void**,0x3C);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x228))
while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x228)))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
if(handle && M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x234))
while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x234),(s32)fn_800BE474(handle,3),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
}
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x4C),0x2A30);
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x4C),0x33);
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x4C),0x32);
fn_800B4568(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x21C),4);
fn_800B469C(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x21C),4);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x228);
if(p) {
#pragma cplusplus on
delete (DelObj*)p;
#pragma cplusplus reset
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x228)=0;
}
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x234);
if(p) {
#pragma cplusplus on
delete (DelObj4*)p;
#pragma cplusplus reset
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x234)=0;
}
p=M2C_FIELD(arg0,void**,0x64);
if(p) {
#pragma cplusplus on
((Vt10Obj*)p)->v0B();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x64)=0;
}
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_801A5B18(void *, s32, s32, s32, s32, f32);
extern "C" void fn_8019CE94(void *, f32, f32);
extern "C" void fn_801942DC(void *arg0) {
    extern f32 lbl_80573440;
    extern f32 lbl_80573444;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *obj;

    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (isUnset(M2C_FIELD(obj, s32 *, 0x94))) {
        fn_801A5B18(obj, 6, 0, 0, 1, lbl_80573440);
    } else {
        fn_801A5B18(obj, 5, 0, 0, 1, lbl_80573440);
    }
    fn_8019CE94(lbl_8056FF88, lbl_80573444, lbl_80573440);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x53);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0xD);
}

#pragma push
#pragma cplusplus reset
#pragma dont_inline off
#pragma global_optimizer off
void fn_801943A4(void *arg0) {
M2C_UNK fn_803ABC60();s32 fn_80188764(void);
void fn_801940B4(void*);void fn_801A5B18(void*,s32,s32,s32,s32,f32);
void *fn_801B3780(void*,s32,s32,s32,s32);M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
s32 fn_801CD344(Arg801CD344,s32);void *fn_801CC8E8(void*,void*,const char*,s32);
s32 fn_800116AC(void);void fn_801CCE20(void*,s32,s32);
void *fn_8000D760(s32);void *fn_800AF588(void*,void*,void*);s32 fn_8001BB14(s32);
void *fn_8001E1F0(void*,void*);M2C_UNK fn_8001FB40(s32,s32,s32);
void fn_800B43DC(void*,s32,void*);void fn_800B4614(void*,s32,void*);
void fn_801CBC9C(void*,const void*);void *fn_801B3700(void*,void*,s32,s32);
s32 fn_801A2CF0(void*,s32,s32,f32);M2C_UNK fn_801B1148(s32,s32,s32,s32);void *fn_801B4334(void*,s32);void fn_801B3068(void*,s32);void fn_801C0CC0(void*);
extern f32 lbl_80573440,lbl_80573444,lbl_80573448;extern const char lbl_803C24B0[];
void *p,*part,*created; s32 textId;void *handle,*resource,*loaderObj,*camera; s32 pressed,mode; s16 divisor,rem,adjust,hp;
fn_803ABC60();if(M2C_FIELD(arg0,u32*,0x48)&3)return;
if(!lbl_8056FF40 || !fn_80188764())pressed=0;else pressed=(M2C_FIELD(lbl_8056FF40,u64*,0x80)&0x200020)!=0;
if(pressed){Actor_RoundHealth(M2C_FIELD(lbl_8056FFBC,void**,0x68));fn_8019CE94(lbl_8056FF88,lbl_80573444,lbl_80573440);
fn_801A0DC8(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x22);fn_801A0DC8(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x23);fn_801A0DC8(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x24);
fn_801A5B18(M2C_FIELD(arg0,void**,0x4C),2,0,0,1,lbl_80573440);fn_801940B4(arg0);return;}
mode=M2C_FIELD(arg0,s32*,0x60);if(mode==0)goto stage0;if(mode==1)goto stage1;if(mode==2)goto stage2;if(mode==3)goto stage3;if(mode==4)goto stage4;if(mode==5)goto stage5;if(mode==6)goto stage6;goto end;{
stage0:
p=fn_801B3780(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),15,0x2A30,0);if(p)M2C_FIELD(p,s32*,0x10C)=2;
p=fn_801B3780(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),16,0x2A30,0);if(p)M2C_FIELD(p,s32*,0x10C)=2;
fn_801A0C20(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x22,0,1,-1,lbl_80573440);
camera=M2C_FIELD(lbl_8056FFBC,void**,0x50);fn_8019CE94(lbl_8056FF88,M2C_FIELD(camera,f32*,0x1B8),M2C_FIELD(camera,f32*,0x1BC));M2C_FIELD(arg0,s32*,0x60)++;
stage1:
textId=fn_801CD344((Arg801CD344)M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x21C),4);
if(!textId || !*(s8*)textId)goto loaded;
loaderObj=fn_8001787C(0x58);if(loaderObj)loaderObj=fn_801CC8E8(loaderObj,arg0,lbl_803C24B0,textId);
M2C_FIELD(arg0,void**,0x64)=loaderObj;if(!loaderObj)goto end;
fn_801CCE20(M2C_FIELD(arg0,void**,0x64),fn_800116AC(),0);
mode=M2C_FIELD(arg0,s32*,0x60)+1;M2C_FIELD(arg0,f32*,0x68)=lbl_80573440;M2C_FIELD(arg0,s32*,0x60)=mode;
stage2:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x64),u32*,4)&0x80000000)goto end;
if(M2C_FIELD(arg0,f32*,0x68)<lbl_80573448)goto end;
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x4C),0x2A30);
handle=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),void**,0x3C);
created=fn_8000D760(0x7C);if(created){part=fn_800BE474(handle,2);created=fn_800AF588(created,fn_800BE474(handle,0),part);}
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x228)=created;
created=(void*)fn_8001BB14(0x3C);if(created)created=fn_8001E1F0(created,fn_800BE474(handle,1));
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x234)=created;
fn_8001FB40(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x234),(s32)fn_800BE474(handle,3),0);
fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x21C),4,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x228));
fn_800B4614(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x21C),4,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x234));M2C_FIELD(arg0,s32*,0x60)++;
stage3:
M2C_FIELD(arg0,s32*,0x60)=3;handle=M2C_FIELD(M2C_FIELD(arg0,void**,0x64),void**,0x3C);
if(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x228)))goto end;
if(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x234),(s32)fn_800BE474(handle,3),0))goto end;
loaded:
M2C_FIELD(arg0,s32*,0x60)=3;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0x54)&4)fn_801CBC9C(M2C_FIELD(arg0,void**,0x4C),(u8*)M2C_FIELD(lbl_8056FFBC,void**,0x68)+0xBC);
resource=Actor_SubResource(M2C_FIELD(arg0,void**,0x4C),0x32);
p=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,0x32,0);if(p)M2C_FIELD(p,s32*,0x10C)=2;
fn_801A0C20(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x23,1,1,-1,lbl_80573440);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x238);
fn_801A2CF0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):NULL,M2C_FIELD(p,s32*,0x584),0,M2C_FIELD(p,f32*,0x588));M2C_FIELD(arg0,s32*,0x60)++;
stage4:
if(!fn_801B3688(M2C_FIELD(arg0,void**,0x4C),0x32))goto end;M2C_FIELD(arg0,s32*,0x60)++;
stage5:
fn_801B1148(M2C_FIELD(arg0,s32*,0x4C),0x33,0,-1);p=fn_801B4334(M2C_FIELD(arg0,void**,0x4C),0x33);if(p)fn_801B3068(p,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x68),s32*,0x90));
fn_801A0DC8(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x23);fn_801A0C20(M2C_FIELD(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL,s32*,0x48),0x24,0,1,-1,lbl_80573440);
Actor_RoundHealth(M2C_FIELD(lbl_8056FFBC,void**,0x68));fn_8019CE94(lbl_8056FF88,lbl_80573444,lbl_80573440);M2C_FIELD(arg0,s32*,0x60)++;
stage6:
if(!fn_801B3688(M2C_FIELD(arg0,void**,0x4C),0x33))goto end;
fn_801C0CC0(M2C_FIELD(arg0,void**,0x4C));fn_801A5B18(M2C_FIELD(arg0,void**,0x4C),2,0,0,1,lbl_80573440);fn_801940B4(arg0);M2C_FIELD(arg0,s32*,0x60)++;
}
end:;
}
#pragma pop

#pragma cplusplus reset
void fn_80194A90(void *arg0) {
    M2C_UNK fn_801BE340();
    extern void *lbl_8056FFC8;
    extern f32 lbl_80573440;
    f32 v;
    void *p;

    fn_801BE340();
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) == 0) {
        p = lbl_8056FFC8;
        if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80573440;
        } else {
            v = M2C_FIELD(p, f32 *, 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x68) + v;
    }
}

#pragma dont_inline on
M2C_UNK fn_80194AFC(s32 arg0, s32 arg1) {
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

void fn_80194B68(s32 arg0, s32 arg1) {
    M2C_UNK fn_80194AFC(s32, s32);
    fn_80194AFC(arg0 - 0x34, arg1);
}

#pragma cplusplus on
extern "C" void fn_801CBE8C(void *);
extern "C" void *fn_80194B70(void *arg0) {
    extern u8 lbl_804059B0[88];
    extern void *lbl_8056FFBC;
    void *obj;
    s32 val;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804059B0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_804059B0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x454E4547;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    val = obj == NULL ? 0 : M2C_FIELD(obj, s32 *, 0x210);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += val;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x42, 0, -1);
    fn_801BFED8(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x7E));
    fn_801CBE8C(M2C_FIELD(arg0, void **, 0x4C));
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x50);
    return arg0;
}
#pragma cplusplus reset
void fn_80194C34(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

void fn_80194C38(void) {

}

void fn_80194C3C(void *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801B3688();
    void fn_801BFC14(s32);
    s32 fn_801C113C(void *);
    s32 var_r0;
    void *temp_r4;
    s32 temp;

    fn_803ABC60();
    if (M2C_FIELD(arg0, s32 *, 0x48) & 3) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x60)) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x60) += 1;
    case 1:
        if (fn_801B3688(M2C_FIELD(arg0, s32 *, 0x4C), 0x42) != 0) {
            temp = fn_801C113C((void *)(M2C_FIELD(arg0, s32 *, 0x4C))) == 1;
            if (temp == 0) {
                temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1A8), s32 *, 0x48) == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = M2C_FIELD(temp_r4, s32 *, 0xB0) & 0x80000000;
                }
                if (var_r0 == 0) {
                    break;
                }
            }
            Actor_v18(M2C_FIELD(arg0, void **, 0x4C), 0x51);
            M2C_FIELD(arg0, s32 *, 0x60) += 1;
        }
        break;
    case 2:
        if (Game_IsBusy()) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x60) += 1;
    case 3:
        fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
        break;
    }
}

void fn_80194D64(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_80194D90(s32 arg0) {
    M2C_UNK fn_8010FD18(s32);
    fn_8010FD18(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" void *fn_80194D98(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
#pragma dont_inline on
extern u8 lbl_80405A08[];
extern void *lbl_8056FFBC;
extern void *lbl_8056FF88;
extern const f32 lbl_80573450;
s32 value; void *p; s32 index;
fn_801BE204(arg0,arg1,arg2,arg3,arg4);
M2C_FIELD(arg0,u8 **,0x10)=lbl_80405A08;
M2C_FIELD(arg0,u8 **,0x34)=lbl_80405A08+0x38;
M2C_FIELD(arg0,s32 *,0)=0x44525547;
p=M2C_FIELD(lbl_8056FFBC,void **,0x50);
if(p==NULL) value=0; else value=M2C_FIELD(p,s32 *,0x1F8);
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(p,s32 *,0xA0)+=value;
fn_801B1148(M2C_FIELD(arg0,s32 *,0x4C),20,0,-1);
fn_801C02F0(M2C_FIELD(arg0,void **,0x4C),5);
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(p,u32 *,0xA4)|=4;
index=fn_801C0B18(M2C_FIELD(arg0,void **,0x4C));
fn_801BFED8(M2C_FIELD(arg0,void **,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8 **,0x50)+index*16,s16 *,0x222));
if(!(M2C_FIELD(arg0,u32 *,0x48)&0x11)) {
if(lbl_8056FF88) p=M2C_FIELD(lbl_8056FF88,void **,0x9C); else p=NULL;
fn_801A0C20(M2C_FIELD(p,s32 *,0x48),23,0,1,-1,lbl_80573450);
}
if(!(M2C_FIELD(arg0,u32 *,0x48)&0x101)) fn_801C19C8(M2C_FIELD(arg0,void **,0x4C),3);
fn_801CBE8C(M2C_FIELD(arg0,void **,0x4C));
M2C_FIELD(arg0,ActorVt **,0x4C)->v18(0x27);
return arg0;
#pragma cplusplus reset
}

void fn_80194EE0(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

#pragma cplusplus on
extern "C" void fn_80194EE4(void *arg0) {
    fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x28);
}
#pragma cplusplus reset

void fn_80194F2C(void *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801B3688();
    void fn_801BFC14(s32);
    s32 fn_801C113C(void *);
    s32 var_r0;
    void *temp_r4;
    s32 temp;

    fn_803ABC60();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && fn_801B3688(M2C_FIELD(arg0, s32 *, 0x4C), 0x14) != 0) {
        temp = fn_801C113C((void *)(M2C_FIELD(arg0, s32 *, 0x4C))) == 1;
        if (temp == 0) {
            temp_r4 = M2C_FIELD(arg0, void **, 0x4C);
            if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1A8), s32 *, 0x48) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = M2C_FIELD(temp_r4, s32 *, 0xB0) & 0x80000000;
            }
            if (var_r0 == 0) {
                return;
            }
        }
        fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_80194FC4(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

#pragma dont_inline on
M2C_UNK fn_80194FF0(void *arg0, s32 arg1) {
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

void fn_8019505C(s32 arg0) {
    M2C_UNK fn_80194FF0();
    fn_80194FF0(arg0 - 0x34);
}

void *fn_80195064(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK fn_801BE204();
    extern u8 lbl_80405A60[88];
    extern const f32 lbl_80573458;
    fn_801BE204();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405A60;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80405A60 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x454D4548;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573458;
    M2C_FIELD(arg0, void **, 0x68) = arg3;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    if (M2C_FIELD(arg3, u32 *, 0x454) != M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0x454)) {
        M2C_FIELD(arg0, s32 *, 4) |= 2;
    }
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void fn_80195100(void *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 2; i++) {
        if (M2C_FIELD(p, ActorVt **, 0x6C) != NULL) {
            M2C_FIELD(p, ActorVt **, 0x6C)->v11();
            M2C_FIELD(p, s32 *, 0x6C) = zero;
        }
        p += 4;
    }
    if (M2C_FIELD(arg0, void **, 0x74) != NULL) {
        fn_8000D810(M2C_FIELD(arg0, void **, 0x74));
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    fn_801BE2D0(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019519C(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x4F);
}

#pragma dont_inline off
#pragma cplusplus off
#pragma global_optimizer on
void fn_801951B4(void *arg0) {
s32 fn_801661D0(s32);void *fn_8000D760(s32);void *fn_800B071C(void*,s32);
void fn_8019E74C(void*,s32);void fn_8019E6A8(void*);void fn_80195970(void*,u32);
M2C_UNK fn_801B1148(s32,s32,s32,s32);s32 fn_801CD5D4(void);s32 fn_801A2E48(void*,const char*,s32,f32);
s32 fn_8036AF70(s32);void fn_80195B00(void*);s32 fn_801C113C(void*);
void fn_801C410C(void*,s32,s32,s32);void fn_8019FC44(s32,s32,f32);
s32 fn_801B46F8(void*,void*);void fn_8019C7D0(void*,s32,s32);
void fn_801CAC58(void*);void fn_801CBE8C(void*);Ret801C8D28 fn_801C8D28(void*);
void fn_8016FB80(s32);void fn_8016F954(s32);void fn_8016F840(void*,s32);
s32 fn_80168D2C(s32);s32 fn_80184268(void*,s32,s32);Ret801C3E70 fn_801C3E70(void*);void fn_801B8538(void*);
extern s32 lbl_8056FFB0;extern void *lbl_8056FFBC,*lbl_8056FFC8,*lbl_8056FF30;
extern const f32 lbl_80573458,lbl_8057345C,lbl_80573460,lbl_80573464;
M2C_UNK fn_803ABC60(); void fn_801BE378(void*);
s32 params[6];s32 value,cond,index;void *p,*other,*mgr;f32 frame,limit,step;
fn_803ABC60();
if(M2C_FIELD(arg0,u32*,0x48)&3)return;
if(M2C_FIELD(arg0,s32*,0x60)==0)goto state0;
if(M2C_FIELD(arg0,s32*,0x60)==1)goto state1;
if(M2C_FIELD(arg0,s32*,0x60)==2)goto state2;
if(M2C_FIELD(arg0,s32*,0x60)==3)goto state3;
if(M2C_FIELD(arg0,s32*,0x60)==4)goto state4;
if(M2C_FIELD(arg0,s32*,0x60)==5)goto state5;
if(M2C_FIELD(arg0,s32*,0x60)==6)goto state6;
return;
{
state0:
{
if(!fn_801661D0(5)){((void (*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,6,0,0,0,lbl_80573458);return;}
p=fn_80166244(5);
if(!M2C_FIELD(p,void **,0x54) || !M2C_FIELD(p,s32*,0x58)) value=0;else value=**(s32**)((u8*)p+0x54);
p=fn_8000D760(8);if(p)p=fn_800B071C(p,value);
M2C_FIELD(arg0,void **,0x74)=p;if(!p)return;
index=M2C_FIELD(M2C_FIELD(arg0,void **,0x68),s32*,0x94)-1;
params[0]=1;params[1]=(s32)p;params[2]=index;*(f32*)&params[3]=lbl_80573458;params[4]=1;params[5]=0;
fn_8019E74C((void*)lbl_8056FFB0,(s32)params);
ActorCommand951B4(M2C_FIELD(arg0,void**,0x4C),75);
M2C_FIELD(arg0,s32*,0x60)=1;return;
}
state1:
p=(void*)lbl_8056FFB0;cond=p?M2C_FIELD(p,u32*,4)&0x08000000:0;
if(!cond)return;
if(p)fn_8019E6A8(p);
fn_80195970(arg0,1);fn_801B1148((s32)M2C_FIELD(arg0,void **,0x4C),71,0,-1);
ActorCommand951B4(M2C_FIELD(arg0,void**,0x4C),76);
M2C_FIELD(lbl_8056FFBC,s32*,0x8C)=1;
mgr=(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0xA8):0);fn_801A2E48(mgr,(const char*)fn_801CD5D4(),0,lbl_80573458);
M2C_FIELD(arg0,s32*,0x60)++;
state2:
frame=((f32(*)(void*))fn_8036AF70)(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x1A8));
limit=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x1A8),f32*,0x4C);if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)step=lbl_80573458;else step=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
if(frame-lbl_8057345C*step>limit)return;
fn_80195B00(arg0);
other=M2C_FIELD(lbl_8056FFBC,void **,0x68);value=fn_801C113C(M2C_FIELD(arg0,void **,0x68));
cond=fn_801C113C(other);if(cond!=value) {
fn_801C410C((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x88):0),M2C_FIELD(M2C_FIELD(arg0,void **,0x68),s32*,0x90),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x68),s32*,0x454),0);
M2C_FIELD(arg0,u32*,4)|=1;M2C_FIELD(arg0,void **,0x68)=0;
}
fn_8019FC44(-1,1,lbl_80573460);M2C_FIELD(arg0,f32*,0x64)=lbl_80573460;M2C_FIELD(arg0,s32*,0x60)++;
state3:
if(M2C_FIELD(arg0,f32*,0x64)>lbl_80573458) {step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?lbl_80573458:M2C_FIELD(lbl_8056FFC8,f32*,0x50); M2C_FIELD(arg0,f32*,0x64)-=step; return;}
if((M2C_FIELD(arg0,u32*,4)&1) && !M2C_FIELD(arg0,void **,0x68))return;
fn_8019FC44(0,1,lbl_80573458);
M2C_FIELD(M2C_FIELD(arg0,void **,0x68),u32*,0xB0)|=1;ActorCommand951B4(M2C_FIELD(arg0,void**,0x4C),77);
fn_801B46F8(M2C_FIELD(arg0,void **,0x68),M2C_FIELD(arg0,void **,0x4C));
if(M2C_FIELD(arg0,u32*,4)&2) {fn_801C16CC(M2C_FIELD(arg0,void **,0x68),M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x454));fn_8019C7D0(lbl_8056FF88,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32*,0x454),0);}
p=M2C_FIELD(arg0,void **,0x68);
M2C_FIELD(p,f32*,188)=M2C_FIELD(p,f32*,1140);
M2C_FIELD(p,f32*,192)=M2C_FIELD(p,f32*,1144);
M2C_FIELD(p,f32*,196)=M2C_FIELD(p,f32*,1148);
M2C_FIELD(p,f32*,200)=M2C_FIELD(p,f32*,1152);
M2C_FIELD(p,u32*,0xA4)|=0x02000000;M2C_FIELD(p,u32*,0xB0)|=0x40;
p=M2C_FIELD(arg0,void **,0x68);
M2C_FIELD(p,s32*,236)=M2C_FIELD(p,s32*,1156);
M2C_FIELD(p,s32*,240)=M2C_FIELD(p,s32*,1160);
M2C_FIELD(p,s32*,244)=M2C_FIELD(p,s32*,1164);
M2C_FIELD(p,s32*,248)=M2C_FIELD(p,s32*,1168);
M2C_FIELD(p,u32*,0xA4)|=0x02000000;M2C_FIELD(p,u32*,0xB0)|=0x40;
fn_801CAC58(M2C_FIELD(arg0,void **,0x68));fn_801CBE8C(M2C_FIELD(arg0,void **,0x68));fn_801C8D28(M2C_FIELD(arg0,void **,0x68));
M2C_FIELD(arg0,f32*,0x64)=lbl_80573460;fn_801B1148((s32)M2C_FIELD(arg0,void **,0x4C),9,0,-1);M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),u32*,0xB0)|=0x08000000;
fn_8016FB80(2);fn_8016F954(M2C_FIELD(M2C_FIELD(arg0,void **,0x68),s32*,0x90));
value=M2C_FIELD(M2C_FIELD(arg0,void **,0x68),s32*,0xF0);if(lbl_8056FF30)M2C_FIELD(lbl_8056FF30,s32*,0x70)=value;
fn_8016F840((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x8C):0),0);ActorCommand951B4(M2C_FIELD(arg0,void**,0x4C),78);
M2C_FIELD(lbl_8056FFBC,s32*,0x8C)=0;fn_80195970(arg0,0);M2C_FIELD(arg0,s32*,0x60)++;return;
state4:
p=(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x8C):0);other=(lbl_8056FF88?M2C_FIELD(M2C_FIELD(&lbl_8056FF88,void * volatile *,0),void **,0x8C):0);
fn_8016F840(p,M2C_FIELD(M2C_FIELD(other,void **,0x54),s32*,4));
if(M2C_FIELD(arg0,f32*,0x64)>lbl_80573458) {step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?lbl_80573458:M2C_FIELD(lbl_8056FFC8,f32*,0x50); M2C_FIELD(arg0,f32*,0x64)-=step; return;}
M2C_FIELD(M2C_FIELD(arg0,void **,0x68),u32*,0xB0)&=~1;M2C_FIELD(arg0,f32*,0x64)=lbl_80573464;M2C_FIELD(arg0,s32*,0x60)++;
state5:
p=(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x8C):0);other=(lbl_8056FF88?M2C_FIELD(M2C_FIELD(&lbl_8056FF88,void * volatile *,0),void **,0x8C):0);
fn_8016F840(p,M2C_FIELD(M2C_FIELD(other,void **,0x54),s32*,4));
if(M2C_FIELD(arg0,f32*,0x64)>lbl_80573458) {step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?lbl_80573458:M2C_FIELD(lbl_8056FFC8,f32*,0x50); M2C_FIELD(arg0,f32*,0x64)-=step; return;}
mgr=(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x98):0);fn_80184268(mgr,fn_80168D2C((s32)(lbl_8056FF88?M2C_FIELD(M2C_FIELD(&lbl_8056FF88,void * volatile *,0),void **,0x7C):0)),0);M2C_FIELD(arg0,s32*,0x60)++;
state6:
if(M2C_FIELD((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x98):0),s32*,0x64)!=0)return;
fn_8016FB80(1);fn_801C3E70((lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x88):0));fn_801B8538(M2C_FIELD(arg0,void **,0x4C));
ActorFinish951B4(M2C_FIELD(arg0,void**,0x4C));
((void (*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(arg0,6,0,0,0,lbl_80573458);return;
}
}
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus off
void fn_801958C4(void *arg0) {
    M2C_UNK fn_803ABC68();
    s32 fn_801C4220();
    s32 fn_8019F284();
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *p;

    fn_803ABC68();
    if ((M2C_FIELD(arg0, u32 *, 0x48) & 3) == 0 && M2C_FIELD(arg0, s32 *, 0x60) == 3
        && (M2C_FIELD(arg0, u32 *, 4) & 1) != 0) {
        if (fn_801C4220(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL) != 0) {
            p = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64,
                            M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL, s32 *, 0x9C));
            M2C_FIELD(arg0, void **, 0x68) = p;
            M2C_FIELD(p, u32 *, 0xB0) |= 1;
        }
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80195970(void *arg0, u32 arg1) {
 void **slot;
 void *manager;
 s32 kind;
 void *obj;
 s32 value;
 switch(arg1) {
 case 0: { BOOL check=Actor_IsZero(M2C_FIELD(arg0,void**,0x68)); kind=3; if(check) kind=1; break; }
 case 1: { BOOL check=Actor_IsOne(M2C_FIELD(arg0,void**,0x4C)); if(check) return; kind=4; break; }
 default: return;
 }
 manager=fn_80166244(5);
 slot=(void**)((u8*)arg0+0x6C)+arg1;
 if(*slot) { ((ActorVt*)*slot)->v11(); *slot=0; }
 obj=fn_8001787C(0x4C);
 if(obj) obj=fn_8014796C(obj,arg0);
 *slot=obj;
 if(!M2C_FIELD(manager,s32**,0x4C)||!M2C_FIELD(manager,s32*,0x50)) value=0;
 else value=*M2C_FIELD(manager,s32**,0x4C);
 fn_80147AE4(*slot,value,kind,0);
 M2C_FIELD(*slot,u32*,0x18)&=0xF10F7FFF;
 switch(arg1) {
 case 0:
 obj=M2C_FIELD(arg0,void**,0x68); fn_801C8D28(obj);
 fn_8039E270((u8*)M2C_FIELD(*slot,void**,0x34)+0x10,(s32)((u8*)obj+0x150)); break;
 case 1:
 obj=M2C_FIELD(arg0,void**,0x4C); fn_801C8D28(obj);
 fn_8039E270((u8*)M2C_FIELD(*slot,void**,0x34)+0x10,(s32)((u8*)obj+0x150));
 fn_8001AEA4(M2C_FIELD(*slot,void**,0x34),M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x1A8)); break;
 }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_80195B00(void *arg0) {
    M2C_UNK fn_801BE754(s32);
    fn_801BE754(M2C_FIELD(arg0, s32 *, 0x68));
}

#pragma dont_inline on
M2C_UNK fn_80195B08(void *arg0, s32 arg1) {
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

void fn_80195B74(s32 arg0) {
    M2C_UNK fn_80195B08();
    fn_80195B08(arg0 - 0x34);
}

void *fn_80195B7C(void *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801BE204();
    s32 fn_8036AF70(s32);
    s32 fn_8036AF8C(s32);
    f32 fn_8039E128(s32);
    extern u8 lbl_80405AB8[];
    extern f32 lbl_80573468;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80405AB8;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80405AB8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x59415453;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0, 0, -1);
    if (lbl_80573468 == M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), f32 *, 0x794)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x1C8) = fn_8039E128(fn_8036AF70(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x1A8)));
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x1D0) = fn_8039E128(fn_8036AF8C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x1A8)));
    }
    return arg0;
}

void fn_80195C24(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

void fn_80195C28(void) {

}

void fn_80195C2C(void *arg0) {
    M2C_UNK fn_803ABC60();
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_801BE378(void *arg0);
    extern const f32 lbl_8057346C;
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_803ABC60();
    if ((M2C_FIELD(arg0, s32 *, 0x48) & 3) == 0) {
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
        if (result == 0) {
            ((void (*)(void *, s32, s32, s32, s32, f32)) fn_801BE378)(arg0, 2, 0, 0, 0, lbl_8057346C);
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_80195D00(void *arg0, s32 arg1) {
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

void fn_80195D6C(s32 arg0) {
    M2C_UNK fn_80195D00();
    fn_80195D00(arg0 - 0x34);
}

#pragma push
#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off
void *fn_80195D74(void *arg0,s32 arg1,s32 arg2,s32 arg3,u32 arg4) {
void fn_8037E2BC(void*); void fn_8037E458(void*,void*,u32);
void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
f32 fn_8039DF18(f32); void fn_801CBC9C(void*,const void*);
void *fn_801B3700(void*,void*,s32,s32); void fn_801B3040(void*,s32,s32);
extern u8 lbl_80405B10[];
extern const f32 lbl_80573470,lbl_80573474,lbl_80573478,lbl_8057347C,lbl_80573480;
u8 points[4][0x58];
struct V4 delta;
f32 extra,y,scale;
void *target;
void *actor,*effect,*resource;
fn_801BE204(arg0,arg1,arg2,arg3,arg4);
M2C_FIELD(arg0,void**,0x10)=lbl_80405B10;
M2C_FIELD(arg0,void**,0x34)=lbl_80405B10+0x38;
fn_8037E2BC((u8*)arg0+0x60);
M2C_FIELD(arg0,u32*,0)=0x504D554A;
if(arg4==0)goto type0;
if(arg4==1u)goto type1;
goto typeDone;
type0:M2C_FIELD(arg0,f32*,0x8C)=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x1C4);goto typeDone;
type1:M2C_FIELD(arg0,f32*,0x8C)=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0x1C8);
typeDone:
target=lbl_8056FFBC;
delta=V4_Sub((struct V4*)((u8*)target+0x74),(u8*)M2C_FIELD(arg0,void**,0x4C)+0xBC);
actor=M2C_FIELD(arg0,void**,0x4C);
fn_8037ED84(points[0],lbl_80573470,M2C_FIELD(actor,f32*,0xBC),M2C_FIELD(actor,f32*,0xC0),M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
scale=lbl_80573474;
if(arg4==0){
y=delta.y;
extra=y>=lbl_80573470?lbl_80573470:lbl_80573478*fn_8039DF18(y);
fn_8037ED84(points[1],M2C_FIELD(arg0,f32*,0x8C)*scale,delta.x*scale+M2C_FIELD(actor,f32*,0xBC),(delta.y*scale+M2C_FIELD(actor,f32*,0xC0))+(y=extra),delta.z*scale+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
y=delta.y;extra=lbl_80573470;scale=lbl_8057347C;
if(y>=extra)extra=lbl_80573478*fn_8039DF18(y);
fn_8037ED84(points[2],M2C_FIELD(arg0,f32*,0x8C)*scale,delta.x*scale+M2C_FIELD(actor,f32*,0xBC),(delta.y*scale+M2C_FIELD(actor,f32*,0xC0))+(y=extra),delta.z*scale+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
}else{
fn_8037ED84(points[1],M2C_FIELD(arg0,f32*,0x8C)*scale,delta.x*scale+M2C_FIELD(actor,f32*,0xBC),lbl_80573480+M2C_FIELD(actor,f32*,0xC0),delta.z*scale+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
fn_8037ED84(points[2],M2C_FIELD(arg0,f32*,0x8C)*lbl_8057347C,delta.x*lbl_8057347C+M2C_FIELD(actor,f32*,0xBC),lbl_80573480+M2C_FIELD(actor,f32*,0xC0),delta.z*lbl_8057347C+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
}
target=lbl_8056FFBC;
fn_8037ED84(points[3],M2C_FIELD(arg0,f32*,0x8C),M2C_FIELD(target,f32*,0x74),M2C_FIELD(target,f32*,0x78),M2C_FIELD(target,f32*,0x7C),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
fn_8037E458((u8*)arg0+0x60,points,4);
fn_801CBC9C(M2C_FIELD(arg0,void**,0x4C),(u8*)lbl_8056FFBC+0x74);
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x4C),12);
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x4C),10);
effect=0;
if(M2C_FIELD(lbl_8056FFBC,f32*,0x78)>=M2C_FIELD(actor,f32*,0xC0)){
resource=Actor_SubResource(M2C_FIELD(arg0,void**,0x4C),14);
if(resource)effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,12,0);
}else{
resource=Actor_SubResource(M2C_FIELD(arg0,void**,0x4C),15);
if(resource)effect=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,12,0);
}
if(effect)fn_801B3040(effect,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),-1);
if(!(M2C_FIELD(arg0,u32*,0x48)&0x11)){
if(delta.y>=lbl_80573470)Actor_v44(M2C_FIELD(arg0,void**,0x4C),4,1,-1);
else Actor_v44(M2C_FIELD(arg0,void**,0x4C),5,1,-1);
}
return arg0;
}
#pragma pop
#pragma pop

void fn_8019623C(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

void fn_80196240(void *arg0) {
    M2C_UNK fn_801B43D8(void *, s32);
    extern void *lbl_8056FFBC;
    void *dst;
    void *src;

    fn_801B43D8(M2C_FIELD(arg0, void **, 0x4C), 0xD2);
    src = lbl_8056FFBC;
    dst = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(dst, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0x74);
    M2C_FIELD(dst, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 0x78);
    M2C_FIELD(dst, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 0x7C);
    M2C_FIELD(dst, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0x80);
    M2C_FIELD(dst, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(dst, s32 *, 0xB0) |= 0x40;
}

void fn_801962B4(void *arg0) {
    void fn_801BFC14(s32);
    M2C_UNK fn_803ABC60();
    fn_803ABC60();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && (M2C_FIELD(arg0, f32 *, 0x5C) > M2C_FIELD(arg0, f32 *, 0x8C))) {
        fn_801BFC14(M2C_FIELD(arg0, s32 *, 0x4C));
    }
}

void fn_80196304(void *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_8037EAF8(void *, f32 *, f32);
    f32 sp8[4];
    void *dst;

    fn_803ABC68();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3)) {
        fn_8037EAF8((u8 *) arg0 + 0x60, sp8, M2C_FIELD(arg0, f32 *, 0x5C));
        dst = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(dst, f32 *, 0xBC) = sp8[0];
        M2C_FIELD(dst, f32 *, 0xC0) = sp8[1];
        M2C_FIELD(dst, f32 *, 0xC4) = sp8[2];
        M2C_FIELD(dst, f32 *, 0xC8) = sp8[3];
        M2C_FIELD(dst, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(dst, s32 *, 0xB0) |= 0x40;
    }
}

void fn_80196388(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_801963B4(s32 arg0) {
    M2C_UNK fn_801258A8(s32);
    fn_801258A8(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" void fn_80196AF4(void *,s32);
extern "C" void fn_801974BC(void *);
extern "C" void fn_801BD3B4(void *,s32);
extern "C" void fn_801C02F0(void *,s32);
#pragma global_optimizer off
extern "C" void *fn_801963BC(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
extern u8 lbl_80405B68[];
ActorVt *obj;
s32 state,kind;
fn_801BE204(arg0,arg1,arg2,arg3,arg4);
M2C_FIELD(arg0,u8**,0x10)=lbl_80405B68;
M2C_FIELD(arg0,u8**,0x34)=lbl_80405B68+0x38;
M2C_FIELD(arg0,s32*,0)=0x4E4F434C;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x68)=0;
M2C_FIELD(arg0,s32*,0x6C)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0xF4)=0;
obj=M2C_FIELD(arg0,ActorVt**,0x4C);
M2C_FIELD(obj,u32*,0xA4)|=0x02000000;
M2C_FIELD(obj,u32*,0xB0)|=0x40;
state=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B4);
if((u32)(state-2)<=1 || state==0) goto normal;
if(state==1) goto special;
goto after;
normal: fn_80196AF4(arg0,arg4); goto after;
special: fn_801974BC(arg0);
after:;
obj=M2C_FIELD(arg0,ActorVt**,0x4C);
kind=M2C_FIELD(obj,s32*,0x3FC);
if((kind>=14 && kind<=17)||kind==19||kind==24) M2C_FIELD(obj,u32*,0xB0)&=~0x10000000;
else fn_801C02F0(obj,5);
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0x1C);
fn_801BD3B4(M2C_FIELD(arg0,void**,0x4C),arg3);
return arg0;
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019EE44(void *);
extern "C" void fn_80196500(void *arg0) {
    extern void *lbl_8056FFC8;
    ActorVt *obj;

    obj = M2C_FIELD(arg0, ActorVt **, 0x68);
    if (obj != NULL) {
        obj->v03();
        M2C_FIELD(arg0, void **, 0x68) = NULL;
    }
    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), 0x10);
    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), 0x2A94);
    fn_801B43D8(M2C_FIELD(arg0, void **, 0x4C), 0x1F4);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3F8) != 0xF && M2C_FIELD(arg0, s32 *, 0x64) != 0 &&
        M2C_FIELD(lbl_8056FFC8, void **, 0x64) != NULL) {
        fn_8019EE44(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    }
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void fn_801A0DC8(s32, s32);
extern "C" void fn_801965AC(void *arg0) {
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *obj;
    s32 state;

    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(6);
    fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), 0x1C);
    obj = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0x4C) &= ~4;
    }
    state = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3F8);
    if ((u32) (state - 0xE) > 3 && state != 0xB) {
        M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0) = 0;
    }
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x1D);
}

#pragma global_optimizer off
#pragma dont_inline off
extern "C" void fn_801BD6F0(void *);
#pragma optimization_level 4
#pragma global_optimizer off
extern "C" void fn_8019667C(void *arg0) {
extern s32 lbl_8056FF68;
extern const f32 lbl_80573488,lbl_8057348C,lbl_80573490;
u8 mat[0x30]; Vec4Copy v;
void *p,*q; s32 kind,type,valid; u32 flags;
fn_803ABC68();
flags=M2C_FIELD(arg0,u32*,0x48);
if(!(flags&3)){
if(!(M2C_FIELD(arg0,volatile u32*,4)&0x20000000)){
Actor_MarkStarted(arg0);
if(!(flags&0x11)){
M2C_FIELD(arg0,ActorVt**,0x4C)->v44(6,1,-1);
p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL;
fn_801A0C20(M2C_FIELD(p,s32*,0x48),8,0,1,-1,lbl_80573488);
}
}
p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
if(p){
type=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B8);valid=1;
if(type==0)goto k0;if(type==1)goto k1;if(type==2)goto k2;if(type==3)goto k3;if(type==4)goto k4;
goto kinvalid;
k0:kind=0;goto kdone;k1:kind=1;goto kdone;k2:kind=2;goto kdone;k3:kind=3;goto kdone;k4:kind=6;goto kdone;
kinvalid:valid=0;
kdone:if(valid){M2C_FIELD(p,u32*,0x4C)|=4;M2C_FIELD(p,s32*,0x64)=kind;}
}
type=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B4);
if((u32)(type-2)<=1 || type==0)goto normal;
if(type==1)goto special;
goto after;
normal:
if(M2C_FIELD(arg0,s32*,0x60) || M2C_FIELD(lbl_8056FFBC,u32*,0xD40)!=M2C_FIELD(arg0,u32*,0x58)){
fn_80196AF4(arg0,M2C_FIELD(arg0,s32*,0x58));
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0x1D);
M2C_FIELD(arg0,ActorVt**,0x4C)->v18(0x1C);
M2C_FIELD(arg0,s32*,0x60)=0;
}goto after;
special:fn_801974BC(arg0);
after:
valid=((ActorVt*)arg0)->v20();
if(valid){
q=fn_801B4334(M2C_FIELD(arg0,void**,0x4C),0x2A94);
if(M2C_FIELD(lbl_8056FF68,s32*,0)==9 && Actor_fn_801C113C_Is1(M2C_FIELD(arg0,void**,0x4C))){
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,s32*,0x3B8)==2){
fn_8039E270(mat,(s32)((u8*)p+0x368));
Vec4Copy_Init(&v,lbl_8057348C,lbl_8057348C,lbl_80573490);
fn_8039E3D0((s32)mat,(s32)mat,&v);
fn_8039E270((u8*)q+0x114,(s32)mat);
M2C_FIELD(q,u32*,0xE8)|=2;
}}
if(q)M2C_FIELD(q,u32*,0xE8)&=~8;
}
type=M2C_FIELD(lbl_8056FF68,s32*,0x284);
if(type){p=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,type,0);if(p)fn_801BD6F0(p);}
}
#pragma global_optimizer reset
}
extern "C" M2C_UNK fn_80362950(s32);
extern "C" M2C_UNK fn_80362968(s32);
extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8036298C(s32,void*);
extern "C" M2C_UNK fn_8036B788(s32);
extern "C" M2C_UNK fn_8039E3D0(s32,s32,void*);
extern "C" void fn_80196964(void *arg0) {
#pragma dont_inline off
extern s32 lbl_805709A0;
extern const struct V4 lbl_803C24C0;
extern const f32 lbl_80573494;
struct V4 v;
s32 gfx;
u64 saved;
s32 mat;
BOOL check;
((void (*)(s32))fn_801BE33C)((s32)arg0);
if(!(M2C_FIELD(arg0,u32*,0x48)&5) && M2C_FIELD(arg0,s32*,0x68) && ((ActorVt*)arg0)->v20()) {
gfx=lbl_805709A0;
saved=M2C_FIELD(M2C_FIELD(gfx,void**,0x120),u16*,0x42);
((M2C_UNK (*)(s32))fn_80362BB0)(gfx);
M2C_FIELD(M2C_FIELD(gfx,void**,0x120),u16*,0x42)=6000;
fn_80362950(lbl_805709A0);
fn_8036298C(lbl_805709A0,(u8*)M2C_FIELD(arg0,void**,0x4c)+0x368);
check=Actor_IsZero(M2C_FIELD(arg0,void**,0x4c));
if(check) {
mat=fn_80362980(lbl_805709A0);
v=lbl_803C24C0;
v.y=lbl_80573494;
fn_8039E3D0(mat,mat,&v);
}
fn_8036B788(M2C_FIELD(arg0,s32*,0x68));
fn_80362968(lbl_805709A0);
gfx=lbl_805709A0;
fn_80362BB0(gfx);
M2C_FIELD(M2C_FIELD(gfx,void**,0x120),u16*,0x42)=saved&0xffff;
}
}
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80196A94(ActorVt *arg0) {
    fn_801BE340();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && arg0->v21() != 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x08000000;
    }
}

#pragma push
#pragma dont_inline off
#pragma cplusplus off
#pragma opt_propagation off
#pragma opt_strength_reduction off
void fn_80196AF4(void *arg0,s32 arg1) {
void fn_801977C8(void);
M2C_UNK fn_801B1148(s32,s32,s32,s32);
Ret801C8D28 fn_801C8D28(void*); void fn_801CBC9C(void*,const void*);
void fn_801B8538(void*); s32 fn_801CC084(s32);
s32 fn_8035F198(void); s32 fn_8035F190(void);
void fn_8035F194(s32); void fn_8035F18C(s32);
void fn_8039E2A8(s32,s32,void*); 
void fn_8039E338(void*,void*,void*);
s32 fn_801B8264(void*,s32,void*); s32 fn_8039E1C8(s32);
 void *fn_801B3700(void*,void*,s32,s32);
void *fn_801B3780(void*,s32,s32,s32,s32);
s32 *fn_801C116C(void*); s32 fn_801699B4(void*);
void fn_8019ECE0(void*,s32,s32,f32);
void *fn_8000D760(s32); void *fn_8036A790(void*); M2C_UNK fn_8036AE90(void*,s32);
extern void *lbl_8056FFC8;
extern const f32 lbl_80573490,lbl_80573498;
Vec4Copy vec; f32 matrix[12];
void **target=(void**)arg1;
void *p,*resource,*entry,*table;
u32 index,choice; s32 mode; BOOL test;
u32 limit,n;void **walk;u32 *count;void *stage;void **list;s32 special,old0,old1;u32 i;void *candidate;
s16 sound;
fn_801977C8();
p=M2C_FIELD(arg0,void**,0x4C);
switch(M2C_FIELD(p,s32*,0x3B4)){case 0:fn_801B1148((s32)p,16,0,-1);break;case 3:fn_801B1148((s32)p,17,0,-1);break;case 2:fn_801B1148((s32)p,18,0,-1);break;}
if(Actor_IsOne(M2C_FIELD(arg0,void**,0x4C)))M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xB0)|=0x08000000;
stage=lbl_8056FFBC;
count=(u32*)((u8*)stage+0xBB4); *--count=0; list=(void**)stage; list+=0x2ED;
M2C_FIELD(lbl_8056FFBC,s32*,0xD40)=arg1;
if(!target)return;
p=M2C_FIELD(arg0,void**,0x4C);
if(*target!=p && (M2C_FIELD(p,u32*,0x54)&4) && (Actor_IsZero(p)||M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x45C)!=2)){
candidate=*target;fn_801C8D28(candidate);fn_801CBC9C(M2C_FIELD(arg0,void**,0x4C),(u8*)candidate+0x29C);}
ActorBegin96AF4(M2C_FIELD(arg0,void**,0x4C));fn_801B8538(M2C_FIELD(arg0,void**,0x4C));
p=*target;special=-1;M2C_FIELD(p,u32*,0xA4)|=0x01000000;
*list=*target;(*count)++;
test=fn_801CC084(M2C_FIELD(*target,s32*,0x94))==3;if(test)special=0;
p=M2C_FIELD(arg0,void**,0x4C);if(!M2C_FIELD(p,void**,0x398) && M2C_FIELD(p,s32*,0x3B8)!=3)return;
old0=fn_8035F198();old1=fn_8035F190();limit=99;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),u32*,0xA4)&0x40000000)limit=1;
i=0;n=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);walk=(void**)((u8*)lbl_8056FFBC+0x228);
for(;i<n;walk++,i++){
void *candidate=*walk;
if(*target==candidate || *count>=limit)continue;
if(!Actor_CanHit(M2C_FIELD(arg0,void**,0x4C),candidate))continue;
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,void**,0x398)){
if(M2C_FIELD(p,s32*,0x184))fn_8039E2A8((s32)matrix,(s32)p+0x368,M2C_FIELD(p,void**,0x184));else fn_8039E270(matrix,(u8*)p+0x368);
p=M2C_FIELD(arg0,void**,0x4C);if(M2C_FIELD(p,s32*,0x3B4)==3 && M2C_FIELD(p,s32*,0x94)==5 && Actor_IsZero(p)){
((u32*)&vec)[0]=0;((u32*)&vec)[1]=0;((u32*)&vec)[2]=0;((u32*)&vec)[3]=0;vec.x=lbl_80573490;fn_8039E338(matrix,matrix,&vec);}
if(!fn_801B8264(candidate,M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x398),s32*,0),matrix))continue;
}
M2C_FIELD(candidate,u32*,0xA4)|=0x01000000;
if(special<0){test=fn_801CC084(M2C_FIELD(candidate,s32*,0x94))==3;if(test)special=*count;}
list[*count]=candidate;(*count)++;
}
fn_8035F194(old0);fn_8035F18C(old1);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x94)==6 && Actor_IsOne(M2C_FIELD(arg0,void**,0x4C)) && M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x3B8)==1 && *count>3){
{void **walk;u32 i;for(walk=list+1,i=1;i<*count-1;walk++,i++){index=i+fn_8039E1C8(*count-i-1)+1;p=*walk;*walk=list[index];list[index]=p;}
}
{void **walk;u32 i;for(walk=list+3,i=3;i<*count;walk++,i++)M2C_FIELD(*walk,u32*,0xA4)&=~0x01000000;
}
*count=3;special=-1;{void **walk;u32 i;for(walk=list,i=0;i<*count;walk++,i++){test=fn_801CC084(M2C_FIELD(*walk,s32*,0x94))==3;if(test){special=i;break;}}
}
}
if(special>0){p=*list;*list=list[special];list[special]=p;}
p=M2C_FIELD(lbl_8056FFBC,void**,0x50);if(p)p=(u8*)M2C_FIELD(p,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;else p=NULL;
mode=p?M2C_FIELD(p,s32*,0):0;
if(mode!=2){u32 i;void *candidate;for(i=0;i<*count;list++,i++){candidate=*list;p=M2C_FIELD(arg0,void**,0x4C);if(p!=candidate && (M2C_FIELD(candidate,u32*,0x54)&4)){fn_801C8D28(p);fn_801CBC9C(candidate,(u8*)p+0x29C);}}
}
{u32 choice;void *candidate;
Actor_fn_801B3A84(M2C_FIELD(arg0,void**,0x4C),0x2A94);p=M2C_FIELD(arg0,void**,0x4C);candidate=0;
switch(M2C_FIELD(p,s32*,0x3B8)){
case 0:resource=Actor_SubResource(p,0x28);if(resource && M2C_FIELD(resource,s32*,0))candidate=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,0x2A94,0);break;
case 1:resource=Actor_SubResource(p,0x2B);if(resource && M2C_FIELD(resource,s32*,0))candidate=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,0x2A94,0);break;
case 2:
if(*fn_801C116C(p)==0)candidate=fn_801B3780(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),0x16,0x2A94,0);
else if(*fn_801C116C(M2C_FIELD(arg0,void**,0x4C))==1)candidate=fn_801B3780(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),0x1D,0x2A94,0);
else candidate=fn_801B3780(M2C_FIELD(arg0,void**,0x4C),M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),0x1E,0x2A94,0);break;
case 3:if(!M2C_FIELD(p,void**,0x21C))resource=0;else{index=fn_801B2D10(p,0x2B);table=M2C_FIELD(p,void**,0x21C);if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;if(entry){if(1U>=M2C_FIELD(entry,u8*,9))resource=0;else resource=(u8*)M2C_FIELD(entry,void**,4)+(1U)*12;}else resource=0;}if(resource && M2C_FIELD(resource,s32*,0) && Actor_IsOne(M2C_FIELD(arg0,void**,0x4C)))candidate=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,0x2A94,0);break;
case 4:choice=0;if(M2C_FIELD(p,s32*,0x94)==1 && fn_801699B4(M2C_FIELD(lbl_8056FFBC,void**,0x50))>=2)choice=1;p=M2C_FIELD(arg0,void**,0x4C);if(!M2C_FIELD(p,void**,0x21C))resource=0;else{index=fn_801B2D10(p,0x30);table=M2C_FIELD(p,void**,0x21C);if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8))entry=0;else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;if(entry){if(choice>=M2C_FIELD(entry,u8*,9))resource=0;else resource=(u8*)M2C_FIELD(entry,void**,4)+(choice)*12;}else resource=0;}if(resource && M2C_FIELD(resource,s32*,0))candidate=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),resource,0x2A94,0);break;
}
if(candidate){M2C_FIELD(candidate,u32*,0xE8)|=0x20;fn_8039E270((u8*)candidate+0x114,(u8*)M2C_FIELD(arg0,void**,0x4C)+0x368);M2C_FIELD(candidate,u32*,0xE8)|=0xA;}
}
p=M2C_FIELD(arg0,void**,0x4C);
if(M2C_FIELD(p,s32*,0x3B4)==3 && M2C_FIELD(lbl_8056FFC8,void**,0x64) && !M2C_FIELD(arg0,s32*,0x64)){
if(M2C_FIELD(p,u32*,0xAC)&4)sound=-1;else if(M2C_FIELD(p,s32*,0x3B8)==3)sound=0x992;else sound=M2C_FIELD(M2C_FIELD(p,void**,0x238),s16*,0x278);
if(sound>=0){fn_8019ECE0(M2C_FIELD(lbl_8056FFC8,void**,0x64),sound,0,lbl_80573498);M2C_FIELD(arg0,s32*,0x64)=1;}}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x39C)){
p=M2C_FIELD(arg0,void**,0x68);if(p){ActorDelete96AF4(p);M2C_FIELD(arg0,void**,0x68)=0;}
p=fn_8000D760(0x150);if(p)p=fn_8036A790(p);M2C_FIELD(arg0,void**,0x68)=p;
if(p){resource=M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x39C);if(resource)fn_8036AE90(p,M2C_FIELD(resource,s32*,0));}
}
}
#pragma cplusplus reset
#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_801974BC(void *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void fn_801977C8(void);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    void fn_801B8538(s32);
    Ret801C8D28 fn_801C8D28(void *);
    s32 *fn_801C116C(void *);
    void fn_801CBC9C(void *, const void *);
    s32 fn_803767F0(void *, void *);
    s32 fn_80377264(void *, void *);
    u32 n;
    void **list;
    u32 i;
    void *e;
    void **list2;
    u32 m;
    u32 j;
    void *t;
    void *world;
    void *mgr;
    u8 *p;
    s32 state;

    fn_801977C8();
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x10, 0, -1);
    if (Actor_fn_801C113C_Is1(M2C_FIELD(arg0, void **, 0x4C))) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xB0) |= 0x08000000;
    }
    if (M2C_FIELD(arg0, void **, 0x68) != NULL) {
        ((ActorVt *) M2C_FIELD(arg0, void **, 0x68))->v03();
        M2C_FIELD(arg0, void **, 0x68) = NULL;
    }
    M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0) = 0;
    M2C_FIELD(lbl_8056FFBC, u32 *, 0xD40) = 0;
    fn_801B8538(M2C_FIELD(arg0, s32 *, 0x4C));
    n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    for (i = 0; i < n; list++, i++) {
        e = *list;
        if (M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0) < 0x63) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0x454) == M2C_FIELD(e, u32 *, 0x454)) {
                goto selected;
            }
            if (M2C_FIELD(e, s32 *, 0x94) == 0x7D0) {
                goto selected;
            }
            if (M2C_FIELD(e, s32 *, 0x94) != 0x7D1) {
                continue;
            }
selected:
            if (((ActorVt *) M2C_FIELD(arg0, void **, 0x4C))->v43(e) == 0) {
                continue;
            }
            if (Actor_fn_801C113C_Is0(M2C_FIELD(arg0, void **, 0x4C))) {
                fn_801C8D28(e);
                if (fn_803767F0((u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x8C) + 0x2F24, (u8 *) e + 0x278) == 0) {
                    continue;
                }
            } else {
                fn_801C8D28(e);
                if (fn_80377264((u8 *) lbl_8056FFBC + 0x2FC8, (u8 *) e + 0x278) == 0) {
                    continue;
                }
            }
            M2C_FIELD(e, u32 *, 0xA4) |= 0x01000000;
            world = (u8 *) lbl_8056FFBC + 0x64;
            ((void **) ((u8 *) world + 0xB50))[M2C_FIELD(world, u32 *, 0xB4C)] = e;
            M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0)++;
        }
    }
    mgr = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    list2 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
    m = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    p = mgr != NULL ? (u8 *) M2C_FIELD(mgr, void **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C : (u8 *) 0;
    state = p != NULL ? M2C_FIELD(p, s32 *, 0) : 0;
    if (state != 2) {
        for (j = 0; j < m; list2++, j++) {
            t = *list2;
            if (M2C_FIELD(arg0, void **, 0x4C) != t
                && (M2C_FIELD(t, u32 *, 0x54) & 4)
                && M2C_FIELD(fn_801C116C(t), u32 *, 0) <= 2) {
                fn_801CBC9C(t, (u8 *) M2C_FIELD(arg0, void **, 0x4C) + 0xBC);
            }
        }
    }
}
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

static void fn_80197728(void *arg0);

#pragma global_optimizer on
asm void fn_80197718(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    nofralloc
    cmpwi r4, 0x1e
    bnelr
    b L_80197728
    blr
L_80197728:
    li r0, 0x1
    stw r0, 0x60(r3)
    lwz r3, 0x4c(r3)
    li r4, 0x2a94
    b fn_801B3A84
}
#pragma global_optimizer reset

#pragma dont_inline on
static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}
#pragma dont_inline off

s32 fn_8019773C(void *arg0) {
    s32 fn_801C128C(void *);
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_801BD820(void *);
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    extern const f32 lbl_8057349C;

    if (fn_801C128C(M2C_FIELD(arg0, void **, 0x4C)) == 0) {
        return 1;
    }
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0x284) != 0) {
        if (fn_801BD820(fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x284), 0)) == 0) {
            return 0;
        }
    }
    return M2C_FIELD(arg0, f32 *, 0x5C) >= lbl_8057349C;
}

static inline u32 GetCount977C8(const void *mgr) {
    return M2C_FIELD(mgr, u32 *, 0x3B4);
}
#pragma push
#pragma opt_common_subs off
void fn_801977C8(void) {
    extern void *lbl_8056FFBC;
    u32 n;
    void **list;
    u32 i;

    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    n = GetCount977C8(lbl_8056FFBC);
    for (i = 0; i < n; i++) {
        M2C_FIELD(list[i], u32 *, 0xA4) &= ~0x01000000;
    }
}
#pragma pop
void fn_801978C4(s32 arg0) {
    M2C_UNK fn_800F5A4C(s32);
    fn_800F5A4C(arg0 - 0x34);
}

#pragma cplusplus on
typedef void *Arg80198684;
extern "C" void fn_80198684(void *, Arg80198684, void *, s32);
extern "C" void *fn_801978CC(void *arg0) {
M2C_UNK fn_801B1148(s32,s32,s32,s32);
void fn_801C02F0(void *,s32);
void fn_801B3630(void *,s32);
extern u8 lbl_80405BC8[];
extern s32 lbl_8056FF50;
void *p;
void *obj;
fn_801BE204(arg0);
M2C_FIELD(arg0,void **,0x10)=lbl_80405BC8;
M2C_FIELD(arg0,void **,0x34)=lbl_80405BC8+0x38;
M2C_FIELD(arg0,u32 *,0)=0x45564F4D;
lbl_8056FF50=(s32)arg0;
M2C_FIELD(arg0,s32 *,0x60)=0;
Actor_fn_801B3A84(M2C_FIELD(arg0,void **,0x4C),10);
Actor_fn_801B3A84(M2C_FIELD(arg0,void **,0x4C),12);
fn_801B1148(M2C_FIELD(arg0,s32 *,0x4C),10,0,-1);
p=M2C_FIELD(arg0,void **,0x4C);
M2C_FIELD(p,u32 *,0xB0)|=0x08000000;
p=M2C_FIELD(arg0,void **,0x4C);
if(M2C_FIELD(p,s32 *,0x3FC)==24) M2C_FIELD(p,u32 *,0xB0)&=~0x10000000;
else fn_801C02F0(p,5);
obj=fn_801B4334(M2C_FIELD(arg0,void **,0x4C),10);
if(obj) fn_801B3630(obj,(s32)fn_80198684);
if(Actor_fn_801C113C_Is1(M2C_FIELD(arg0,void **,0x4C)) && !(M2C_FIELD(arg0,u32 *,0x48)&0x11))
M2C_FIELD(arg0,ActorVt **,0x4C)->v44(3,1,-1);
M2C_FIELD(arg0,ActorVt **,0x4C)->v18(0x29);
return arg0;
}
#pragma cplusplus reset

void fn_80197A08(void *arg0) {
    M2C_UNK fn_801B39C0(s32, s32);
    extern s32 lbl_8056FF50;

    lbl_8056FF50 = 0;
    fn_801B39C0(M2C_FIELD(arg0, s32 *, 0x4C), 0xA);
    fn_801B39C0(M2C_FIELD(arg0, s32 *, 0x4C), 0xC);
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" void *fn_80197A58(void *arg0) {
    extern f32 lbl_805734A0;
    void *temp_r3;
    f32 temp_f31;

    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(3);
    fn_801B43D8(M2C_FIELD(arg0, void **, 0x4C), 0xC8);
    fn_801B43D8(M2C_FIELD(arg0, void **, 0x4C), 0xD2);
    if (Actor_fn_801C113C_Is1(M2C_FIELD(arg0, void **, 0x4C)) && isUnset(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94))) {
        temp_r3 = fn_801B4334(M2C_FIELD(arg0, void **, 0x4C), 0xA);
        temp_f31 = lbl_805734A0;
        while (temp_r3 != 0) {
            M2C_FIELD(temp_r3, f32 *, 0x100) = temp_f31 + M2C_FIELD(temp_r3, f32 *, 0xF8);
            temp_r3 = fn_801B437C(M2C_FIELD(arg0, void **, 0x4C));
        }
    }
    Actor_ResetMove(arg0);
    return temp_r3;
}

extern "C" void fn_80197B48(void *arg0) {

    extern void *lbl_8056FFC8,*lbl_8056FFBC,*lbl_8056FF40;
    extern f32 lbl_805734A4,lbl_805734A8;
    f32 fn_80377728(void*,void*);
    s32 fn_801C8C84(void*,s32);
    M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
    s32 fn_801CAD48(s32,struct V4*,s32,s32,s32);
    s32 fn_801C9A28(void*,void*,void*);
    s32 fn_801CA56C(void*,struct V4*,struct Quat*);
    s32 fn_801BF10C(void*);
    void fn_801C92AC(void*,void*);
    void *cfg;
    ActorVt *self;
    s32 pressed;
    f32 speed,distance;
    M2C_UNK fn_803A1018(f32*,void*,void*);
    M2C_UNK fn_8039E9C0(s32,s32,s32);
    M2C_UNK fn_8039E414(void*,void*);
    M2C_UNK fn_8039E750(void*,void*,void*);
    f32 fn_8039DF18(f32);
    s32 fn_8039E0C4(f32,f32);
    extern f32 lbl_805734AC,lbl_805734B0,lbl_805734B4;
    extern const struct Quat lbl_803C4928;
    f32 matrix[12],matrix2[12];
    struct V4 direction,pos,next,cross,axis,local,axis2,local2;
    struct V4 tScale,tSub,tAdd,tDelta,tNeg,tNeg2;
    s32 mode,yaw,pitch,roll;
    void *item;
    void *a;
    self = (ActorVt *)arg0;
    fn_803ABC60();
    if (M2C_FIELD(self, u32 *, 0x48) & 3) return;
    a = M2C_FIELD(self, void **, 0x4C);
    if (!(M2C_FIELD(a, u32 *, 0xA8) & 1)) return;
    if (!((((SelectVt*)a)->v27() && (fn_801C128C(M2C_FIELD(self, void **, 0x4C)) || fn_801887C4()))
          || (M2C_FIELD(M2C_FIELD(self, void **, 0x4C), u32 *, 0xAC) & 0x400))) {
        fn_801BFC14((s32)M2C_FIELD(self, void **, 0x4C));
        return;
    }
#define ACT M2C_FIELD(self, void **, 0x4C)
#define F(p,o) M2C_FIELD(p,f32*,o)
#define P(p,o) ((u8*)(p)+(o))
#define DT (((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?lbl_805734A4:F(lbl_8056FFC8,0x50))
    cfg = M2C_FIELD(ACT,void**,0x238);
    s32 active=1; s32 running=0; s32 positive;
    if (!fn_801C128C(ACT)) {
        if(F(lbl_8056FFBC,0x30A4)>F(M2C_FIELD(lbl_8056FFBC,void**,0x50),0xB84)) running=1;
        F(ACT,0x1C4)=F(lbl_8056FFBC,0x30A4);
        F(ACT,0x1CC)=F(lbl_8056FFBC,0x30A4);
        if(M2C_FIELD(ACT,s32*,0x1B4)==10) speed=F(cfg,0x2DC); else speed=F(cfg,0x2E0);
        tScale=V4_Scale((struct V4*)P(lbl_8056FFBC,0x30AC),speed*DT); V4_CopyFloats(&direction,&tScale);
    } else {
        if(!lbl_8056FF40 || !fn_80188764()) pressed=0; else pressed=((u64)M2C_FIELD(lbl_8056FF40,u32*,0x7C)&0x200020ULL)!=0;
        if(pressed){
            running=1; speed=F(M2C_FIELD(lbl_8056FFBC,void**,0x50),0x1D0);
        } else speed=lbl_805734A8;
        F(ACT,0x1C4)=speed; F(ACT,0x1CC)=speed;
        distance=fn_80377728(P(ACT,0x474),P(ACT,0xBC));
        speed=F(cfg,0x2DC)*speed;
        if(speed>distance){
            if(fn_801C8C84(M2C_FIELD(ACT,void**,0x468),(s32)&next)){
                a=ACT;F(a,0x474)=next.x;F(a,0x478)=next.y;F(a,0x47C)=next.z;F(a,0x480)=next.w;
                fn_80377728(P(ACT,0x474),P(ACT,0xBC));
            }else{speed=speed<distance?speed:distance;active=0;}
        }
        speed*=DT;
        tSub=V4_Sub((struct V4*)P(ACT,0x474),P(ACT,0xBC)); V4_CopyFloats(&direction,&tSub);
        fn_803A1100((struct Quat*)&direction,(struct Quat*)&direction);
        direction.x*=speed; direction.y*=speed; direction.z*=speed;
    }
    tAdd=V4_Add((struct V4*)P(ACT,0xBC),&direction); V4_CopyFloats(&pos,&tAdd);
    fn_801CAD48((s32)ACT,&pos,(s32)ACT+0x444,(s32)ACT+0x434,(s32)ACT+0x404);
    if(!fn_801C128C(ACT) && *fn_801C116C(ACT)==0 && F(lbl_8056FFBC,0x30A4)>=F(M2C_FIELD(lbl_8056FFBC,void**,0x50),0xB88)){
        if((M2C_FIELD(ACT,u32*,0x58)&1) && SWCALL_801C9A28(ACT,&pos,&direction)){
            ((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(self,8,0,0,0,lbl_805734A4);return;
        }
        if((M2C_FIELD(ACT,u32*,0x58)&2) && fn_801CA56C(ACT,&pos,(struct Quat*)&direction)){
            ((void(*)(void*,s32,s32,s32,s32,f32))fn_801BE378)(self,8,0,1,0,lbl_805734A4);return;
        }
    }
    if(*fn_801C116C(ACT)==0){
        a=ACT; f32 z=pos.z-F(a,0xC4),x=pos.x-F(a,0xBC); F(a,0x3BC)=x;F(a,0x3C0)=0.0f;F(a,0x3C4)=z;F(a,0x3C8)=1.0f;
    }else{
        struct V4 *dst;
        tDelta=V4_Sub(&pos,P(ACT,0xBC));
        dst=(struct V4*)P(ACT,0x3BC); dst->x=tDelta.x; dst->y=tDelta.y; dst->z=tDelta.z; dst->w=tDelta.w;
    }
    if(fn_801C128C(ACT) && !((s32(*)(void*,void*))fn_801BF10C)(ACT,&pos)) M2C_FIELD(self,u32*,4)|=0x08000000;
    fn_801C92AC(ACT,(struct V4*)P(ACT,0x3BC));

#define I(p,o) M2C_FIELD(p,s32*,o)
#define U(p,o) M2C_FIELD(p,u32*,o)
#define DIRTY(p) U(p,0xA4)|=0x02000000; U(p,0xB0)|=0x40;
    mode=*fn_801C116C(ACT);
    if(mode==0){
        positive=I(ACT,0xF4); yaw=fn_8039E0C4(direction.x,direction.z);
        a=ACT;I(a,0xF0)=yaw;I(a,0xF4)=positive;DIRTY(a)
    }else if(mode==1 || fn_801C128C(ACT)){
        fn_803A1018((f32*)&cross,&direction,P(ACT,0x434));
        if(fn_8039DF18(cross.y)<lbl_805734AC) yaw=I(ACT,0xF0);
        else{
            positive=cross.y>=lbl_805734A4;
            fn_803A1018((f32*)&axis,P(ACT,0x434),(void*)&lbl_803C4928);
            if(!positive) {tNeg=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&tNeg);}
            yaw=fn_8039E0C4(axis.x,axis.z);
        }
        fn_8039E28C((s32)matrix);fn_8039E9C0((s32)matrix,(s32)matrix,yaw);fn_8039E414(matrix,matrix);
        fn_8039E750(&local,matrix,&direction);fn_803A1100((struct Quat*)&local,(struct Quat*)&local);
        cfg=M2C_FIELD(ACT,void**,0x238);
        if(mode==1){
            pitch=fn_80381544(lbl_805734B0*(local.y*-F(cfg,0x2E4)));
            roll=fn_80381544(lbl_805734B0*((local.z*F(cfg,0x2E8))*(positive?lbl_805734B4:lbl_805734A8)));
        }else{pitch=fn_80381544(lbl_805734B0*(local.z*F(cfg,0x2E4)));roll=0;}
        a=ACT;I(a,0xEC)=pitch;I(a,0xF0)=yaw;I(a,0xF4)=roll;M2C_FIELD(a,void**,0xF8)=self;DIRTY(a)
    }else if(mode==2){
        axis2=*(struct V4*)P(fn_801C116C(ACT),0x80);
        if(I(fn_801C116C(ACT),0x100)){tNeg2=V4_NegateXYZ(&axis2);V4_CopyFloats(&axis2,&tNeg2);}
        s32 axisYaw=fn_8039E0C4(axis2.x,axis2.z);
        fn_8039E28C((s32)matrix2);fn_8039E9C0((s32)matrix2,(s32)matrix2,axisYaw);fn_8039E414(matrix2,matrix2);
        fn_8039E750(&local2,matrix2,&direction);fn_803A1100((struct Quat*)&local2,(struct Quat*)&local2);
        pitch=fn_80381544(lbl_805734B0*(local2.y*-F(M2C_FIELD(ACT,void**,0x238),0x2E4)));
        a=ACT;I(a,0xEC)=pitch;I(a,0xF0)=axisYaw;I(a,0xF4)=0;DIRTY(a)
    }
    if(*fn_801C116C(ACT)==0 && !(U(ACT,0xB0)&0x10000000)){
        if(running){
            void *actor;
            if(!I(self,0x60)){
                ((ActorVt*)ACT)->v18(0x2B);
            }
            actor=ACT;
            I(self,0x60)=1;
            if(I(actor,0x1B4)!=fn_801B2D10(actor,12)){
                fn_801B1148((s32)actor,12,0,-1);
                U(ACT,0xB0)|=0x08000000;fn_801C02F0(ACT,5);
                item=fn_801B4334(ACT,12);
                for(;item;item=fn_801B437C(ACT)){fn_801B3630(item,(s32)fn_80198684);}
                fn_801B43D8(ACT,200);
                if(!(U(self,0x48)&0x11))((ActorVt*)ACT)->v44(3,1,-1);
            }
        }else{
            if(I(self,0x60)){
                ((ActorVt*)ACT)->v18(0x2A);
            }
            I(self,0x60)=0;
            if(I(ACT,0x1B4)!=10){
                fn_801B1148((s32)ACT,10,0,-1);
                U(ACT,0xB0)|=0x08000000;fn_801C02F0(ACT,5);
                item=fn_801B4334(ACT,10);
                while(item){fn_801B3630(item,(s32)fn_80198684);item=fn_801B437C(ACT);}
                fn_801B43D8(ACT,210);
                ((ActorVt*)ACT)->v45(3);
            }
        }
    }
    a=ACT;DIRTY(a)
    if(!active) U(self,4)|=0x08000000;
#undef DIRTY
#undef I
#undef U

#undef ACT
#undef F
#undef P
#undef DT

}

#pragma global_optimizer off
extern "C" void fn_8019862C(void *arg0) {
 fn_803ABC68(arg0);
 if (arg0) return;
}
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma opt_dead_code off
void fn_80198658(s32 arg0) { fn_801BE33C(arg0); if (arg0) return; }
#pragma opt_dead_code reset
#pragma cplusplus reset

#pragma cplusplus reset

static inline s32 fn_80198684_GetParam(void *obj, s32 id) {
    s32 fn_801B2D10(void *, s32);
    void *table;
    void *entry;
    u32 index;

    if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
        return 0;
    }
    index = fn_801B2D10(obj, id);
    table = M2C_FIELD(obj, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
        entry = NULL;
    } else {
        entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 0xC;
    }
    if (entry != NULL) {
        if (M2C_FIELD(entry, u8 *, 9) == 0) {
            return 0;
        }
        return M2C_FIELD(entry, s32 *, 4);
    }
    return 0;
}

#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_lifetimes on
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_propagation reset
#pragma opt_lifetimes on
#pragma push
#pragma opt_propagation off
void fn_80198684(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    M2C_UNK fn_8036AFF0(void *, void *, s32);
    M2C_UNK fn_8039E414(void *, void *);
    extern s32 lbl_8056FF50;
    f32 sp8[12];
    void *entry;
    void *table;
    void *child;
    u32 index;
    s32 id;
    s32 type;
    void *temp;

    temp = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xF0));
    if (temp == NULL || (type = M2C_FIELD(temp, s32 *, 0x94)) == 6 || type == 0xC356) {
        return;
    }
    id = M2C_FIELD(lbl_8056FF50, s32 *, 0x60) != 0 ? 0xD : 0xB;
    if (M2C_FIELD(temp, void **, 0x21C) == NULL) {
        arg1 = NULL;
    } else {
        index = fn_801B2D10(temp, id);
        table = M2C_FIELD(temp, void **, 0x21C);
        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
            entry = NULL;
        } else {
            entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 0xC;
        }
        if (entry != NULL) {
            if (M2C_FIELD(entry, u8 *, 9) == 0) {
                arg1 = NULL;
            } else {
                arg1 = (void *) M2C_FIELD(entry, s32 *, 4);
            }
        } else {
            arg1 = NULL;
        }
    }
    child = M2C_FIELD(temp, void **, 0x1A8);
    if (child != NULL) {
        fn_8036AFF0(child, sp8, arg3);
        fn_8039E414(sp8, sp8);
        fn_8039E2A8((s32) sp8, (s32) sp8, arg2);
    } else {
        fn_8039E28C((s32) sp8);
    }
    #pragma cplusplus on
    if (!(M2C_FIELD(lbl_8056FF50, u32 *, 0x48) & 0x11)) {
        ((ActorVt *) temp)->v44(2, 1, -1);
    }
    #pragma cplusplus reset
    arg1 = fn_801B3700(temp, arg1, -1, 0);
    if (arg1 == NULL) {
        return;
    }
    fn_801B3040(arg1, M2C_FIELD(temp, s32 *, 0x90), arg3);
    fn_8039E270((u8 *) arg1 + 0x114, (s32) sp8);
    M2C_FIELD(arg1, u32 *, 0xE8) |= 3;
}
#pragma pop
#pragma opt_propagation reset

void fn_80198838(s32 arg0) {
    M2C_UNK fn_800F252C(s32);
    fn_800F252C(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" void fn_801C02F0(void *, s32);
extern "C" void *fn_80198840(void *arg0) {
    extern u8 lbl_80405C20[];
    extern s32 lbl_8056FF58;
    ActorVt *obj;
    s32 kind;
    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80405C20;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80405C20 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x5453544D;
    lbl_8056FF58 = (s32)arg0;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 9, 0, -1);
    obj = M2C_FIELD(arg0, ActorVt **, 0x4C);
    M2C_FIELD(obj, s32 *, 0xB0) |= 0x08000000;
    obj = M2C_FIELD(arg0, ActorVt **, 0x4C);
    kind = M2C_FIELD(obj, s32 *, 0x3FC);
    if ((0xE <= kind && kind <= 0x11) || kind == 0x13 || kind == 0x18) {
        M2C_FIELD(obj, s32 *, 0xB0) &= ~0x10000000;
    } else {
        fn_801C02F0(obj, 5);
    }
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x41);
    return arg0;
}
#pragma cplusplus reset

void fn_80198910(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    extern s32 lbl_8056FF58;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x37);
    lbl_8056FF58 = 0;
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801B3FF8(void *, s32, s32);
extern "C" M2C_UNK fn_801B43D8(void *, s32);
extern "C" void fn_80198954(void *arg0) {
    fn_801B3FF8(M2C_FIELD(arg0, void **, 0x4C), 0x2710, -1);
    fn_801B43D8(M2C_FIELD(arg0, void **, 0x4C), 0x64);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x42);
}

#pragma cplusplus reset
#pragma global_optimizer off
void fn_801989B0(void *arg0) {
#pragma dont_inline on
    extern void *lbl_8056FFBC;
    s32 state;
    s32 sign;
    void *obj;
    s32 x;
    void *flags;
    fn_803ABC60();
    if (!(M2C_FIELD(arg0,u32*,4)&0x40000000) && !(M2C_FIELD(arg0,u32*,0x48)&3)) {
        state=*fn_801C116C(M2C_FIELD(arg0,void**,0x4C));
        if (state>=1 && state<=2) {
            obj=M2C_FIELD(arg0,void**,0x4C);
            x=M2C_FIELD(obj,s32*,0xEC);
            if (x!=0 || M2C_FIELD(obj,s32*,0xF4)!=0) {
                sign=x>>31;
                if (((sign ^ x) - sign)<0) M2C_FIELD(obj,s32*,0xEC)=0;
                else M2C_FIELD(obj,s32*,0xEC)/=2;
                x=M2C_FIELD(obj,s32*,0xF4);
                sign=x>>31;
                if (((sign ^ x) - sign)<0) M2C_FIELD(obj,s32*,0xF4)=0;
                else M2C_FIELD(obj,s32*,0xF4)=x/2;
                flags=M2C_FIELD(arg0,void**,0x4C);
                M2C_FIELD(flags,u32*,0xA4)|=0x02000000;
                M2C_FIELD(flags,u32*,0xB0)|=0x40;
            }
        }
        if (M2C_FIELD(lbl_8056FFBC,s32*,0x90)==0) fn_801BFC14(M2C_FIELD(arg0,s32*,0x4C));
        if (!(M2C_FIELD(arg0,u32*,0x48)&9)) fn_80198AD4(arg0);
    }
}

void fn_80198AD4(void *arg0) {
 s32 fn_801B2D10(void *,s32);
 s32 fn_801B3688(const void *,s32);
 M2C_UNK fn_801B3A84(s32,s32);
 void *fn_801B3700(void *,void *,s32,s32);
 void fn_801B3040(void *,s32,s32);
 void fn_801B3630(void *,s32);
 void fn_80198CA4(void *,s32,s32,s32);
 f32 fn_8039E128(s32);
 extern const f32 lbl_805734B8;
 void *obj,*table,*entry,*value,*data;
 void *initial; void *check; void *actor;
 u32 index;
 initial=M2C_FIELD(arg0,void**,0x4C);
 if(lbl_805734B8==M2C_FIELD(M2C_FIELD(initial,void**,0x8C),f32*,0xC)
 &&!M2C_FIELD(lbl_8056FFBC,s32*,0x88)&&!M2C_FIELD(lbl_8056FFBC,s32*,0x48)
 &&fn_801B3688(initial,0x2710)) {
 actor=M2C_FIELD(arg0,void**,0x4C);
 data=M2C_FIELD(actor,void**,0x238);
 if(((f32 (*)(void *,f32))fn_8039E128)(actor,lbl_805734B8)<=M2C_FIELD(data,f32*,0x798)) {
 obj=M2C_FIELD(arg0,void**,0x4C);
 if(!M2C_FIELD(obj,void**,0x21C)) check=0;
 else {
 index=fn_801B2D10(obj,0x37);
 table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry) { if(!M2C_FIELD(entry,u8*,9)) check=0; else check=M2C_FIELD(entry,void**,4); }
 else check=0;
 }
 if(check) {
 fn_801B3A84(M2C_FIELD(arg0,s32*,0x4C),0x37);
 obj=M2C_FIELD(arg0,void**,0x4C);
 if(!M2C_FIELD(obj,void**,0x21C)) value=0;
 else {
 index=fn_801B2D10(obj,0x37);
 table=M2C_FIELD(obj,void**,0x21C);
 if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
 else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
 if(entry) { if(!M2C_FIELD(entry,u8*,9)) value=0; else value=M2C_FIELD(entry,void**,4); }
 else value=0;
 }
 obj=fn_801B3700(M2C_FIELD(arg0,void**,0x4C),value,0x37,0);
 if(obj) {
 fn_801B3040(obj,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),-1);
 fn_801B3630(obj,(s32)fn_80198CA4);
 }
 }
 }
 }
}

void fn_80198CA4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
 s32 fn_8019F284(void *,s32);
 void *fn_801B3780(void *,s32,s32,s32,s32);
 void fn_801B3040(void *,s32,s32);
 M2C_UNK fn_8036AFF0(void *,void *,s32);
 M2C_UNK fn_8039E414(void *,void *);
 void fn_8039E2A8(s32,s32,void *);
 M2C_UNK fn_8039E28C(s32);
 M2C_UNK fn_8039E270(void *,s32);
 M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
 extern void *lbl_8056FFBC;
 extern s32 lbl_8056FF58;
 extern void *lbl_8056FF88;
 extern const f32 lbl_805734BC;
 f32 mat[12];
 s32 transform=arg2; void *obj; void *created; BOOL busy; void *state; void *p;
 obj=(void *)fn_8019F284((u8 *)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32 *,0xF0));
 if(obj) {
 created=fn_801B3780(obj,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x64),s32 *,0x70),10,10000,0);
 if(created) {
 p=M2C_FIELD(obj,void **,0x1A8);
 if(p) {fn_8036AFF0(p,mat,arg3);fn_8039E414(mat,mat);fn_8039E2A8((s32)mat,(s32)mat,(void *)transform);}
 else fn_8039E28C((s32)mat);
 fn_801B3040(created,M2C_FIELD(obj,s32 *,0x90),arg3);
 fn_8039E270((u8 *)created+0x114,(s32)mat);
 M2C_FIELD(created,u32 *,0xE8)|=2;
 if(!(M2C_FIELD(lbl_8056FF58,u32 *,0x48)&0x11)) {
 state=lbl_8056FFBC; busy=FALSE; if(M2C_FIELD(state,s32 *,4)!=0 || M2C_FIELD(state,s32 *,8)!=0) busy=TRUE;
 if(!busy) {
 p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x9C):NULL;
 fn_801A0C20(M2C_FIELD(p,s32 *,0x48),40,0,1,-1,lbl_805734BC);
 }
 }
 }
 }
}

#pragma global_optimizer reset
M2C_UNK fn_80198E04(void *arg0, s32 arg1) {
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

void fn_80198E70(s32 arg0) {
    M2C_UNK fn_80198E04();
    fn_80198E04(arg0 - 0x34);
}

#pragma cplusplus reset
#pragma global_optimizer off
void *fn_80198E78(void *arg0){
M2C_UNK fn_801BE204();M2C_UNK fn_800A6B68(void*,s32,s32);M2C_UNK fn_800A6BDC(s32,s32,void*);
M2C_UNK fn_8037D0E8(void*,s32);
void *fn_8000D760(s32);s32 fn_8001BB14(s32);
void *fn_800AF588(void*,void*,void*);void *fn_8001E1F0(void*,void*);
M2C_UNK fn_8001FB40(s32,s32,s32);void fn_800B43DC(void*,s32,void*);void fn_800B4614(void*,s32,void*);
void fn_801B41DC(void*,s32);
extern u8 lbl_80405C78[];extern s32 lbl_8056FF6C;
Variant a,b;
s32 value,key; void *released; void *actor; u32 id; void *obj,*resource,*part,*q,*p;
fn_801BE204(arg0);
M2C_FIELD(arg0,void**,0x10)=lbl_80405C78;M2C_FIELD(arg0,void**,0x34)=lbl_80405C78+0x38;
M2C_FIELD(arg0,u32*,0)=0x434B5441;M2C_FIELD(arg0,s32*,0x68)=0;
value=M2C_FIELD(lbl_8056FF68,s32*,0x288);
M2C_FIELD(arg0,void**,0x68)=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,value,0);
key=value*16+7;
fn_800A6B68(&a,1,key);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){released=a.obj;if(released&&--M2C_FIELD(released,s32*,8)==0)fn_8037D0E8(released,0);}
b.obj=0;b.value.i=value+1;b.type=0;
fn_800A6BDC(1,key,&b);
if(&b.obj!=0){released=b.obj;if(released&&--M2C_FIELD(released,s32*,8)==0)fn_8037D0E8(released,0);}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x68),s32*,0x94)==1){
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x298)++;
}else if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x28)--;
resource=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x4BC),void**,0x3C);
p=(void*)fn_8000D760(0x7C);
if(p){part=fn_800BE474(resource,2);p=fn_800AF588(p,fn_800BE474(resource,0),part);}
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x228)=p;
q=(void*)fn_8001BB14(0x3C);
if(q)q=fn_8001E1F0(q,fn_800BE474(resource,1));
M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x234)=q;
part=fn_800BE474(resource,3);
fn_8001FB40(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x234),(s32)part,0);
while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x228)))fn_80354900((u32)(*(u32*)0x800000F8/4)/1000000);
while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x234),(s32)fn_800BE474(resource,3),1))fn_80354900((u32)(*(u32*)0x800000F8/4)/1000000);
obj=M2C_FIELD(arg0,void**,0x4C);fn_800B43DC(M2C_FIELD(obj,void**,0x21C),4,M2C_FIELD(obj,void**,0x228));
obj=M2C_FIELD(arg0,void**,0x4C);fn_800B4614(M2C_FIELD(obj,void**,0x21C),4,M2C_FIELD(obj,void**,0x234));
actor=M2C_FIELD(arg0,void**,0x4C);
M2C_FIELD(arg0,u32*,0x60)=M2C_FIELD(actor,u32*,0x454);
id=M2C_FIELD(M2C_FIELD(arg0,void**,0x68),u32*,0x454);
if(M2C_FIELD(actor,u32*,0x454)!=id){
#pragma cplusplus on
fn_801C16CC((ActorVt*)actor,id);
#pragma cplusplus reset
}
fn_801B41DC(M2C_FIELD(arg0,void**,0x4C),0x283C);return arg0;
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_800B4568(void *, u32);
extern "C" void fn_800B469C(void *, u32);
extern "C" void fn_801BD2D4(void *);
extern "C" void fn_801991B0(void *arg0) {
    DelObj *owned;
    DelObj4 *owned4;

    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x64));
    fn_800B4568(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 4);
    fn_800B469C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x21C), 4);
    owned = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), DelObj **, 0x228);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x228) = NULL;
    }
    owned4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), DelObj4 **, 0x234);
    if (owned4 != NULL) {
        delete owned4;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x234) = NULL;
    }
    fn_801BD2D4(M2C_FIELD(arg0, void **, 0x4C));
    ((void (*)(void *)) fn_801BE2D0)(arg0);
}

extern "C" void fn_8019927C(void *arg0) {
    extern void *lbl_8056FFBC;
    void *actor;
    u32 count;
    u32 i;
    void *obj;

    actor = M2C_FIELD(arg0, void **, 0x4C);
    if (M2C_FIELD(arg0, u32 *, 0x60) != M2C_FIELD(actor, u32 *, 0x454)) {
        fn_801C16CC((ActorVt *) actor, M2C_FIELD(arg0, s32 *, 0x60));
    }
    fn_801B4214(M2C_FIELD(arg0, void **, 0x4C), 0x283C);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0xB0) &= ~2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xB0) &= ~2;
    count = fn_8019F364((u8 *) lbl_8056FFBC + 0x64, 0x1770);
    for (i = 0; i < count; i++) {
        obj = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1770, i);
        if (obj != NULL && (M2C_FIELD(obj, s32 *, 0xAC) & 2)) {
            M2C_FIELD(obj, s32 *, 0xB0) &= ~2;
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA4) &= ~0x400000;
}

#pragma cplusplus reset

void fn_80199368(void *arg0) {
    M2C_UNK fn_803ABC68();
    void *src;
    void *dst;

    fn_803ABC68();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3)) {
        src = M2C_FIELD(arg0, void **, 0x68);
        dst = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(dst, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0xBC);
        M2C_FIELD(dst, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 0xC0);
        M2C_FIELD(dst, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 0xC4);
        M2C_FIELD(dst, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0xC8);
        M2C_FIELD(dst, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(dst, s32 *, 0xB0) |= 0x40;
        src = M2C_FIELD(arg0, void **, 0x68);
        dst = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(dst, s32 *, 0xEC) = M2C_FIELD(src, s32 *, 0xEC);
        M2C_FIELD(dst, s32 *, 0xF0) = M2C_FIELD(src, s32 *, 0xF0);
        M2C_FIELD(dst, s32 *, 0xF4) = M2C_FIELD(src, s32 *, 0xF4);
        M2C_FIELD(dst, s32 *, 0xF8) = M2C_FIELD(src, s32 *, 0xF8);
        M2C_FIELD(dst, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(dst, s32 *, 0xB0) |= 0x40;
    }
}

void fn_80199420(void *arg0,s32 arg1) {
 extern void *lbl_8056FFBC;
 extern void *lbl_8056FF88;
 extern const f32 lbl_805734C0;
 void fn_8019958C(void *);
 M2C_UNK fn_801B1148(s32,s32,s32,s32);
 void fn_801B3630(void *,s32);
 u32 count,i;
 void *obj;
 void *p;
 if(arg1==0x2C || arg1==0x35) {
 M2C_FIELD(M2C_FIELD(arg0,void **,0x68),u32 *,0xB0)|=2;
 M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),u32 *,0xB0)&=~1;
 count=fn_8019F364((u8 *)lbl_8056FFBC+0x64,0x1770);
 for(i=0;i<count;i++){
 obj=fn_8019F2E8((u8 *)lbl_8056FFBC+0x64,0x1770,i);
 if(obj && (M2C_FIELD(obj,u32 *,0xAC)&2)) M2C_FIELD(obj,u32 *,0xB0)|=2;
 }
 if(Actor_IsZero(M2C_FIELD(arg0,void **,0x68))) M2C_FIELD(arg0,s32 *,0x64)=0x34;
 else if(Actor_fn_801C113C_Is1(M2C_FIELD(arg0,void **,0x68))) M2C_FIELD(arg0,s32 *,0x64)=0x35;
 fn_801B1148(M2C_FIELD(arg0,s32 *,0x4C),M2C_FIELD(arg0,s32 *,0x64),0,-1);
 obj=fn_801B4334(M2C_FIELD(arg0,void **,0x4C),M2C_FIELD(arg0,s32 *,0x64));
 if(obj) fn_801B3630(obj,(s32)fn_8019958C);
 p=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x9C):NULL;
 fn_801A0C20(M2C_FIELD(p,s32 *,0x48),0x1D,0,1,-1,lbl_805734C0);
 }
}

void fn_8019958C(void *arg0) {
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FFBC;
    s32 temp_r3;

    temp_r3 = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xF0));
    if (temp_r3 != 0) {
        M2C_FIELD((void *) temp_r3, s32 *, 0xB0) &= ~2;
    }
}

#pragma dont_inline on
M2C_UNK fn_801995CC(s32 arg0, s32 arg1) {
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

void fn_80199638(s32 arg0, s32 arg1) {
    M2C_UNK fn_801995CC(s32, s32);
    fn_801995CC(arg0 - 0x34, arg1);
}

void fn_80199640(s32 arg0, s32 arg1) {
    void fn_80199420(void *, s32);
    fn_80199420((void *)(arg0 - 0x34), arg1);
}

void *fn_80199648(void *arg0) {
    M2C_UNK fn_801BE204();
    extern u8 lbl_80405CD0[88];
    extern const f32 lbl_805734C8;
    fn_801BE204();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405CD0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80405CD0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x52564352;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_805734C8;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    return arg0;
}

void fn_801996B0(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);
extern "C" void fn_801996B4(void *arg0) {
    fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        fn_8000CD34(0x1B, 0, 0);
    }
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x24);
}

#pragma opt_common_subs off
#pragma opt_lifetimes off
extern "C" void fn_80199718(void *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801A64EC(void *, s32);
    f32 fn_800B4758(s32);
    s32 fn_801C11E8(void *);
    void fn_801B6AAC(void *);
    void fn_801B6AC4(void *);
    s32 fn_801B69D8(void *);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    s32 fn_801A23B4(s32, s32);
    void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFC8;
    extern s32 lbl_8056FF68, lbl_8056FF6C;
    extern const f32 lbl_805734C8, lbl_805734CC;
    void *list;
    void *data;
    void **it;
    struct {u32 value;} i;
    void *actor;
    void *current;
    s32 ok;
    s32 id;
    f32 offset;
 f32 adjustment;
    Variant b, a;
    s32 base;
    s32 value;
 s32 finalValue;
    void *obj;
    BOOL inRange;

    fn_803ABC60();
    if (M2C_FIELD(arg0, u32 *, 0x48) & 3) {
        return;
    }
    data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    list = (u8 *)lbl_8056FFBC + 0x64;
    switch (M2C_FIELD(arg0, s32 *, 0x60)) {
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xA0) += data == NULL ? 0 : M2C_FIELD(data, s32 *, 0x200);
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x13, 0, -1);
        fn_801C02F0(M2C_FIELD(arg0, void **, 0x4C), 5);
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x21)) {
            offset = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x70) + fn_800B4758(fn_801A64EC(M2C_FIELD(arg0, void **, 0x4C), 4));
            for (it = (void **)list, i.value = 0; i.value < M2C_FIELD(list, u32 *, 0xB4C); it++, i.value++) {
                actor = M2C_FIELD(it, void **, 0xB50);
                fn_801C11E8(actor);
                if (M2C_FIELD(actor, void **, 0x464) != NULL) {
                    fn_801B6AAC(M2C_FIELD(actor, void **, 0x464));
                }
                M2C_FIELD(actor, f32 *, 0x3D8) += offset;
                fn_801C0774((ActorVt *)actor);
            }
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xA4) |= 1;
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s16 *, 0x7E));
        adjustment = -M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s16 *, 0x250);
 M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), f32 *, 0x3DC) += adjustment;
        fn_801C0774(M2C_FIELD(arg0, ActorVt **, 0x4C));
        fn_801CBE8C(M2C_FIELD(arg0, void **, 0x4C));
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x23);
        M2C_FIELD(arg0, u32 *, 0x6C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 1:
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x21)) {
            current = M2C_FIELD((u8 *)list + M2C_FIELD(arg0, u32 *, 0x6C) * 4, void **, 0xB50);
            if (!(M2C_FIELD(arg0, u32 *, 0x48) & 9)) {
                s32 animId;
                it = (void **)M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(it, void **, 0x21C) == NULL) {
                    animId = 0;
                } else {
                    u32 idx = fn_801B2D10(it, 0x13);
                    void *tbl = M2C_FIELD(it, void **, 0x21C);
                    u8 *e;
                    if (idx >= M2C_FIELD(M2C_FIELD(tbl, void **, 0x18), u32 *, 8)) {
                        e = 0;
                    } else {
                        e = M2C_FIELD(tbl, u8 **, 0x1C) + idx * 0xC;
                    }
                    if (e != 0) {
                        if (e[9] == 0) {
                            animId = 0;
                        } else {
                            animId = M2C_FIELD(e, s32 *, 4);
                        }
                    } else {
                        animId = 0;
                    }
                }
                actor = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (void *)animId, 0x13, 0);
                if (actor != NULL) {
                    fn_801B3040(actor, M2C_FIELD(current, s32 *, 0x90), -1);
                    M2C_FIELD(actor, f32 *, 0xFC) = lbl_805734C8;
                }
            }
            if (M2C_FIELD(current, void **, 0x464) != NULL) {
                fn_801B6AC4(M2C_FIELD(current, void **, 0x464));
            }
            if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11)) {
                fn_801A0C20(M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL, s32 *, 0x48), 0x14, 0, 1, -1, lbl_805734C8);
            }
            if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x101)) {
                fn_801C19C8(M2C_FIELD(arg0, void **, 0x4C), 2);
            }
            if (current == M2C_FIELD(arg0, void **, 0x4C)) {
                M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x25);
            }
        }
        {
            void *p = M2C_FIELD(arg0, void **, 0x4C);
            s32 kind = M2C_FIELD(p, s32 *, 0x94);
            if (*(u32 *)(lbl_8056FF68 + (kind * 16 + 3) * 4) < M2C_FIELD(data, u32 *, 0x194)) {
                inRange = 0;
                if (2 <= kind) { if (7 > kind) inRange = 1; }
                if (inRange) {
                    s32 kind2;
                    void *other = M2C_FIELD((u8 *)list + M2C_FIELD(arg0, u32 *, 0x6C) * 4, void **, 0xB50);
                    if (p != other) {
                        inRange = 0;
                        kind2 = M2C_FIELD(other, s32 *, 0x94);
                        if (2 <= kind2) { if (7 > kind2) inRange = 1; }
                        if (inRange) {
                            id = fn_801A23B4(kind, M2C_FIELD(other, s32 *, 0x94));
                            if (id >= 0) {
                                base = M2C_FIELD(data, s32 *, 0x190);
                                fn_800A6B68(&a, 1, id);
                                if (a.type == 0) value = a.value.i;
                                else if (a.type == 1) value = (s32)a.value.f;
                                else value = 0;
                                if (&a.obj != NULL) { obj = a.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
                                b.obj = NULL; b.value.i = base + value; b.type = 0;
                                fn_800A6BDC(1, id, &b);
                                if (&b.obj != NULL) { obj = b.obj; if (obj && --M2C_FIELD(obj, s32 *, 8) == 0) fn_8037D0E8(obj, 0); }
                                M2C_FIELD(arg0, s32 *, 0x64) = 1;
                            }
                        }
                    }
                }
            }
        }
        M2C_FIELD(arg0, f32 *, 0x68) = lbl_805734CC;
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 2:
        M2C_FIELD(arg0, f32 *, 0x68) -= ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? lbl_805734C8 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50));
        if (M2C_FIELD(arg0, f32 *, 0x68) > lbl_805734C8) {
            return;
        }
        if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x21)) {
            if (M2C_FIELD((u8 *)list + M2C_FIELD(arg0, u32 *, 0x6C) * 4, void **, 0xB50) == M2C_FIELD(arg0, void **, 0x4C)) {
                M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x26);
            }
        }
        if (++M2C_FIELD(arg0, u32 *, 0x6C) < M2C_FIELD(list, u32 *, 0xB4C)) {
            M2C_FIELD(arg0, s32 *, 0x60) = 1;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 3:
        {
            s32 stats = lbl_8056FF68;
            s32 kind = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94);
            if (*(u32 *)(stats + (kind * 16 + 3) * 4) < M2C_FIELD(data, u32 *, 0x194)) {
                inRange = 0;
                if (2 <= kind) { if (7 > kind) inRange = 1; }
                if (inRange && M2C_FIELD(arg0, s32 *, 0x64) != 0 && lbl_8056FF6C == 0) {
                    (*(u32 *)(stats + (kind * 16 + 3) * 4))++;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x60)++;
    case 4:
        ok = 1;
        for (it = (void **)list, i.value = 0; i.value < M2C_FIELD(list, u32 *, 0xB4C); it++, i.value++) {
            data = M2C_FIELD(it, void **, 0xB50);
            if (M2C_FIELD(data, void **, 0x464) != NULL && fn_801B69D8(M2C_FIELD(data, void **, 0x464)) == 0 && fn_801B3688(data, 0x13) == 0) {
                ok = 0;
                break;
            }
        }
        if (ok && fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), 0x13)) {
            if (!Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C))) {
                void *p = M2C_FIELD(arg0, void **, 0x4C);
                if (!(M2C_FIELD(M2C_FIELD(p, void **, 0x1A8), s32 *, 0x48) == 0 ? 1 : (M2C_FIELD(p, u32 *, 0xB0) & 0x80000000))) {
                    return;
                }
            }
            finalValue = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3B8);
            if (lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) = finalValue;
            }
            fn_801C04AC(M2C_FIELD(arg0, void **, 0x4C), 0, 0);
            fn_801BFC14((s32)M2C_FIELD(arg0, void **, 0x4C));
        }
        break;
    }
}
#pragma opt_lifetimes reset
#pragma opt_common_subs reset

#pragma cplusplus off
void fn_80199DF8(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80199E24(s32 arg0) {
    M2C_UNK fn_800F9D34(s32);
    fn_800F9D34(arg0 - 0x34);
}

void *fn_80199E2C(void *arg0) {
    M2C_UNK fn_801BE204();
    extern u8 lbl_80405D28[88];
    fn_801BE204();
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405D28;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80405D28 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x59415453;
    return arg0;
}

void fn_80199E7C(void) {
    M2C_UNK fn_801BE2D0();
    fn_801BE2D0();
}

void fn_80199E80(void) {

}

void fn_80199E84(void *arg0) {
    ActorUpdateReturn fn_801C0CC0();
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && !(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xAC) & 1)) {
        fn_801C0CC0();
    }
}

void fn_80199ED0(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_80199EFC(s32 arg0) {
    M2C_UNK fn_800F3208(s32);
    fn_800F3208(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" s32 fn_800B4718(void *);
extern "C" M2C_UNK fn_801A64EC(Arg801A64EC, s32);
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *);
extern "C" s32 fn_801C11E8(void *);
extern "C" void fn_801B6AC4(void *);
extern "C" void *fn_80199F04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern u8 lbl_80405D80[];
    extern void *lbl_8056FF88;
    extern const f32 lbl_805734D8;
    s32 value;
    s32 index;
    s32 t;
    void *p;
    void *actor;

    fn_801BE204(arg0, arg1, arg2, arg3, arg4);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80405D80;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80405D80 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C4C4559;
    fn_801C11E8(M2C_FIELD(arg0, void **, 0x4C));
    actor = M2C_FIELD(arg0, void **, 0x4C);
    t = fn_801A64EC(actor, 2);
    M2C_FIELD(actor, f32 *, 0x3DC) += (f32) (M2C_FIELD(actor, s16 *, 0x76) + fn_800B4718((void *) t));
    fn_801C0774((ActorVt *) M2C_FIELD(arg0, void **, 0x4C));
    fn_801B6AC4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x464));
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x15, 0, -1);
    p = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(p, u32 *, 0xA4) |= 2;
    fn_801C02F0(M2C_FIELD(arg0, void **, 0x4C), 5);
    p = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (p == NULL) {
        value = 0;
    } else {
        value = M2C_FIELD(p, s32 *, 0x1FC);
    }
    p = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(p, s32 *, 0xA0) += value;
    index = fn_801C0B18(M2C_FIELD(arg0, void **, 0x4C));
    fn_801BFED8(M2C_FIELD(arg0, void **, 0x4C),
                M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + index * 16, s16 *, 0x220));
    p = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(p, u32 *, 0xA4) |= 2;
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11)) {
        if (lbl_8056FF88 != NULL) {
            p = M2C_FIELD(lbl_8056FF88, void **, 0x9C);
        } else {
            p = NULL;
        }
        fn_801A0C20(M2C_FIELD(p, s32 *, 0x48), 0x15, 0, 1, -1, lbl_805734D8);
    }
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x101)) {
        fn_801C19C8(M2C_FIELD(arg0, void **, 0x4C), 4);
    }
    fn_801CBE8C(M2C_FIELD(arg0, void **, 0x4C));
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x21);
    return arg0;
}
#pragma cplusplus reset

void fn_8019A0C4(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801C19FC(s32);
extern "C" void fn_801B8538(s32);
extern "C" void fn_801B7C8C(s32);
extern "C" void fn_8019A0FC(void *arg0);
#pragma cplusplus reset

void fn_8019A17C(void *arg0);

void fn_8019A214(void *arg0);

void fn_8019A240(s32 arg0);

#pragma opt_store_scheduling off
M2C_UNK fn_8019A248(s32 arg0, s32 arg1);
#pragma opt_store_scheduling reset

#pragma push
#pragma auto_inline off
M2C_UNK fn_8019A2F0(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
#pragma push
#pragma auto_inline off
extern "C" UpdateObj * fn_8019A3A0(void *arg0, UpdateObj *arg1);
#pragma pop
extern UpdateObj *lbl_8056FF60;
extern "C" void fn_8019A3D0(void *arg0, s32 arg1);

extern "C" void * fn_8019A444(void *arg0, void *arg1, void *arg2);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019A814(void *);
extern "C" void fn_8019AA40(void *, s32);
extern "C" void fn_8019A5D8(void *arg0);
#pragma cplusplus reset

void fn_8019A674(void *arg0);

#pragma push
#pragma opt_propagation off
void fn_8019A698(void *arg0);
#pragma pop

#pragma cplusplus on
extern "C" M2C_UNK fn_8001BA88(s32, s32, s32);
extern "C" void fn_8019A814(void *arg0);

#pragma push
#pragma auto_inline off
extern "C" s32 fn_8019A894(void *arg0);
#pragma dont_inline on
#pragma pop
#pragma push
#pragma auto_inline off
extern "C" void fn_8019A9DC(void *arg0, s32 arg1);

extern "C" void fn_8019AA40(void *arg0, s32 arg1);

#pragma pop

#pragma cplusplus reset

void fn_8019AA9C(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8019AAC0(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8019AB28(s32 arg0, s32 arg1);

void fn_8019AB30(s32 arg0, s32 arg1);

s32 fn_8019AB38(void);

void fn_8019AD44(void);

u8 fn_8019AD50(u32 arg0);

void fn_8019AD9C(u32 arg0, s32 arg1);

void fn_8019ADDC(void);

void fn_8019ADEC(void);

void * fn_8019ADFC(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void fn_8019AE68(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8019AEBC(s32 arg0);

#pragma global_optimizer off
void fn_8019AEC4(void);
#pragma global_optimizer reset
M2C_UNK fn_8019AF78(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8019AFE0(s32 arg0, s32 arg1);

void fn_8019AFE8(s32 arg0, s32 arg1);

void * fn_8019AFF0(void *arg0, s32 arg1, s32 arg2);

void fn_8019B060(s32 arg0);

void fn_8019B1C4(void);

void fn_8019B20C(void);

void fn_8019B254(void);

#pragma push
#pragma auto_inline off
M2C_UNK fn_8019B2C4(void *arg0, s32 arg1);
#pragma pop

void fn_8019B310(void);

#pragma dont_inline on
M2C_UNK fn_8019B3C0(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8019B428(s32 arg0, s32 arg1);

void fn_8019B430(s32 arg0, s32 arg1);

#pragma global_optimizer off
void * fn_8019B438(void *arg0,void *arg1,void *arg2);
#pragma global_optimizer reset

void fn_8019B7E0(void *arg0);

void fn_8019B844(void *arg0);

#pragma push
#pragma opt_common_subs off
void fn_8019B858(void *arg0);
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
#pragma pop

void fn_8019C63C(void *arg0);

#pragma dont_inline on
void fn_8019C650(void *arg0);
#pragma dont_inline off

#pragma push
#pragma dont_inline on
void fn_8019C6E4(void);
#pragma pop
void fn_8019C71C(void *arg0);

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_801C2B50(void*);
#pragma optimization_level reset
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline off
extern "C" s32 fn_8019C804(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7);
#pragma exceptions on
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma global_optimizer off
void fn_8019CB10(void *arg0,s32 arg1);
#pragma global_optimizer reset

void fn_8019CDD4(void *arg0, s32 arg1);

void fn_8019CE94(void *arg0, f32 farg0, f32 farg1);

s32 fn_8019CEF0(void *arg0, s32 *arg1);

s32 fn_8019CF60(void *arg0, s32 *arg1);

#pragma dont_inline on
M2C_UNK fn_8019CFD0(s32 arg0, s32 arg1);

void fn_8019D038(s32 arg0, s32 arg1);

void fn_8019D040(s32 arg0);

#pragma cplusplus on
extern "C" void fn_8019D048(void *arg0);
#pragma cplusplus reset

void fn_8019D298(void *arg0);

#pragma cplusplus on
extern "C" void fn_8019D2FC(void *arg0);

extern "C" void fn_8019D3C4(void *arg0);

#pragma opt_strength_reduction reset
#pragma cplusplus reset
void fn_8019D67C(void *arg0);

void fn_8019D6BC(void);

void fn_8019D6C0(void);

void fn_8019D6C4(void *arg0);

void fn_8019D88C(void *arg0);

#pragma push
s32 fn_8019D96C(void);
#pragma pop
#pragma push
#pragma dont_inline off
void fn_8019DB58(void);
#pragma opt_common_subs off
typedef struct MemRegion19D {
    u32 addr;
    u32 size;
} MemRegion19D;

static inline u32 AllocRegion19D(MemRegion19D *r, u32 used) {
    u32 addr = 0;
    if (r->size != 0) addr = used;
    r->addr = addr;
    return used + ((r->size + 0x3F) & ~0x3F);
}



s32 fn_8019DBA8(s32 arg0);
#pragma opt_common_subs reset
#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_8019DEB4(void);
#pragma cplusplus reset
#pragma global_optimizer reset

void fn_8019DFC4(s32 arg0);

#pragma push
#pragma optimization_level 3
s32 fn_8019DFF8(void);
#pragma pop

void * fn_8019E080(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8019E148(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8019E1B0(void *arg0);

#pragma global_optimizer off
extern "C" void fn_8019E22C(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus reset

void fn_8019E5EC(void *arg0);

void fn_8019E6A8(void *arg0);

void fn_8019E710(void *arg0, s32 arg1, s32 arg2);

void fn_8019E74C(void *arg0, s32 arg1);

s32 fn_8019E7C8(void *arg0, s32 arg1);

void fn_8019E820(void *arg0);

void fn_8019E8A4(s32 arg0, s32 arg1);

void * fn_8019E8AC(void *arg0);

void fn_8019E91C(void *arg0);

void fn_8019E960(void *arg0);

void fn_8019EA28(void *arg0);

void fn_8019EE44(void *arg0);

void fn_8019EEA4(void *arg0);

void fn_8019EEBC(void *arg0);

void fn_8019EED4(void *arg0, f32 farg0);

void fn_8019EF2C(void *arg0, s32 arg1, f32 farg0);

void fn_8019EF7C(s32 arg0);

void fn_8019EF80(s32 arg0);

s32 fn_8019EF84(void *arg0);

s32 fn_8019EFE4(void *arg0);

void * fn_8019F038(void *arg0, s32 arg1);

void * fn_8019F090(void *arg0);

void * fn_8019F0FC(void *arg0, s32 arg1);

s32 fn_8019F184(void);

s32 fn_8019F1A4(void *arg0, u32 arg1);

s32 fn_8019F208(void *arg0, s32 arg1, s32 arg2);

s32 fn_8019F284(void *arg0, s32 arg1);

void * fn_8019F2E8(void *arg0, s32 arg1, s32 arg2);

s32 fn_8019F364(void *arg0, s32 arg1);

s32 fn_8019F3BC(void *arg0, s32 arg1);

s32 fn_8019F464(void *arg0, u32 arg1);

s32 fn_8019F4F0(void *arg0);

void fn_8019F588(s32 arg0, s32 arg1);

void * fn_8019F630(void *arg0, s32 arg1);

s32 fn_8019F648(void *arg0, u32 arg1);

void fn_8019F690(s32 arg0, void *arg1, s32 *arg2);

s32 fn_8019F8C0(void *arg0);

void * fn_8019F928(void *arg0, s32 arg1);

void fn_8019F978(void *arg0);

void fn_8019F990(void *arg0);

#pragma opt_propagation off
static inline void DrawFade8019F9F4(u32 color, s32 i, f32 z)
{
  M2C_UNK fn_8000FB90(s32);
  M2C_UNK fn_800B3E2C(void *, s32);
  void fn_80362410(void *, s32, s32);
  M2C_UNK fn_80362950(s32);
  M2C_UNK fn_80362980(s32);
  M2C_UNK fn_80362968(s32);
  M2C_UNK fn_8039E28C();
  extern s32 lbl_805709A0;
  DrawQuad v;
  f32 rect[4];
  f32 right, bottom, top, left;
  void *ctx;
  s32 mode;
  u32 old;
  u32 limit = 65536;
  fn_8000FB90(i);
  ctx = (void *) lbl_805709A0;
  fn_800B3E2C(rect, M2C_FIELD(ctx, s32 *, 0x28));
  top = rect[1];
  left = rect[0];
  bottom = rect[3];
  right = rect[2];
  M2C_FIELD((&v), f32 *, 0) = left;
  M2C_FIELD((&v), f32 *, 4) = top;
  M2C_FIELD((&v), f32 *, 8) = z;
  v.words[3] = color;
  M2C_FIELD((&v), f32 *, 16) = left;
  M2C_FIELD((&v), f32 *, 20) = bottom;
  M2C_FIELD((&v), f32 *, 24) = z;
  v.words[7] = color;
  M2C_FIELD((&v), f32 *, 32) = right;
  M2C_FIELD((&v), f32 *, 36) = top;
  M2C_FIELD((&v), f32 *, 40) = z;
  v.words[11] = color;
  M2C_FIELD((&v), f32 *, 48) = right;
  M2C_FIELD((&v), f32 *, 52) = bottom;
  M2C_FIELD((&v), f32 *, 56) = z;
  v.words[15] = color;
  old = M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u16 *, 0x42);
  if (old != 65535)
  {
    fn_80362BB0((s32) ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u16 *, 0x42) = limit - 1;
  }
  mode = M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), s8 *, 0x4c);
  if (mode != 3)
  {
    fn_80362BB0((s32) ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u8 *, 0x4c) = 3;
  }
  fn_80362950(lbl_805709A0);
  fn_80362980(lbl_805709A0);
  fn_8039E28C();
  fn_80362410(&v, 4, 1);
  fn_80362968(lbl_805709A0);
  if (mode != 3)
  {
    fn_80362BB0((s32) ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u8 *, 0x4c) = mode;
  }
  if (old != 65535)
  {
    fn_80362BB0((s32) ctx);
    M2C_FIELD((M2C_FIELD(ctx, void **, 0x120)), u16 *, 0x42) = old & (limit - 1);
  }
}

void fn_8019F9F4(u8 *p);
#pragma opt_propagation reset
void fn_8019FB7C(void *arg0);

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);

void * fn_8019FCAC(void *arg0, s32 arg1);

M2C_UNK fn_8019FD04(s32 arg0);

#pragma global_optimizer off
void * fn_8019FD64(void *arg0, s32 arg1);
#pragma global_optimizer reset
void fn_8019FE9C(void *arg0);

#pragma cplusplus on
extern "C" void fn_8019FEE4(void *arg0);
#pragma cplusplus reset

void fn_801A0048(void *arg0);

void fn_801A00E8(void);

void fn_801A010C(void *arg0);

void fn_801A030C(void);

void fn_801A0330(void *arg0);

void fn_801A03D4(void);

void fn_801A0400(void);

void fn_801A0404(void);

M2C_UNK fn_801A0408(s32 arg0, s32 arg1);

void fn_801A0470(s32 arg0, s32 arg1);

s32 * fn_801A0478(s32 arg0, s32 *arg1);

#pragma global_optimizer off
void * fn_801A04CC(void *arg0,void *arg1,void *arg2,u32 arg3,s32 arg4);
#pragma global_optimizer reset
void fn_801A0678(void *arg0);

void * fn_801A0684(void *arg0, s32 arg1);

void fn_801A06E0(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_800121FC(void *);
extern "C" void fn_801A0EB0(s32);
extern "C" void memset(void *, s32, u32);
extern "C" const char lbl_803C2BB0[];
extern "C" M2C_UNK fn_801A0730(s32 arg0);
#pragma cplusplus reset
void fn_801A0810(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void fn_801A0A54(void);

#pragma push
#pragma dont_inline off
#pragma auto_inline off
static inline s32 entryIsValid(u8 *entry) {
    if (M2C_FIELD(entry, u32 *, 8) == 0xFFFFFFFF && M2C_FIELD(entry, u32 *, 4) == 0) {
        return 0;
    }
    return 1;
}

#pragma push
#pragma opt_common_subs off
void fn_801A0A58(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus on
extern "C" M2C_UNK fn_801A0730(s32);
extern "C" void *fn_8000D224(s32, s32, const char *, s32);
extern "C" s32 fn_80012054(s32);
extern "C" s32 fn_800121E8();
extern "C" void *fn_8001787C(s32);
#pragma scheduling reset
#pragma opt_lifetimes on
#pragma push
#pragma scheduling 750
#pragma opt_common_subs off
extern "C" s32 fn_801A0B1C(void *arg0, s32 arg1);
#pragma pop
#pragma cplusplus reset

s32 fn_801A0BFC(void *arg0);

s32 fn_801A0C08(void *arg0);

s32 fn_801A0C20(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,f32 farg0);

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_801A0DC8(s32 arg0, s32 arg1);
#pragma use_lmw_stmw reset
#pragma pop

void fn_801A0E4C(s32 arg0, u32 arg1);

#pragma push
#pragma dont_inline on
void fn_801A0EB0(s32 arg0);

#pragma push
#pragma dont_inline on
s32 fn_801A0F20(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0);

#pragma push
#pragma dont_inline on
void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1);

void fn_801A10EC(s32 arg0, u32 arg1);

#pragma pop

#pragma pop

#pragma pop

#pragma pop

s32 fn_801A11C0(s32 arg0, s32 arg1);

void fn_801A1230(s32 arg0, u32 arg1);

s32 fn_801A1264(u8 *arg0);

s32 fn_801A1360(void *arg0, s32 arg1);

s32 fn_801A1444(const void *arg0, s32 arg1);

#pragma global_optimizer off
void * fn_801A150C(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" M2C_UNK fn_800121F0(s32);
extern "C" void fn_801A164C(void *arg0);
#pragma cplusplus reset

s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_801A1760(void *arg0, s32 arg1);

#pragma push
#pragma optimization_level 3
s32 fn_801A1818(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);
#pragma pop

#pragma push
#pragma dont_inline off
void fn_801A1880(s32 arg0);
#pragma push
#pragma scheduling 601
s32 fn_801A18C8(s32 arg0);
#pragma scheduling reset
#pragma pop
s32 fn_801A1918(s32 arg0, s32 arg1);

M2C_UNK fn_801A1998(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_801A1A00(s32 arg0);

void fn_801A1A08(s32 arg0, s32 arg1);

void fn_801A1A10(s32 arg0, s32 arg1);

void * fn_801A1A18(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
void * fn_801A1A9C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801A1B04(void *arg0);

#pragma cplusplus reset
void fn_801A1B70(void *arg0);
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
inline BOOL fn_801A1DEC_InRange(void *q) {
    void *r = M2C_FIELD(q, void **, 0x80);
    if (r == NULL) {
        return FALSE;
    }
    {
        BOOL f = FALSE;
        if ((u32) (M2C_FIELD(r, s32 *, 0x4C) - 5) <= 0xA) {
            f = TRUE;
        }
        return f;
    }
}

#pragma push
#pragma dont_inline off
extern "C" s32 fn_801A1DEC(void);
#pragma pop

extern "C" void fn_801A1F48(void);

extern "C" void fn_801A1FB8(void);

extern "C" s32 fn_801A2034(void);

#pragma cplusplus reset

s32 fn_801A20D0(void);

#pragma push
#pragma opt_common_subs off
s32 fn_801A216C(void);
#pragma pop

void fn_801A21C0(s32 arg0, s32 arg1);

void fn_801A21C8(void);

void fn_801A21CC(void);

s32 fn_801A21D0(s32 arg0);

void fn_801A2270(s32 arg0);

s32 fn_801A23B4(s32 arg0, s32 arg1);

void fn_801A23DC(s32 arg0,s32 arg1);

void fn_801A24E0(s32 arg0,s32 arg1);

void fn_801A25E4(void);

void * fn_801A25E8(void *arg0, s32 arg1);

void fn_801A263C(void *arg0);

void fn_801A267C(void *arg0);

void fn_801A26E4(void *arg0);

void fn_801A2734(void *arg0, s32 arg1, f32 farg0);

M2C_UNK fn_801A2748(void *arg0);

void * fn_801A277C(void *arg0, s32 arg1);

void * fn_801A27D4(void *arg0, s32 arg1);

void fn_801A2834(void *arg0);

void fn_801A286C(void *arg0);

s32 fn_801A29C0(void *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 fn_801A2A88(void *arg0, const char *arg1, s32 arg2, f32 farg0);

void fn_801A2B74(void *arg0);

void * fn_801A2BD0(void *arg0);

void fn_801A2C18(void *arg0);

#pragma cplusplus on
extern "C" void fn_801A2C50(void *arg0);

#pragma cplusplus on
extern "C" void fn_801A2FA0(void *,s32);
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma cplusplus on
extern "C" s32 fn_801A2CF0(void *arg0,s32 arg1,s32 arg2,f32 farg0);
#pragma dont_inline on
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_strength_reduction off
extern "C" s32 fn_801A2E48(void *arg0, const char *arg1, s32 arg2, f32 farg0);
#pragma opt_strength_reduction reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A2FA0(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801A302C(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A30D0(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void * fn_801A3140(void *arg0, s32 arg1);

void * fn_801A3198(void *arg0, s32 arg1);

#pragma global_optimizer off
void * fn_801A31F0(void *arg0,void *arg1,void *arg2,void *arg3);
#pragma dont_inline off
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" M2C_UNK fn_80174E6C(void *, s32);
extern "C" void * fn_801A3328(void *arg0, s32 arg1);

extern "C" void *fn_8000D760(M2C_UNK);
extern "C" void *fn_8036A790(void *);
extern "C" M2C_UNK fn_8036AE90(void *, s32);
extern "C" M2C_UNK fn_8036AEF4(void *, s32);
extern "C" M2C_UNK fn_8036AF20(void *, s32);
extern "C" s32 fn_801A33A8(void *arg0, void *arg1);

#pragma cplusplus on
extern "C" void fn_801A3434(u8 *arg0);

#pragma scheduling 750
extern "C" void * fn_801A3494(void *arg0,s32 arg1,s32 arg2,s32 arg3,void *arg4);
#pragma scheduling reset

extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" void fn_801A47CC(void *);
extern "C" void fn_801A3594(void *arg0);

#pragma cplusplus on
extern "C" f32 fn_80377D60(s32,s32,void*,void*);
extern "C" void fn_801B3054(void*,s32,s32);
extern "C" void fn_801A365C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A39A0(void *arg0);
#pragma dont_inline on
#pragma cplusplus reset

extern "C" M2C_UNK fn_80175CA0(s32, void *, s32, s32);
extern "C" void fn_801A3B08(void *arg0);

extern "C" void fn_801A3BC0(void *arg0);

extern "C" s32 fn_801BD9DC(void *, u8 *);
extern "C" s32 fn_801A3C64(void *arg0, u8 *arg1);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
s32 fn_801A3CE0(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_801A3D90(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_801A3E08(s32 arg0, s32 arg1);

static inline void *TableEntry801A3E10(void *obj, s32 off, u32 index) {
    void **table = M2C_FIELD(obj, void ***, off);
    if (table == NULL || index >= (u32) M2C_FIELD(obj, s32 *, off + 4)) return NULL;
    return M2C_FIELD(table, void **, index * 4);
}

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_common_subs off
void * fn_801A3E10(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#pragma pop

void fn_801A47CC(void *arg0);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_801B3BDC(void*);
extern "C" void fn_801B2E58(void*);
extern "C" void fn_801B2D40(void*);
extern "C" M2C_UNK fn_8000D82C(void*);
extern "C" M2C_UNK fn_8037D0E8(void*,s32);
extern "C" void fn_801A4820(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_80188764(void);
extern "C" s32 fn_801887C4(void);
extern "C" s32 fn_801B8144(void *, s32);
extern "C" Ret801C3E70 fn_801C3E70(void *);
extern "C" void fn_801A4B90(void *arg0);
#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus reset

void fn_801A54E8(void);

#pragma cplusplus on
extern "C" Ret801BC0DC fn_801BC0DC(void *);
extern "C" M2C_UNK fn_8036AF3C(s32, f32);
extern "C" M2C_UNK fn_8036AF68(s32, f32);
#pragma cplusplus on
extern "C" void fn_801A54EC(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void fn_801A5624(void *arg0);
#pragma pop

#pragma cplusplus reset
void fn_801A5778(void *arg0);

void fn_801A57C0(void);

#pragma push
#pragma opt_pointer_based_aliasing off
void fn_801A57C4(void *arg0);
#pragma pop
void fn_801A5B18(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0);

void *fn_801BAF78(void *, s32, s32, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3040(void *, s32, s32);

#pragma cplusplus on
#include "ActorSpawnVt.h"
extern "C" void fn_801A5B68(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_lmw_stmw on
s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

extern "C" M2C_UNK fn_8000ED4C(char *, ...);
extern "C" s32 fn_80142D94(void *, void *, void *, void *, s32, s32, f32);
extern "C" M2C_UNK fn_8016A040(void *, void *, void *);
extern "C" s32 fn_801CC868(s32, s32);
extern "C" f32 fn_8039E128(f32);
extern "C" s32 fn_801A60F4(void *arg0);

#pragma push
#pragma dont_inline on
#pragma opt_common_subs off
extern "C" s32 fn_801A62EC(void *__restrict arg0, void *__restrict arg1);
#pragma pop
extern "C" s32 fn_801CC084(s32);
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
extern "C" s32 fn_801A64EC(Arg801A64EC arg0, s32 arg1);
#pragma pop

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
s32 fn_801A672C(void *arg0);
#pragma pop
#pragma cplusplus on
extern "C" void fn_801A67E0(void *arg0);
#pragma cplusplus reset

s32 fn_801A6844(void *arg0);

s32 fn_801A6850(void *arg0);

void * fn_801A6888(void *arg0, s32 arg1, s32 arg2);

void fn_801A6914(void *arg0);

void fn_801A694C(void *arg0);

void fn_801A6A88(void *arg0);

void fn_801A6B88(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_8001BB14(s32);
extern "C" s32 fn_8001A024(void*,f32);
extern "C" void fn_8001AC78(void*,s32,s32,s32,s32,s32);
extern "C" void *fn_8000D760(s32);
extern "C" void fn_801A6D88(void*);
#pragma global_optimizer off
extern "C" void fn_801A6BC8(void *arg0,s32 arg1);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A6D88(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A6E38(void *arg0, s32 arg1);

#pragma dont_inline on
extern "C" void fn_801A6EDC(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus reset

s32 fn_801A6F24(void);

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
static inline void fn_801A6F84_rot(s32 *rot, const f32 *a) { fn_800B3EF0(rot, a[0], a[1], a[2]); }
void fn_801A6F84(void *arg0);

void fn_801A7298(void *arg0);

M2C_UNK fn_801A738C(void *arg0);

void fn_801A73D8(void);

static inline u16 fn_801A73DC_SwapDepth(void *vi, u16 value) {
    u16 old = M2C_FIELD(M2C_FIELD(vi, void **, 0x120), u16 *, 0x42);
    fn_80362BB0((s32)vi);
    M2C_FIELD(M2C_FIELD(vi, void **, 0x120), u16 *, 0x42) = value;
    return old;
}

#pragma push
void fn_801A73DC(void *arg0);
#pragma pop

M2C_UNK fn_801A77C0(void *arg0);

#pragma dont_inline on
void * fn_801A7824(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_801A788C(s32 arg0, s32 arg1);

void fn_801A7894(s32 arg0, s32 arg1);

s32 fn_801A789C(void *arg0);

s32 fn_801A78F0(void *arg0);

#pragma push
#pragma global_optimizer off
s32 fn_801A7A0C(void *arg0);

s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);

#pragma pop

#pragma cplusplus on
extern "C" s32 fn_801A7C78(void *arg0);
#pragma cplusplus reset
s32 fn_801A7D74(void *arg0, void *arg1);

s32 fn_801A7E28(void *arg0, void *arg1);

#pragma global_optimizer reset
s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_801C128C(void *);
extern "C" s32 fn_801699B4(s32);
extern "C" s32 fn_801A82DC(void *arg0);

#pragma use_lmw_stmw on
extern "C" s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2);
#pragma use_lmw_stmw reset

extern "C" void *fn_8019F630(void *, s32);
extern "C" s32 fn_80169A2C(s32, s32, s32);
extern "C" M2C_UNK fn_803A1240(struct Quat *, s32, s32);
extern "C" f32 fn_803A1194(struct Quat *);
extern "C" f32 fn_8039E128(f32);
extern "C" s32 fn_801A8578(void *arg0);

#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus reset
#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus reset
#pragma opt_lifetimes off
s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma dont_inline reset
s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus reset

s32 fn_801A8D50(void *arg0);

s32 fn_801A8DE0(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 TypeNear801A8EBC(void *cand) {
 return (u32)(M2C_FIELD(cand, s32 *, 0x94) - 3000) <= 4;
}

#pragma pop

void * fn_801A8EBC(s32 selfArg);

s32 fn_801A9228(s32 arg0);

void * fn_801A9248(void *arg0, s32 arg1, s32 arg2);

void fn_801A9444(void *arg0);

void fn_801A9494(void *arg0);

#pragma use_lmw_stmw on
void fn_801A9504(void *arg0, void *arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_801A94AC(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
void fn_801A9764(void *arg0, void *arg1);

#pragma use_lmw_stmw on
void fn_801A9790(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

void fn_801A9A14(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_801AA14C(void *arg0);
#pragma use_lmw_stmw reset

#pragma pop

void fn_801AA21C(void *arg0);

M2C_UNK fn_801AA2C8(void *arg0);

#pragma cplusplus on
extern "C" void fn_801AA414(void *arg0,s32 arg1);
#pragma cplusplus reset

void fn_801AA7DC(void *arg0,s32 arg1);

void * fn_801AAA24(void *arg0);

#pragma push
#pragma auto_inline off
void fn_801AAA58(void *arg0,void *arg1);

void fn_801AAAB8(void *arg0,u32 arg1);
#pragma dont_inline on

#pragma pop
void fn_801AABD8(void *arg0);

#pragma opt_loop_invariants reset
#pragma opt_loop_invariants reset
#pragma opt_loop_invariants reset
#pragma opt_loop_invariants reset
#pragma opt_loop_invariants reset
#pragma opt_loop_invariants reset
#pragma opt_loop_invariants reset
#pragma opt_loop_invariants reset
#pragma opt_loop_invariants off
void fn_801AAC28(void *arg0);
#pragma opt_loop_invariants reset

void fn_801AAE50(void *arg0);

void fn_801AAF1C(void *arg0);

void fn_801AB02C(void);

void fn_801AB030(void *arg0);

void fn_801AB0F0(void *arg0);

#pragma dont_inline on
void * fn_801AB174(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_801AB1DC(s32 arg0, s32 arg1);

void fn_801AB1E4(s32 arg0, u32 arg1);

#pragma global_optimizer off
s32 fn_801AB1EC(void *arg0, void *arg1);
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);
#pragma push
#pragma auto_inline off
extern "C" void fn_801AB3E8(s32 arg0);
#pragma pop
#pragma cplusplus reset

void fn_801AB468(void *arg0);

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
#pragma auto_inline off
#pragma opt_register_coloring off
void fn_801AB478(s32 self);
#pragma pop


#pragma push
#pragma auto_inline off
M2C_UNK fn_801AB808(void *arg0);
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK fn_801AB88C(void *arg0, s32 arg1);

void fn_801AB8CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer off
void fn_801ABB94(void *arg0);
#pragma global_optimizer reset
static inline s32 StageType_ABF18(void) {
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
void *table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
s32 *entry;
if(table)entry=(s32*)(M2C_FIELD(table,s32*,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C);else entry=0;
if(entry)return *entry;
return 0;
}
#pragma global_optimizer off
void fn_801ABF18(void *arg0, void *arg1);
#pragma global_optimizer reset

s32 fn_801AC0AC(void *arg0, void *arg1);

#pragma global_optimizer off
#pragma scheduling on
s32 fn_801AC2D0(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma scheduling reset
#pragma global_optimizer reset
void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);

void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2);

void fn_801AC52C(void *arg0);

#pragma global_optimizer on
void fn_801AC5E4(void *arg0);
#pragma global_optimizer reset

#pragma dont_inline on
void * fn_801AC848(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_801AC8B0(s32 arg0, s32 arg1);

void fn_801AC8B8(s32 arg0, s32 arg1);

static inline void SyncFromSrcAC8C0(void *arg0) {
    void *src = M2C_FIELD(arg0, void **, 0x240);
    M2C_FIELD(arg0, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0x18);
    M2C_FIELD(arg0, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 0x1C);
    M2C_FIELD(arg0, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0xEC) = M2C_FIELD(src, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0xF0) = M2C_FIELD(src, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0xF4) = M2C_FIELD(src, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0xF8) = M2C_FIELD(src, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
}

#pragma push
#pragma scheduling 604
#pragma opt_lifetimes off
void * fn_801AC8C0(void *arg0, void *arg1, void *arg2, u32 arg3, void *arg4);
#pragma pop

M2C_UNK fn_801AC9B4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801ACA64(ActorVt *arg0);
#pragma cplusplus reset

void fn_801ACACC(void *arg0);

void fn_801ACB40(void);

void fn_801ACB44(void *arg0);

s32 fn_801ACB50(void *arg0,void *arg1);

void fn_801ACBC8(void *arg0);

#pragma push
#pragma opt_common_subs off
void fn_801ACBDC(void *arg0);
#pragma pop
void fn_801ACE48(void *arg0);

void fn_801ACEB4(void *arg0, void *arg1);

#pragma push
#pragma opt_common_subs off
#pragma opt_strength_reduction off
s32 fn_801ACF80(void *arg0);
#pragma pop
static inline void *fn_801AD110_Find(void *mgr, s32 id) {
    u32 index;
    u32 offset;
    void *p;
    for (index = 0, offset = 0; index < M2C_FIELD(mgr, u32 *, 0xB7C); offset += 16, index++) {
        p = M2C_FIELD(mgr, void **, 0xB80);
        if (id == M2C_FIELD(p, s32 *, offset)) return (u8 *)p + index * 16;
    }
    return NULL;
}

static inline void *fn_801AD110_GetAt(void *list, u32 i) {
    if (M2C_FIELD(list, void **, 0x38) == NULL || i >= M2C_FIELD(list, u32 *, 0x3C)) {
        return NULL;
    }
    return ((void **) M2C_FIELD(list, void **, 0x38))[i];
}

void * fn_801AD110(u8 *arg0);

#pragma cplusplus on
extern "C" void fn_801AD310(void *arg0);

static inline u8 *FindStageEntryB_801AD3F0(void *t, u32 count, s32 key) {
    u32 i;
    for (i = 0; i < count; i++) {
        u8 *base = M2C_FIELD(t, u8 **, 0xB80);
        if (*(s32 *)(base + i * 16) == key) return base + i * 16;
    }
    return 0;
}
static inline u32 StageEntryCountB_801AD3F0(void *t, u32 count, s32 innerKey) {
    u8 *e = FindStageEntryB_801AD3F0(t, count, innerKey);
    return e ? M2C_FIELD(e, u32 *, 4) : 0;
}
static inline u32 *StageEntryListB_801AD3F0(void *t, u32 count, s32 innerKey) {
    u8 *e = FindStageEntryB_801AD3F0(t, count, innerKey);
    return e ? M2C_FIELD(e, u32 **, 8) : 0;
}
static inline s32 StageListIndexOf_801AD3F0(u32 *list, u32 n, u32 key) {
    s32 i;
    for (i = 0; i < n; list++, i++) if (key == *list) return i;

    return -1;
}
#pragma opt_common_subs off
extern "C" void fn_801AD3F0(void *arg0, s32 arg1);
#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" void fn_801ADA10(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

void fn_801ADCD4(void);

s32 fn_801ADCD8(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000ED4C(char *, ...);
extern "C" void *fn_801AC8C0(void *, void *, void *, u32, void *);
extern "C" void fn_801ADDAC(void *arg0);
#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_801ADF3C(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_801ADFA8(void);

void fn_801ADFAC(void);

void fn_801ADFB0(void);

#pragma dont_inline on
M2C_UNK fn_801ADFB4(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_801AE02C(s32 arg0, s32 arg1);

void fn_801AE034(s32 arg0, s32 arg1);

void fn_801AE03C(s32 arg0, s32 arg1);

void fn_801AE044(s32 arg0, s32 arg1);

void * fn_801AE04C(void *arg0);

#pragma global_optimizer off
void fn_801AE0DC(void *arg0);
#pragma global_optimizer reset
void fn_801AE478(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
s32 fn_801AE55C(void *arg0);
#pragma pop

void fn_801AE640(void *arg0);

void fn_801AE6F4(void *arg0);

extern u8 lbl_804069E0[];
void * fn_801AE7A8(void *arg0);


void fn_801AE7EC(void *arg0);
void * fn_801AE838(void *arg0, void *arg1);

void fn_801AE8A8(void *arg0);

#pragma global_optimizer off
void fn_801AE8E8(void *arg0);
#pragma global_optimizer reset
M2C_UNK fn_801AEB78(void *arg0);

M2C_UNK fn_801AEC50(void *arg0, void *arg1, void *arg2);

extern u8 lbl_80406940[];
void * fn_801AED48(void *arg0);

void fn_801AED8C(void *arg0);

void * fn_801AEE0C(void *arg0, void *arg1);

void fn_801AEE68(s32 arg0);

#pragma global_optimizer off
#pragma dont_inline off
void fn_801AEE9C(void *arg0);
#pragma global_optimizer reset

void fn_801AF258(s32 arg0, s32 arg1);

static inline void *GetUnk88Checked(void *mgr) {
    return mgr != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
}

#pragma push
#pragma opt_common_subs off
void fn_801AF384(s32 arg0, s32 arg1);
#pragma pop

extern void *lbl_8056FF88;

#pragma push
#pragma opt_common_subs off
void fn_801AF46C(void);
#pragma pop
M2C_UNK fn_801AF4D0(s32 arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801AF53C(s32 arg0, s32 arg1);

#pragma dont_inline on
void * fn_801AF5A8(void *arg0, s32 arg1);

#pragma dont_inline on
void * fn_801AF614(void *arg0, s32 arg1);

#pragma dont_inline on
void * fn_801AF680(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_801AF6EC(s32 arg0, s32 arg1);

void fn_801AF6F4(s32 arg0);

void fn_801AF6FC(s32 arg0, s32 arg1);

void fn_801AF704(s32 arg0, s32 arg1);

void fn_801AF70C(s32 arg0, s32 arg1);

void fn_801AF714(s32 arg0, s32 arg1);

void fn_801AF71C(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
void * fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);
#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling 750
void * fn_801AF86C(void *arg0, s32 arg1, s32 arg2, f32 farg0);
#pragma pop

void fn_801AF97C(void *arg0, s32 arg1);

#pragma push
#pragma opt_lifetimes off
M2C_UNK fn_801AFA4C(void *arg0);
#pragma pop
void fn_801AFC94(void *arg0);

void fn_801AFCEC(void *arg0);

#pragma opt_common_subs off
#pragma global_optimizer on
#pragma opt_common_subs off
f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_801B05AC(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma opt_common_subs reset
void fn_801B0EA0(u8 *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma opt_strength_reduction off
s32 fn_801B1148(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_strength_reduction reset
void fn_801B1968(void *arg0);

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
void fn_801B1B48(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4);
#pragma pop

void fn_801B27DC(void *arg0, s32 arg1);

void fn_801B28A4(void *arg0);

void fn_801B2934(void *arg0, void *arg1);

#pragma global_optimizer off
void fn_801B2B30(void *arg0);
#pragma global_optimizer reset
s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2);

s32 fn_801B2D10(void *arg0, s32 arg1);

void fn_801B2D40(void *arg0);

s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2);

void fn_801B2E58(void *arg0);

EmbeddedAt14 * fn_801B2EB4(EmbeddedAt14 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma auto_inline off
void * fn_801B2FA4(void *arg0, s32 arg1);
#pragma pop

void fn_801B3040(void *arg0, s32 arg1, s32 arg2);

void fn_801B3054(void *arg0, s32 arg1, s32 arg2);

void fn_801B3068(void *arg0, s32 arg1);

#pragma global_optimizer off
void fn_801B3080(void *arg0, f32 delta);
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_801B33BC(void *arg0, f32 farg0);
#pragma global_optimizer reset
void fn_801B354C(void *arg0);

void fn_801B3608(void *arg0, s32 arg1);

void fn_801B3630(void *arg0, s32 arg1);

void fn_801B3644(s32 arg0, s32 arg1, s32 arg2);

void fn_801B3670(void *arg0);

void fn_801B3680(void *arg0, s32 arg1);

s32 fn_801B3688(const void *arg0, s32 arg1);

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer on
extern "C" void * fn_801B3780(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma dont_inline on
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void * fn_801B38B0(void *arg0, void *arg1, s32 arg2, void *arg3);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" u32 fn_8000FCE0(void);
extern "C" M2C_UNK fn_8000FB90(M2C_UNK);
extern "C" void fn_801B39C0(void *arg0, s32 arg1);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
extern "C" void fn_801B3B30(void *arg0, void *arg1);
#pragma use_lmw_stmw reset

extern "C" void fn_801B3BDC(void *arg0);

#pragma cplusplus on
extern "C" void fn_801B3080(void *,f32);
extern "C" s32 fn_8001B544(void *);
#pragma cplusplus on
#pragma opt_lifetimes off
extern "C" void fn_801B3C70(void *arg0,s32 arg1);
#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes off
extern "C" M2C_UNK fn_801B3DF0(void *arg0);
#pragma pop
#pragma cplusplus reset
extern "C" void fn_801B3F3C(void *arg0);
#pragma cplusplus on
extern "C" void fn_801B3F7C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
extern "C" M2C_UNK fn_801B3FF8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801B4074(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern "C" void fn_801B4100(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_801B417C(void *arg0, s32 arg1);

void fn_801B41DC(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801B4214(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_801B424C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma use_lmw_stmw on
void fn_801B42C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void * fn_801B4334(void *arg0, s32 arg1);

void * fn_801B437C(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801B43D8(void *arg0, s32 arg1);
#pragma cplusplus reset

void fn_801B444C(void *arg0, s32 arg1, f32 farg0);

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_801B447C(void *arg0,void *arg1,Vec4Copy *out,const Vec4Copy *pos);

s32 fn_801B46F8(void *arg0, void *arg1);

#pragma global_optimizer reset
#pragma dont_inline on
#pragma push
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_propagation off
void * fn_801B49EC(void *arg0);
#pragma pop

void * fn_801B4B28(void *arg0, s32 arg1);

s32 fn_801B4B80(s32 arg0, s32 arg1);

u64 fn_803AD5E0(s32, s32);
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void Seek801B4C0C(u8 *obj, s32 src) {
    Word801CE w;
    w.v = M2C_FIELD(obj, Word801CE *, 0x14).v = fn_803AD5E0(src, 0);
}
static inline void SeekHi801B4C0C(u8 *obj, s32 src) {
    Word801CE w;
    u64 r = fn_803AD5E0(src, 0);
    w.i.lo = (s32)r;
    M2C_FIELD(obj, Word801CE *, 0x14).i.lo = w.i.lo;
    w.i.hi = (s32)(r >> 32);
    M2C_FIELD(obj, Word801CE *, 0x14).i.hi = w.i.hi;
}
#define SEEKW801B4C0C(w, obj, src) { (w).v = fn_803AD5E0((src), 0); M2C_FIELD(obj, Word801CE *, 0x14).i.lo = (w).i.lo; M2C_FIELD(obj, Word801CE *, 0x14).i.hi = (w).i.hi; }
static inline void SeekLo801B4C0C(u8 *obj, s32 src) {
    Word801CE w;
    w.v = fn_803AD5E0(src, 0);
    M2C_FIELD(obj, Word801CE *, 0x14).i.lo = w.i.lo;
    M2C_FIELD(obj, Word801CE *, 0x14).i.hi = w.i.hi;
}
static inline void SeekS801B4C0C(u8 *obj, s32 src) {
    Word801CE w;
    w.v = fn_803AD5E0(src, 0);
    M2C_FIELD(obj, Word801CE *, 0x14) = w;
}
#pragma pop

#pragma cplusplus on
extern "C" s32 fn_801CD99C(void *);
extern "C" f32 fn_801CD9C0(void *);
extern "C" void fn_801CD9E8(void *, f32 *);
extern "C" void fn_801CDA38(void *, f32 *);
extern "C" void fn_801CDB44(void *, f32 *);
extern "C" void fn_801CDB94(void *, f32 *);
#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
s32 fn_801B4C0C(s32 object, void *arg1);
#pragma scheduling reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer on
void * fn_801B5E54(void *arg0, void *arg1);

void fn_801B5FE4(void *arg0);

s32 fn_801B6EE0(void *);
void fn_801B7178(void *);
void fn_801B6D88(void *,u32,s32,s32);
static inline void SetBar801B618C(DrawQuad *v, f32 x0, f32 y0, f32 x1, f32 y1, f32 z, u32 c0, u32 c1) {
M2C_FIELD(v,f32*,0)=x0;M2C_FIELD(v,f32*,4)=y0;M2C_FIELD(v,f32*,8)=z;v->words[3]=c0;
M2C_FIELD(v,f32*,16)=x0;M2C_FIELD(v,f32*,20)=y1;M2C_FIELD(v,f32*,24)=z;v->words[7]=c0;
M2C_FIELD(v,f32*,32)=x1;M2C_FIELD(v,f32*,36)=y0;M2C_FIELD(v,f32*,40)=z;v->words[11]=c1;
M2C_FIELD(v,f32*,48)=x1;M2C_FIELD(v,f32*,52)=y1;M2C_FIELD(v,f32*,56)=z;v->words[15]=c1;
}
#pragma opt_common_subs off
void fn_801B618C(void *arg0);
#pragma opt_common_subs reset
s32 fn_801B69D8(void *arg0);

s32 fn_801B6A84(void *arg0);

void fn_801B6AAC(void *arg0);

void fn_801B6AB8(void *arg0);

void fn_801B6AC4(void *arg0);

void fn_801B6AD0(void *arg0);

void fn_801B6ADC(void *arg0, s32 arg1, f32 farg0);

#pragma global_optimizer off
void fn_801B6B1C(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset
void fn_801B6CA4(void *arg0, s32 arg1, s32 arg2);

void fn_801B6D88(void *arg0,u32 arg1,s32 arg2,s32 arg3);
#pragma dont_inline on

#pragma global_optimizer off
s32 fn_801B6EE0(void *arg0);
#pragma global_optimizer reset
#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_801B7178(void *arg0);
#pragma pop
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline on
M2C_UNK fn_801B73A0(s32 arg0, s32 arg1);

void fn_801B7408(s32 arg0, s32 arg1);

#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation on
void fn_801B7410(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline reset
s32 fn_801B7A40(void *arg0,s32 arg1);

static inline void Vec4Set_801B7C8C(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0]=x; v[1]=y; v[2]=z; v[3]=w; }

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
void fn_801B7C8C(s32 arg);
#pragma pop

#pragma global_optimizer off
s32 fn_801B8144(void *arg0, s32 arg1);

s32 fn_801B8264(void *arg0, s32 arg1, void *arg2);

#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation on
#pragma dont_inline off
void fn_801B8538(s32 arg0);
#pragma dont_inline on
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" s32 fn_801B9138(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);
#pragma cplusplus reset
#pragma global_optimizer reset
void * fn_801B99F0(void *arg0, s32 arg1);

void * fn_801B9A90(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801B9B68(s32 arg0);
#pragma dont_inline on
#pragma cplusplus reset
#pragma cplusplus on
extern "C" void fn_801B9C84(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801B9D28(s32 arg0, void *arg1);

#pragma cplusplus on
extern "C" void fn_801B9DB8(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_801B9E30(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_801B9E38(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_80020690(s32,s32,s32);
extern "C" s32 fn_800B065C(s32);
extern "C" void *fn_800BE474(void *,u32);
extern "C" void fn_80354900(s64);
extern "C" s32 fn_801CD344(Arg801CD344, s32);
#pragma cplusplus off
s32 fn_800116AC();
#pragma cplusplus reset
extern "C" void *fn_8001787C(s32);
extern "C" void *fn_801CC8E8(void *, void *, const char *, s32);
extern "C" void fn_801CCE20(void *, s32, s32);
extern "C" s32 fn_80188810(void);
extern "C" void fn_801BACF8(void *);
extern "C" M2C_UNK fn_801BAA1C(void *);
extern "C" s32 fn_801BA7E0(void *, void *);
extern "C" void *fn_801B3700(void *, void *, s32, s32);
extern "C" f32 fn_80381560(s32);
extern "C" s32 fn_801CC084(s32);
extern "C" s32 fn_80007BA4(s32);
extern "C" s32 fn_8019F8C0(void *);
extern "C" s32 fn_801A2CF0(void *, s32, s32, f32);
static inline s32 Actor_LowRatio2(void *p) {
extern const f32 lbl_80573768, lbl_80573764;
s32 n=M2C_FIELD(p,s16*,0x6C);
s32 value;
f32 max, ratio;
if(n<1)return 0;
value=M2C_FIELD(p,s16*,0x6E);
max=fn_80381560(n);
ratio=fn_80381560(value)/max;
if(ratio>lbl_80573768)ratio=lbl_80573768;
if(ratio<lbl_80573764)ratio=lbl_80573764;
return ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0xA8);
}
extern "C" void fn_801B9ECC(void *arg0);

#pragma dont_inline off
#pragma inline_depth 8
extern "C" void fn_801BA068(void *arg0);
#pragma dont_inline reset
#pragma inline_depth reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_801BA644(void);

void fn_801BA648(void *arg0);

s32 fn_801BA7E0(void *arg0, void *arg1);

s32 fn_801BA994(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" M2C_UNK fn_801BAA1C(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801BAAD8(void *arg0);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8001B480(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801BAA1C(void *);
extern "C" void fn_801BACF8(void *arg0);

extern "C" void fn_801BADA4(void *arg0,s32 arg1);

#pragma cplusplus reset

M2C_UNK fn_801BAF00(s32 arg0, s32 arg1);

void fn_801BAF68(s32 arg0, s32 arg1);

void fn_801BAF70(s32 arg0, s32 arg1);

void * fn_801BAF78(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma scheduling on
#pragma opt_propagation off
s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);
#pragma pop

void fn_801BBE88(void *arg0);

f32 fn_801BC04C(const void *arg0);

#pragma global_optimizer off
#pragma opt_strength_reduction off
void fn_801BC0DC(void *arg0);
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma push
#pragma optimization_level 3
Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1);
#pragma pop

void fn_801BC388(void *arg0, s32 arg1);

void fn_801BC3E8(void);

void fn_801BC3EC(void *arg0);

#pragma push
#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_propagation off
#pragma opt_common_subs off
void fn_801BC4F8(void *arg0);
#pragma pop

#pragma cplusplus off
void fn_801BCCA0(void *arg0);
#pragma cplusplus reset

void fn_801BCD00(void);

#pragma cplusplus off
void fn_801BCD04(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801BCD70(void *arg0);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_801BCDCC(void *arg0);
#pragma global_optimizer reset

void fn_801BCFC8(void);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_801BCFD8(ActorVt *arg0);

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_801CBF44(void *);
extern "C" void fn_801B41DC(void *, s32);
extern "C" void fn_801BD03C(void *arg0);
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

void fn_801BD0B4(void *arg0);

#pragma cplusplus on
extern "C" void fn_801B4214(void *, s32);
extern "C" void fn_801BD0D4(void *arg0);
#pragma cplusplus reset

void fn_801BD144(void *arg0);

void fn_801BD148(void *arg0);

void fn_801BD164(void *arg0);

void fn_801BD21C(s32 arg0);

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
s32 fn_801BD224(void *arg0);
#pragma pop

#pragma cplusplus on
extern "C" void fn_801B3B30(void *, void *);
extern "C" void fn_801BD2D4(void *arg0);
#pragma cplusplus reset

s32 fn_801BD37C(void *arg0);

#pragma push
#pragma global_optimizer off
void fn_801BD3B4(void *arg0, s32 arg1);
#pragma pop

#pragma opt_common_subs off


void fn_801BD6F0(void *arg0);
#pragma opt_common_subs reset
s32 fn_801BD820(void *arg0);

void fn_801BD8C8(void *arg0);

void fn_801BD908(void *arg0, s32 arg1);

void fn_801BD9C4(void *arg0);

#pragma global_optimizer off
s32 fn_801BD9DC(void *arg0, u8 *arg1);

s32 fn_801BDD0C(void *arg0, void *arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer reset

#pragma push
#pragma opt_dead_code off
s32 fn_801BE074(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma opt_dead_code reset
#pragma pop
void fn_801BE0F0(void *arg0, s32 arg1);

void fn_801BE14C(void *arg0, s32 arg1, f32 farg0);

void fn_801BE1A8(void *arg0, s32 arg1, f32 farg0, f32 farg1);

M2C_UNK fn_801BE204(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK fn_801BE2D0(void *arg0);

void fn_801BE33C(s32 arg0);

M2C_UNK fn_801BE340(void *arg0);

void fn_801BE378(void *arg0);

void fn_801BE380(s32 arg0);

void fn_801BE388(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801BE438(void *arg0, void *arg1);

extern "C" void fn_8039E528(f32 *, void *);
extern "C" void fn_801BE51C(void *arg0);

#pragma cplusplus reset
s32 fn_801BE694(void *arg0, void *arg1);

#pragma push
#pragma cplusplus on
#pragma dont_inline off
extern "C" void fn_801BE6E0(ActorVt *arg0);

#pragma cplusplus on
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *);
extern "C" void fn_801BE754(ActorVt *arg0);

extern "C" void fn_801BE824(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_801BEBE8(void *);
extern "C" void fn_801BE980(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma pop
s32 fn_801BEBE8(void *arg0);

s32 fn_801BECA8(void *arg0);

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
s16 fn_801BEDF0(void *arg0, f32 *arg1);
#pragma pop

#pragma cplusplus reset

s32 fn_801BF10C(void *arg0);

#pragma dont_inline off
#pragma opt_common_subs off
M2C_UNK fn_801BF154(u8 *arg0);
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" void fn_801BF250(void *arg0);
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma global_optimizer reset

void fn_801BFB38(void *arg0);

#pragma opt_propagation off
void fn_801BFC14(s32 arg0);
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
#pragma opt_propagation reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_801BFED8(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
extern "C" s32 fn_801BFF68(void *arg0, s32 arg1);

#pragma dont_inline off
#pragma auto_inline off
#pragma dont_inline off
#pragma auto_inline off
#pragma dont_inline off
#pragma auto_inline off
extern "C" void fn_801BFFF8(void *arg0);

#pragma cplusplus off
void fn_801C01AC(void *arg0);

void fn_801C0258(void *arg0);

#pragma cplusplus reset
extern "C" M2C_UNK fn_8036B39C(void *, f32);
extern "C" f32 fn_80381588(u32);
extern "C" void fn_801C02F0(void *arg0, s32 arg1);

#pragma cplusplus reset

void fn_801C0370(void *arg0);

typedef struct {
    u32 pad : 24;
    u32 hi : 4;
    u32 lo : 4;
} Bits;
#pragma cplusplus on
extern "C" s32 fn_801C03C4(void *arg0);
#pragma cplusplus reset


#pragma opt_lifetimes off
s32 fn_801C0458(void *arg0, void *arg1);
#pragma opt_lifetimes reset

#pragma push
#pragma dont_inline off
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma pop
#pragma cplusplus on
extern "C" Ret801C548C fn_801C548C(Arg801C548C);
extern "C" void fn_801C06D0(ActorVt *arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_801CC50C(void *,s32,s32 *);
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *actor);

extern "C" void fn_801CC49C(void *, s32 *);
extern "C" s32 lbl_8056FF6C;
extern "C" void fn_801C0A04(void *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off
s32 fn_801C0B18(const void *arg0);
#pragma pop

#pragma push
#pragma dont_inline off
s32 fn_801C0B58(void *arg0);
#pragma push
#pragma dont_inline off
s32 fn_801C0BD0(void *arg0);
#pragma pop
s32 fn_801C0C48(void *arg0);

void fn_801C0CC0(void *arg0);

s32 fn_801C0EEC(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset
s32 fn_801C1074(void *arg0, void *arg1);

#pragma pop
s32 fn_801C113C(void *);

s32 * fn_801C116C(void *arg0);

s32 fn_801C1198(void *arg0);

s32 fn_801C11E8(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801C123C(void *arg0);
#pragma cplusplus reset

s32 fn_801C128C(void *arg0);

void fn_801C12AC(void *arg0);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_801C13A8(void *arg0);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" s32 fn_801BFF68(void *, s32);
extern "C" void fn_801C16CC(ActorVt *arg0, s32 arg1);

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" s32 fn_801C173C(void *object);
void fn_801C19C8(void *arg0, s32 arg1);

#pragma dont_inline on
M2C_UNK fn_801C19FC(s32 arg0);

#pragma global_optimizer reset
#pragma cplusplus reset
s32 fn_801C1A10(void *arg0);

s32 fn_801C1A50(void *arg0, s32 arg1);

s32 fn_801C1B48(void *arg0);

#pragma dont_inline off
s32 fn_801C1BB8(void *arg0);

f32 fn_801C1BFC(void *arg0);

u32 fn_801C1CD4(void *arg0, void *arg1);

#pragma global_optimizer off
void * fn_801C1D1C(void *arg0,s32 arg1,void *arg2);
#pragma global_optimizer reset
void fn_801C1F98(void *arg0);

void fn_801C1FEC(s32 arg0);

void fn_801C20F4(void *arg0);

void fn_801C21A0(void *arg0);

void fn_801C220C(void *arg0);

#pragma opt_lifetimes off
void fn_801C2254(void *arg0);
#pragma opt_lifetimes reset

#pragma dont_inline on
void fn_801C2348(void *arg0);

#pragma push
#pragma opt_propagation off
void fn_801C23DC(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline off
void fn_801C2630(void *arg0);
#pragma pop

s32 fn_801C2730(void *arg0,s32 arg1);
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

#pragma dont_inline off
s32 fn_801C29B0(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK fn_80164050(s32);
extern "C" void fn_801C2DEC(s32);
extern "C" M2C_UNK fn_8016C368(s32);
extern "C" M2C_UNK fn_801C2A04(s32 arg0);
#pragma cplusplus reset

void fn_801C2AEC(void *arg0, const void *arg1);

#pragma global_optimizer off
s32 fn_801C2B50(void *arg0);
#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void fn_8037EEDC(void *, s32, s32);
extern "C" void fn_801C2DEC(s32 arg0);
#pragma cplusplus reset

void fn_801C2F74(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_800A6B68(void *,s32,s32);
extern "C" M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern "C" void fn_8016FB80(s32);
#pragma cplusplus on
extern "C" void fn_801C2FA8(void *arg0,s32 arg1,s32 arg2);
#pragma opt_strength_reduction off
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset
void fn_801C319C(void *arg0);
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_801C2FA8(void *,s32,s32);
extern "C" M2C_UNK fn_801C6614(void *);
#pragma push
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void fn_801C3378(void *arg0);
#pragma pop
#pragma cplusplus off
VisibilityUpdateReturn fn_801C355C(void *arg0);
#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

M2C_UNK fn_801C3858(void *arg0);

void fn_801C3994(void *arg0, f32 farg0, f32 farg1);

#pragma global_optimizer off
void * fn_801C39F0(void *arg0, s32 arg1, u32 arg2, s32 arg3, const Vec4Copy *arg4, const Vec4Copy *arg5, s32 arg6);
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

f32 fn_801C3C78(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7);

#pragma push
#pragma opt_common_subs on
Ret801C3E70 fn_801C3E70(void *arg0);
#pragma pop
s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2);
#pragma use_lmw_stmw reset

void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma dont_inline on

#pragma pop

s32 fn_801C4220(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801C4258(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_801C42F8(void *arg0, u8 *arg1);

#pragma push
#pragma opt_lifetimes off
extern "C" s32 fn_801C43D8(s32 arg0, void *data);
#pragma pop

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" void fn_801C4808(void *arg0);
#pragma opt_lifetimes on

#pragma push
#pragma cplusplus on
extern "C" void *fn_801CE0D8(void);
#pragma push
#pragma cplusplus on
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_lifetimes on
extern "C" void fn_801C4BD0(void *arg0, u32 arg1);
#pragma opt_lifetimes reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

extern "C" s32 fn_803767F0(void *,void *);
extern "C" s32 fn_80377264(void *,void *);
#pragma use_lmw_stmw on
#pragma opt_propagation reset
#pragma push
#pragma opt_lifetimes off
#pragma always_inline on
extern "C" void fn_801C548C(Arg801C548C arg0);
#pragma pop
#pragma cplusplus on
extern "C" s32 fn_801C55D4(void *arg0);
#pragma cplusplus reset
extern "C" void fn_801C577C(void *arg0);
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

s32 fn_801C5910(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_801C5960(void *arg0);
#pragma cplusplus off
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

void fn_801C5D58(void);

void fn_801C5D5C(void *arg0, s32 arg1);

void fn_801C5E74(void *arg0);

void fn_801C5EE0(void);

#pragma global_optimizer off
void fn_801C5EE4(void *arg0);
void fn_801C5FF8(void);
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma peephole reset

void fn_801C6014(void *arg0);

void fn_801C602C(void *arg0);

void fn_801C6048(void);

void fn_801C604C(void);

void fn_801C6050(void *arg0);

void fn_801C6060(void *arg0);

#pragma push
#pragma opt_common_subs off
void fn_801C6070(void *arg0);
#pragma pop
M2C_UNK fn_801C612C(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_801C6194(s32 arg0, s32 arg1);

void fn_801C619C(s32 arg0, s32 arg1);

void * fn_801C61A4(void *arg0, s32 arg1);

void fn_801C6278(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801C8B90(void *);
extern "C" void fn_801C62B0(void *arg0);

#pragma push
#pragma dont_inline on
extern "C" void fn_801C6308(void *arg0);
#pragma pop

#pragma cplusplus reset

void fn_801C6584(void *arg0);

void fn_801C659C(void *arg0);

void fn_801C65B4(void *arg0);

s32 fn_801C65F4(void *arg0);

void fn_801C6608(void *arg0);

#pragma push
#pragma dont_inline on
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
s32 fn_801C6614(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

#pragma push
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma dont_inline on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma push
#pragma opt_lifetimes off
extern "C" s32 fn_801C6B74(void *arg0);
#pragma cplusplus off
#pragma pop
#pragma cplusplus off

#pragma push
#pragma cplusplus on
extern "C" void fn_801C6F0C(void *arg0);
#pragma pop

#pragma pop

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_801C7A68(void *arg0,u32 arg1,u32 arg2,s32 arg3);
s32 fn_801C7B98(void *arg0,s16 arg1,s16 arg2,s32 arg3);

#pragma global_optimizer off
s32 fn_801C7CC8(void *arg0,void *arg1,s32 arg2);
#pragma dont_inline on
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma global_optimizer reset
extern "C" M2C_UNK fn_801C7F0C(ActorVt *, s32);
#pragma cplusplus on
#pragma optimization_level 0
extern "C" void fn_801C7EB0(ActorVt *arg0, s32 arg1);
#pragma optimization_level reset

extern "C" void *fn_80146298(void*,void*,void*);
extern "C" void *fn_8014642C(void*,void*,void*);
extern "C" void *fn_80146690(void*,void*,void*);
extern "C" void *fn_80146C80(void*,void*,void*);
extern "C" void *fn_80146E14(void*,void*,void*);
extern "C" void *fn_80146FA8(void*,void*,void*);
extern "C" void *fn_80147138(void*,void*,void*);
extern "C" void *fn_801472CC(void*,void*,void*);
extern "C" M2C_UNK fn_801C7F0C(ActorVt *arg0,s32 arg1);

extern "C" s32 fn_801C8110(void *arg0, s32 arg1);

extern "C" s16 fn_801C8284(void *arg0, s32 arg1);

extern "C" s32 fn_80142D30(void *, s32, s32);
static inline void *CellAt801C8958(void *map, s32 x, s32 y) {
 s32 idx = fn_80142D30(map,x,y);
 void *cell;
 if (idx < 0 || idx >= M2C_FIELD(map,s32*,0x48)) cell = NULL;
 else cell = (u8*)M2C_FIELD(map,void**,0x4C)+idx*16;
 return cell;
}
extern "C" void *fn_80145C34(void *, void *);
extern "C" s32 fn_80145D54(void *, s32, s32);

typedef struct TileSearchC835C { u8 pad[0x4C]; void *actor; s32 unk50; void *map; void *path; } TileSearchC835C;
extern "C" void fn_801428B4(void *,s16 *,s16 *,void *);
extern "C" f64 fn_80223EB0(f64);
extern "C" M2C_UNK fn_80142AF8(s32,s32,s16,s16,M2C_UNK);
extern "C" M2C_UNK fn_801C8B90(void *);
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
#pragma dont_inline off
#pragma opt_propagation off
typedef struct { u8 pad0[0x48]; s32 unk48; void *unk4C; u8 pad50[4]; f32 unk54; u8 pad58[0x1C]; f32 unk74; s16 unk78; s16 unk7A; s32 unk7C; } TileMapC835C;
#pragma dont_inline off
extern "C" s32 fn_801C835C(TileSearchC835C *arg0, void *arg1, s32 arg2);
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma opt_propagation reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma opt_propagation reset


#pragma use_lmw_stmw on
extern "C" s32 fn_801C8958(void *arg0, s16 arg1, s16 arg2);
#pragma use_lmw_stmw reset

#pragma cplusplus reset
extern "C" M2C_UNK fn_801C8B90(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_801C8BE8(void *arg0, s32 arg1);

s32 fn_801C8C84(void *arg0, s32 arg1);

void fn_801C8D20(s32 arg0);

#pragma push
#pragma opt_common_subs off
Ret801C8D28 fn_801C8D28(void *arg0);

#pragma dont_inline off
M2C_UNK fn_801C8F18(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma global_optimizer off
void fn_801C92AC(void *actor,void *movement);
#pragma pop

#pragma dont_inline reset

#pragma pop
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma opt_reorder off
extern "C" s32 fn_801C9A28(void *actor, void *pointArg, void *dirArg);
#pragma cplusplus off
#pragma cplusplus off
#pragma push
#pragma opt_common_subs off
s32 fn_801CA40C(const void *arg0, const f32 *arg1);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction);

void fn_801CAC58(void *arg0);

s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
s32 fn_801CB5FC(void *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);
#pragma pop

#pragma global_optimizer reset

#pragma opt_common_subs off
void fn_801CBC9C(void *arg0, const void *arg1);

void fn_801CBD98(void *arg0);

#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" M2C_UNK fn_801BFED8(void *, s32);
extern "C" void fn_801CBE8C(void *arg0);
#pragma cplusplus reset

void fn_801CBF44(void *arg0);

void fn_801CBFB4(void *arg0);

void fn_801CC03C(void *arg0, s32 arg1);

#pragma use_lmw_stmw off
void fn_801CC49C(void *arg0, s32 *arg1);

#pragma use_lmw_stmw on
M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2);
#pragma use_lmw_stmw reset

void fn_8019ECE0(void *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 fn_801CC084(s32 arg0);

s32 fn_801CC6C0(s32 arg0);

static inline s32 IdInMaskRange(s32 id) {
    u32 ofs = id - 0x2713;
    s32 ret = 0;

    if (ofs < 0xF && ((1U << ofs) & 0x4009)) {
        ret = 1;
    }
    return ret;
}

static inline s32 IdInLowRange(s32 id) {
    s32 ret = 1;

    if ((u32) (id - 0xBB8) > 1 && IdInMaskRange(id) == 0) {
        ret = 0;
    }
    return ret;
}

s32 fn_801CC724(s32 arg0);

#pragma opt_propagation off
s32 fn_801CC804(s32 arg0);
#pragma opt_propagation reset
s32 fn_801CC868(s32 arg0, s32 arg1);

void * fn_801CC8E8(void *arg0, void *arg1, const char *arg2, s32 arg3);

#pragma cplusplus on
extern "C" void fn_801CC9F0(void *arg0);

#pragma cplusplus on
extern "C" s32 fn_801CCA8C(void *arg0);

#pragma cplusplus on
extern "C" void fn_801CCB74(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_801CCE20(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" s32 fn_8037A394(void *);
extern "C" void fn_8037A420(void *);
extern "C" void fn_8037A444(void *,s32,s32,s32);
extern "C" s32 fn_8037A468(void *);
extern "C" s32 fn_8037D194(void *,s32);
extern "C" s32 fn_8037D2CC(s32,s32,s32);
extern "C" void fn_801CCE4C(void *arg0,s32 arg1,s32 arg2);
#pragma cplusplus reset

void * fn_801CCF5C(void *arg0, s32 arg1);

s32 fn_801CCFB4(void *arg0, u32 arg1);

char * fn_801CD08C(s32 arg0);

char * fn_801CD0D8(u32 arg0);

char * fn_801CD188(s32 arg0);

char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);

char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);

#pragma opt_aliasing on
static inline s32 fn_801CD344_GetName(const void *obj, u8 idx, s32 which) {
    void *table = M2C_FIELD(obj, void **, 0x18);
    if (table == 0 || idx >= M2C_FIELD(table, u8 *, 0xC)) return 0;
    return M2C_FIELD(table, s32 **, which)[idx];
}

#pragma dont_inline off
s32 fn_801CD344(Arg801CD344 arg0, s32 arg1);
#pragma opt_aliasing reset
char * fn_801CD488(s32 arg0);

char * fn_801CD534(s32 arg0, s32 arg1);

char * fn_801CD584(s32 arg0);

s32 fn_801CD5D4(void);

char * fn_801CD5DC(s32 arg0, s32 arg1);

void * fn_801CD6E4(void *arg0);

M2C_UNK fn_801CD74C(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
M2C_UNK fn_801CD7AC(void *arg0);
#pragma pop

#pragma auto_inline off
#pragma global_optimizer off
u64 fn_801CD824(void *arg0, const void *arg1);
#pragma global_optimizer reset
#pragma auto_inline reset
s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2);

s32 fn_801CD99C(void *arg0);

f32 fn_801CD9C0(void *arg0);

void fn_801CD9E8(void *arg0, f32 *arg1);

void fn_801CDA38(void *arg0, f32 *arg1);

void fn_801CDAA4(void *arg0, s32 *arg1);

void fn_801CDB44(void *arg0, f32 *arg1);

void fn_801CDB94(void *arg0, f32 *arg1);

void fn_801CDBF4(void *arg0, f32 *arg1);

u32 fn_801CDC78(void *arg0);

f32 fn_801CDCD0(void *arg0);

void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_801CDF04(s32 arg0, f32 arg1);

void fn_801CDF8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

void fn_801CE010(void *arg0, s32 arg1);

void fn_801CE068(void *arg0, s32 arg1);

void * fn_801CE0D8(void);

f32 fn_801CE0E4(f32 farg0, f32 farg1);

f32 fn_801CE0F4(f32 farg0, f32 farg1);

void * fn_801CE104(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_801CE1C4(void *arg0, s32 arg1);

void fn_801CE230(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_80010E90(s32, s32);
extern "C" void fn_801CE254(void *arg0);

extern "C" M2C_UNK fn_801CE2F8(void *arg0);

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
void * fn_801CE4B4(void *arg0, u32 arg1);
#pragma pop
void * fn_801CE4DC(void *arg0, s32 arg1);

void fn_801CE564(void *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2);

s32 fn_801CE60C(void *arg0, s32 arg1, s32 arg2, void *arg3);
#pragma opt_lifetimes reset

f32 fn_801CEB3C(s32 arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" s32 fn_800AC080(void);
extern "C" s32 fn_80010E2C(s32, s32);
extern "C" s32 fn_800AC05C(void *);
extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" M2C_UNK fn_803AD26C(void *);
extern "C" M2C_UNK fn_803AD27C(void *, s32);
extern "C" M2C_UNK fn_801CE2F8(void *);
extern "C" void fn_801CEC60(void *arg0);

#pragma cplusplus reset
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_801CED8C(void *arg0);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma cplusplus on

extern "C" void fn_801CEF94(void *arg0, f32 *arg1, const f32 *arg2, s32 arg3);

extern "C" f32 fn_801CF128(void *arg0,u32 arg1,s32 arg2);

#pragma cplusplus reset
void * fn_801CF340(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset

void * fn_801CF410(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801CF47C(void *arg0, void *arg1);
#pragma cplusplus reset

void fn_801CF53C(void *arg0);

#pragma global_optimizer off
void fn_801CF5A4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset
void fn_801CFAAC(void *arg0);

void fn_801CFC7C(void *arg0);

#pragma optimization_level 2
void fn_801CFE44(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma optimization_level reset
#pragma global_optimizer reset
void fn_801CFFB0(void *arg0, s32 arg1, f32 farg0);

void fn_801CFFDC(s32 arg0, s32 arg1);

M2C_UNK fn_801CFFEC(s32 arg0,s32 arg1);

#pragma cplusplus off
void * fn_801D0128(void *arg0, M2C_UNK arg1);

#pragma cplusplus off
void * fn_801D0194(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
void fn_801D020C(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_80011F78(s32);
extern "C" M2C_UNK fn_801D3028();
extern "C" void *fn_80095D1C(s32);
extern "C" M2C_UNK fn_801D0244(void *arg0);
#pragma cplusplus reset

void fn_801D062C(void *arg0);

void fn_801D06F0(void *arg0);
#pragma dont_inline on

s32 fn_801D082C(void *arg0);

void fn_801D0B54(PosVelObj *self);

#pragma pop

f32 fn_801D0C38(void *arg0);

s32 fn_801D0C5C(void *arg0);

void fn_801D0C90(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void fn_801D0E9C(void *arg0);

void fn_801D0EE4(void *arg0);

#pragma push
#pragma dont_inline on
void fn_801D0F50(void *arg0);

#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma scheduling 604
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma cplusplus on
#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma always_inline on
void *fn_800CC838(void *, s32, s32);
static inline void *MakeNode_801D0FF0(void *mem, void *owner) {
    s32 kind = 4;
    if (M2C_FIELD(owner, u32 *, 4) & 0x800) {
        kind = 5;
    }
    return fn_800CC838(mem, (s32)owner, kind);
}
#pragma pop
#pragma dont_inline off
extern "C" void fn_801D0FF0(void *arg0);
#pragma cplusplus off
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma scheduling reset

#pragma global_optimizer reset
void fn_801D1618(void *arg0);
void fn_801D1A60(void *arg0);
#pragma cplusplus reset

#pragma pop
extern u8 lbl_80406B44[];
extern f32 lbl_805736C4, lbl_805736C8;
s32 fn_801CC1D4(s32 arg0);
#pragma dont_inline off
#pragma global_optimizer off
s32 fn_801D0330(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 *arg4);
#pragma cplusplus on
#pragma cplusplus reset
 #pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_80188C68(void *arg0) {
    s32 fn_801A60F4();
    s32 fn_801A6850();
    void fn_80189340(void *);
    void fn_80189900(void *);
    void fn_80189BD0(void *);
    void fn_80189C38(void *);
    void fn_80189EBC(void *);
    s32 fn_80188764();
    s32 fn_801B3688(void *, s32);
    void fn_801B3A84(void *, s32);
    void fn_801BE1A8(void *, s32, f32, f32);
    void fn_801BE378(void *, s32, s32, s32, s32, f32);
    void fn_801BE6E0(void *);
    void fn_801BE980(void *);
    void fn_801BFC14(void *);
    void fn_801C2F74(void *);
    void fn_801C2FA8(void *, s32, s32);
    Ret801C3E70 fn_801C3E70(void *);
    s32 fn_801C4220(void *);
    void fn_801CAC58(void *);
    void fn_801CBE8C(void *);
    void fn_8019FC44(s32, s32, f32);
    extern void *lbl_8056FF40;
    extern void *lbl_8056FF88;
    extern void *lbl_80570010;
    extern const f32 lbl_80573320;
    extern const f32 lbl_80573324;
    extern const f32 lbl_80573328;
    extern const f32 lbl_8057332C;
    extern const f32 lbl_80573330;
    extern s32 lbl_805738F8;
    void *r3;
    void *r31;
    s32 r0;

    fn_803ABC60();
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 3)) {
        switch (M2C_FIELD(arg0, s32 *, 0x60)) {
        case 0:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3D4) == 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3D4) = fn_801A60F4();
                if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x3D4) == 0) {
                    fn_801BE378(arg0, 5, 0, 0, 0, lbl_80573320);
                    return;
                }
            }
            if (fn_801A6850() != 0) {
                fn_80189340(arg0);
                r3 = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(r3, u32 *, 0xAC) & 0x20) {
                    M2C_FIELD(arg0, s32 *, 0x60) = 3;
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
            } else break;
            /* fall through */
        case 1:
            fn_80189900(arg0);
            M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
            /* fall through */
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x84) == 0 && !(M2C_FIELD(arg0, u32 *, 0x48) & 0x11) &&
                M2C_FIELD(arg0, s32 *, 0x64) == 1) {
                r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                if (M2C_FIELD(r3, f32 *, 0x64) >= lbl_80573324) {
                    fn_801BE1A8(M2C_FIELD(arg0, void **, 0x4C), 0x17, lbl_80573320, lbl_80573328);
                    M2C_FIELD(arg0, s32 *, 0x84) = 1;
                }
            }
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                r0 = 0;
            } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (r0 != 0) {
                fn_80189BD0(arg0);
                fn_801BE1A8(M2C_FIELD(arg0, void **, 0x4C), 0x17, lbl_80573320, lbl_80573328);
                if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
                    r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                    M2C_FIELD(r3, f32 *, 0x64) = lbl_8057332C;
                } else {
                    r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                    M2C_FIELD(r3, f32 *, 0x64) = lbl_80573330;
                }
                if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
                    fn_801BE6E0(M2C_FIELD(arg0, void **, 0x4C));
                    M2C_FIELD(arg0, s32 *, 0x60) = 5;
                    return;
                }
                if (M2C_FIELD(arg0, void **, 0x80) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x60) = 5;
                    return;
                }
                if (M2C_FIELD(arg0, s32 *, 0x64) != M2C_FIELD(arg0, s32 *, 0x68)) {
                    fn_8019FC44(lbl_805738F8, 1, lbl_80573320);
                    M2C_FIELD(arg0, s32 *, 0x60) = 6;
                    return;
                }
                fn_8019FC44(lbl_805738F8, 1, lbl_80573320);
                M2C_FIELD(arg0, s32 *, 0x60) = 3;
                return;
            }
            if (fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x6C)) != 0) {
                fn_80189BD0(arg0);
                if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
                    fn_801BE6E0(M2C_FIELD(arg0, void **, 0x4C));
                    M2C_FIELD(arg0, s32 *, 0x60) = 5;
                    return;
                }
                if (M2C_FIELD(arg0, void **, 0x80) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x60) = 5;
                    return;
                }
                fn_8019FC44(lbl_805738F8, 1, lbl_80573320);
                if (M2C_FIELD(arg0, s32 *, 0x64) == M2C_FIELD(arg0, s32 *, 0x68)) {
                    M2C_FIELD(arg0, s32 *, 0x60) = 3;
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0x60) = 6;
                return;
            }
            break;
        case 3:
            if (M2C_FIELD(arg0, s32 *, 0x78) >= 0) {
                if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
                    r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                    if (M2C_FIELD(r3, f32 *, 0x64) < lbl_8057332C) break;
                    goto advance3;
                } else {
                    r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                    if (M2C_FIELD(r3, f32 *, 0x64) < lbl_80573330) break;
                }
            }
advance3:
            fn_80189C38(arg0);
            M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
            /* fall through */
        case 4:
            if (lbl_8056FF40 == 0 || fn_80188764() == 0) {
                r0 = 0;
            } else r0 = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x200020) != 0;
            if (r0 != 0) {
                fn_80189EBC(arg0);
                M2C_FIELD(arg0, s32 *, 0x60) = 5;
                return;
            }
            if (fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x74)) != 0) {
                fn_80189EBC(arg0);
                M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
            } else break;
            /* fall through */
        case 5:
            r31 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
            if (M2C_FIELD(arg0, void **, 0x80) == 0 && M2C_FIELD(arg0, s32 *, 0x88) == 0) {
                r3 = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(r3, f32 *, 0xBC) = M2C_FIELD(r3, f32 *, 0x474);
                M2C_FIELD(r3, f32 *, 0xC0) = M2C_FIELD(r3, f32 *, 0x478);
                M2C_FIELD(r3, f32 *, 0xC4) = M2C_FIELD(r3, f32 *, 0x47C);
                M2C_FIELD(r3, f32 *, 0xC8) = M2C_FIELD(r3, f32 *, 0x480);
                M2C_FIELD(r3, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(r3, u32 *, 0xB0) |= 0x40;
                r3 = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(r3, s32 *, 0xEC) = M2C_FIELD(r3, s32 *, 0x484);
                M2C_FIELD(r3, s32 *, 0xF0) = M2C_FIELD(r3, s32 *, 0x488);
                M2C_FIELD(r3, s32 *, 0xF4) = M2C_FIELD(r3, s32 *, 0x48C);
                M2C_FIELD(r3, s32 *, 0xF8) = M2C_FIELD(r3, s32 *, 0x490);
                M2C_FIELD(r3, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(r3, u32 *, 0xB0) |= 0x40;
                fn_801CAC58(M2C_FIELD(arg0, void **, 0x4C));
                fn_801CBE8C(M2C_FIELD(arg0, void **, 0x4C));
            }
            fn_801C3E70(r31);
            M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x4A);
            if (lbl_80570010 != 0) M2C_FIELD(lbl_80570010, u32 *, 0x58) &= ~2;
            fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x6C));
            fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x74));
            if (M2C_FIELD(arg0, void **, 0x80) != 0) {
                r3 = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(r3, u32 *, 0xAC) |= 0x10;
                r3 = M2C_FIELD(arg0, void **, 0x4C);
                M2C_FIELD(r3, u32 *, 0xAC) |= 0x20;
                if (lbl_80570010 != 0) M2C_FIELD(lbl_80570010, u32 *, 0x58) |= 8;
                fn_801BE980(M2C_FIELD(arg0, void **, 0x4C));
                fn_801C2F74(r31);
                r3 = M2C_FIELD(arg0, void **, 0x80);
                fn_801C2FA8(r31, M2C_FIELD(r3, s32 *, 0x90), 0);
            } else if (M2C_FIELD(arg0, void **, 0x80) == 0 && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xAC) & 0x10)) {
                fn_801BE378(arg0, 6, 0, 0, 0, lbl_80573320);
            } else if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
                fn_801BE378(arg0, 5, 0, 0, 0, lbl_80573320);
            } else {
                fn_801BFC14(M2C_FIELD(arg0, void **, 0x4C));
            }
            break;
        case 6:
            r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
            if (fn_801C4220(r3) != 0 && fn_801B3688(M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, s32 *, 0x6C)) != 0) {
                r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                M2C_FIELD(r3, u32 *, 4) &= 0xFFFFFFFB;
            }
            break;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { s32 v[4]; } Q4;
#pragma opt_common_subs off
extern "C" void fn_8018F1C8(void *arg0) {
    void fn_8019EF7C();
    s32 fn_801CC084(s32);
    s32 fn_801C113C(void *);
    void fn_801C8D28(void *);
    void fn_8039E2A8(s32, s32, void *);
    M2C_UNK fn_8039E270(void *, s32);
    void fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E9C0(s32, s32, s32);
    M2C_UNK fn_801C8F18(void *);
    s32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    void fn_801C0370(void *);
    void fn_801C3994(void *, f32, f32);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    VisibilityUpdateReturn fn_801C355C();
    s32 *fn_801C116C(void *);
    void fn_80186400(void *, f32, f32);
    void fn_801C19C8(void *, s32);
    void fn_801AFCEC(void *);
    extern void *lbl_8056FFC8;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    extern s32 lbl_8056FF68;
    extern const f32 lbl_805733B8;
    extern const f32 lbl_805733C8;
    extern const f32 lbl_805733D0;
    u8 *r28;
    u8 *r30;
    u8 *r31;
    u8 *r3;
    s32 r4;
    s32 r5;
    u8 *obj;
    u8 *src;
    u8 *m;
    Q4 d, b, a, c;
    u32 cond;

    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733B8;
    ((ActorVt *)arg0)->v27();
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x35);
    ((void (*)(void *))fn_8019EF7C)(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    if ((cond = (u32)__cntlzw(fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94))) >> 5) &&
        (cond = (u32)__cntlzw(fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) - 1) >> 5)) {
        r28 = M2C_FIELD(lbl_8056FFBC, u8 **, 0xBB4);
        r31 = M2C_FIELD(r28, u8 **, 0x46C);
        if (r31 != 0) {
            fn_801C8D28(r31);
            src = r31 + 0x150;
        } else {
            fn_801C8D28(r28);
            src = r28 + 0x150;
        }
        if (M2C_FIELD(r28, s32 *, 0x184) != 0) {
            fn_8039E2A8((s32)(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150), (s32)src, M2C_FIELD(r28, void **, 0x184));
        } else {
            fn_8039E270(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, (s32)src);
        }
        if (M2C_FIELD(arg0, void **, 0x84) == 0 || M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 4) != 0) {
            m = M2C_FIELD(r28, u8 **, 0x238);
            ((void (*)(void *, void *, void *))fn_803A11D0)(&a, m + 0x2B8, m + 0x2C8);
            b = a;
            ((void (*)(void *, void *, f32))fn_803A12B0)(&c, &b, lbl_805733D0);
            d = c;
            fn_8039E338(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, &d);
        }
        if (M2C_FIELD(arg0, void **, 0x84) != 0) {
            fn_8039E338(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, M2C_FIELD(arg0, u8 **, 0x84) + 8);
            fn_8039E9C0((s32)(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150), (s32)(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150), M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x18));
            fn_801C8F18(M2C_FIELD(arg0, void **, 0x4C));
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xA4) &= 0xFDFFFFFF;
    }
    if ((cond = (u32)__cntlzw(fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) - 1) >> 5)) {
        r3 = M2C_FIELD(arg0, u8 **, 0x4C);
        r31 = M2C_FIELD(r3, u8 **, 0x46C);
        r28 = M2C_FIELD(lbl_8056FFBC, u8 **, 0xBB4);
        r31 = r31 != 0 ? r31 : r3;
        if (!(cond = (u32)__cntlzw(fn_801CC084(M2C_FIELD(r28, s32 *, 0x94)) - 3) >> 5) ||
            (M2C_FIELD(r28, s32 *, 0x94) >= 0x7D0 && M2C_FIELD(r28, s32 *, 0x94) < 0x7DA)) {
            r30 = (u8 *)fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), Actor_SubResource(M2C_FIELD(arg0, void **, 0x4C), 0x21), 0x21, 1);
            r3 = M2C_FIELD(arg0, u8 **, 0x4C);
            if (M2C_FIELD(r3, void **, 0x21C) == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if ((u32)r5 >= M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
                else r4 = (s32)(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), u8 **, 0x1C) + r5 * 0xC);
                if (r4 != 0) {
                    if (M2C_FIELD((void *)r4, u8 *, 9) <= 1) r4 = 0;
                    else r4 = M2C_FIELD((void *)r4, s32 *, 4) + 0xC;
                } else r4 = 0;
            }
            r28 = (u8 *)fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (void *)r4, 0x21, 0);
        } else {
            M2C_FIELD(r28, u32 *, 0xB0) |= 0x04000000;
            fn_801C0370(r28);
            r3 = M2C_FIELD(arg0, u8 **, 0x4C);
            if (M2C_FIELD(r3, void **, 0x21C) == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if ((u32)r5 >= M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
                else r4 = (s32)(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), u8 **, 0x1C) + r5 * 0xC);
                if (r4 != 0) {
                    if (M2C_FIELD((void *)r4, u8 *, 9) <= 2) r4 = 0;
                    else r4 = M2C_FIELD((void *)r4, s32 *, 4) + 0x18;
                } else r4 = 0;
            }
            r30 = (u8 *)fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (void *)r4, 0x21, 1);
            r3 = M2C_FIELD(arg0, u8 **, 0x4C);
            if (M2C_FIELD(r3, void **, 0x21C) == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if ((u32)r5 >= M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
                else r4 = (s32)(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), u8 **, 0x1C) + r5 * 0xC);
                if (r4 != 0) {
                    if (M2C_FIELD((void *)r4, u8 *, 9) <= 3) r4 = 0;
                    else r4 = M2C_FIELD((void *)r4, s32 *, 4) + 0x24;
                } else r4 = 0;
            }
            r28 = (u8 *)fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (void *)r4, 0x21, 0);
        }
        if (r30 != 0) fn_801B3040(r30, (s32)M2C_FIELD(r31, void **, 0x90), -1);
        if (r28 != 0) fn_801B3040(r28, (s32)M2C_FIELD(r31, void **, 0x90), -1);
    }
    fn_801C3994(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0, lbl_805733C8, lbl_805733B8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0xB0) &= ~1;
    fn_801B1148((s32)M2C_FIELD(arg0, void **, 0x4C), 0x21, 0, -1);
    ((void (*)(void *))fn_801C355C)(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
    if (*fn_801C116C(M2C_FIELD(arg0, void **, 0x4C)) != 2 ||
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0x7D0 ||
        M2C_FIELD((void*)lbl_8056FF68,s32*,0) == 9) {
        fn_80186400(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : 0, lbl_805733C8, lbl_805733B8);
    }
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11) && M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
        ((ActorVt *)M2C_FIELD(arg0, void **, 0x4C))->v44(0x15, 1, -1);
    }
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x101)) {
        fn_801C19C8(M2C_FIELD(arg0, void **, 0x4C), 0x10);
    }
    ((ActorVt *)arg0)->v30();
    fn_801AFCEC(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
    ((ActorVt *)arg0)->v28();
}
#pragma opt_common_subs reset
#pragma cplusplus reset