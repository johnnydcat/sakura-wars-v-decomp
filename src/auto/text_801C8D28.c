/* Functions from 0x801C8D28 to 0x801CDA38, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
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
/* first declared in a C region of the file this was cut from: keeps C linkage */
M2C_UNK fn_800AF6DC(void *, s32, s32);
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
static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }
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


void fn_801836DC(s32 arg0);

void fn_801836E4(s32 arg0);

#pragma global_optimizer on
#pragma opt_common_subs off
void * fn_801836EC(void *arg0, s32 arg1, void *arg2);
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_800A40AC(void *, s32);
extern "C" void fn_80184870(void *);
extern "C" void fn_80184BB8(void *);
extern "C" void fn_80184358(void *);
extern "C" void fn_80184194(void *);
extern "C" M2C_UNK fn_8037D388(s32,s32,s32);
extern "C" void fn_80183A30(void *arg0);

#pragma cplusplus reset
void fn_80183BF4(Scene83BF4 *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

void fn_80183F94(void *arg0);

void fn_80183FB8(void *arg0);

s32 fn_8018401C(void *arg0,s32 arg1);

void fn_80184194(void *arg0);

void fn_8018420C(void *arg0);

s32 fn_80184268(void *arg0, s32 arg1, s32 arg2);

void fn_80184358(void *arg0);

#pragma push
#pragma global_optimizer off
void fn_80184408(void *arg0, u32 arg1);
#pragma pop
void fn_80184590(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" void fn_8019AA9C(void *);
extern "C" s32 fn_8036C3A0(void);
extern "C" s32 fn_803738B4(void);
extern "C" void fn_801846FC(void *arg0);
#pragma cplusplus reset

void fn_80184870(void *arg0);

#pragma dont_inline on
M2C_UNK fn_801848C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 arg5);
#pragma dont_inline off

s32 fn_80184964(void *arg0, s32 arg1, s32 arg2);

void fn_801849A0(void *arg0);

void fn_801849BC(void *arg0, s32 arg1);

s32 fn_80184A00(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80184AB8(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma auto_inline off
void fn_80184B1C(s32 arg0, s32 arg1, s32 arg2);

void fn_80184BB8(void *arg0);

#pragma pop

void fn_80184C18(s32 arg0, s32 arg1, s32 arg2, f32 arg3);

void fn_80184C34(s32 arg0);

s32 fn_80184C40(void *arg0, s32 arg1);

void fn_80184E94(void *arg0, void *arg1);

#pragma dont_inline on
M2C_UNK fn_80185004(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8018506C(s32 arg0, s32 arg1);

void fn_80185074(s32 arg0, u32 arg1);

void * fn_8018507C(void *arg0, s32 arg1, s32 arg2);

void fn_8018519C(void *arg0);

#pragma global_optimizer off
void fn_801851E8(void *arg0);
#pragma global_optimizer reset
void fn_80185388(void *arg0);

#pragma cplusplus reset
void fn_801853FC(void *arg0);
void fn_80185554(void *arg0);

void fn_801855E0(void *arg0);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_loop_invariants off
s32 fn_80185888(void *arg0, s32 arg1);
#pragma pop

s32 fn_80185F50(void *arg0);

s32 fn_80185FC4(void *arg0, s32 arg1);

#pragma scheduling 604
void fn_8018609C(s32 arg0);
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
#pragma scheduling reset
void fn_801863A4(void *arg0, u32 arg1);

#pragma push
#pragma auto_inline off
void fn_80186400(void *arg0, f32 farg0, f32 farg1);
#pragma pop

#pragma cplusplus on
extern "C" void fn_8018645C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_80186504(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" s32 fn_801865A8(void *arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset

extern "C" s32 fn_80186608(void *arg0, s32 arg1);

extern "C" s32 fn_8018667C(void *arg0, s32 arg1);

extern "C" s32 fn_801866F0(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_80186764(void *arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
s32 fn_801867D0(void *arg0, s32 *arg1);
#pragma pop

#pragma push
#pragma auto_inline off
s32 fn_801867E0(void *arg0, s32 *arg1);

#pragma cplusplus on
extern "C" void fn_801867F0(void *arg0);

extern "C" void fn_801868B0(void *arg0);

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801869F4(void *arg0);

extern "C" void fn_80186AA4(s32 arg0);
#pragma dont_inline on

#pragma cplusplus on
extern "C" void fn_80186BEC(void *arg0);

extern "C" void fn_80186CA0(s32 arg0);
#pragma dont_inline on

#pragma cplusplus on
extern "C" void fn_80186E04(void *arg0);

extern "C" void fn_80186EC0(void *arg0);

extern "C" void fn_80186FD8(void *arg0);

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
void fn_8018719C(void *arg0);

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_8018727C(void *arg0);

#pragma opt_lifetimes off
void fn_801872F0(void *arg0);
#pragma opt_lifetimes reset

#pragma pop

void fn_801873F0(void *arg0);

void fn_8018747C(void *arg0);

#pragma dont_inline on
void fn_80187508(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8018754C(s32 arg0);

void fn_80187580(s32 arg0);

void fn_801875B4(void);

void fn_801875B8(void *arg0);

#pragma dont_inline on
void fn_801875BC(void *arg0);

#pragma dont_inline on
M2C_UNK fn_8018769C(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_80187704(s32 arg0, s32 arg1);

void fn_8018770C(s32 arg0, s32 arg1);

void * fn_80187714(void *arg0, s32 arg1);

#pragma dont_inline on
void * fn_80187768(void *arg0, s32 arg1);

#pragma global_optimizer off
s32 fn_801877E8(void *arg0);
#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" M2C_UNK fn_80187980(void *arg0);

#pragma use_lmw_stmw on
extern "C" VOID fn_80187A18(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
extern "C" void fn_80187B08(void *arg0);

#pragma use_lmw_stmw off
#pragma global_optimizer off
extern "C" void fn_80187BE0(void *arg0);
#pragma cplusplus reset
void fn_80187CE8(s32, s32);
#pragma global_optimizer on
#pragma dont_inline off
void fn_80187CE8(s32 arg0, s32 arg1);

void * fn_80187CF0(void *arg0,void *arg1,void *arg2);

#pragma cplusplus on
extern "C" void fn_80187F24(void *arg0);
#pragma cplusplus reset

void fn_80187FA8(void *arg0);

void fn_80188088(void *arg0);

#pragma push
#pragma auto_inline off
void fn_801880A0(void *arg0, u32 arg1);

#pragma opt_strength_reduction off
void fn_80188148(void *arg0);

#pragma global_optimizer off
void fn_801882C0(void *arg0);
#pragma global_optimizer reset

#pragma push
#pragma auto_inline off
s32 fn_80188764(void);
#pragma pop

s32 fn_801887C4(void);

s32 fn_80188810(void);

s32 fn_801888A0(void);

#pragma dont_inline on
M2C_UNK fn_801888C0(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_80188928(s32 arg0, s32 arg1);

void fn_80188930(s32 arg0, u32 arg1);

void * fn_80188938(void *arg0);

void fn_80188A04(void *arg0);

#pragma cplusplus on
extern "C" void fn_80188A50(void *arg0);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_80188B44(void *arg0);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

void fn_801892E8(s32 arg0);
#pragma opt_dead_code off
void fn_80189314(void *arg0);
#pragma opt_dead_code reset

#pragma use_lmw_stmw on
void fn_80189340(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma optimization_level reset

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80189900(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801BE14C(void *, s32, f32);
extern "C" void fn_80189BD0(void *arg0);

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_80189C38(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80189EBC(void *arg0);

extern "C" void * fn_80189F14(void *arg0, s32 arg1, u32 arg2, s32 arg3);

#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_80189F6C(s32 arg0, s32 arg1);
#pragma dont_inline off

#pragma exceptions off
void fn_80189FD8(s32 arg0, s32 arg1);

#pragma push
#pragma global_optimizer off
void * fn_80189FE0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

void fn_8018A458(void *arg0);

#pragma cplusplus on
extern "C" void fn_8018A4A4(void *arg0);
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
extern "C" void fn_8018A680(void *arg0);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_8018A820(void *arg0);

#pragma push
#pragma opt_common_subs off
#pragma opt_pointer_aliasing off
void fn_8018A8E0(void *arg0);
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

void fn_8018C00C(void *arg0);

void fn_8018C038(void *arg0);

#pragma global_optimizer off
void fn_8018C1BC(void *arg0);
#pragma global_optimizer reset
s32 fn_8018C2FC(void *arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8018C398(void *arg0, s32 arg1);
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" s32 fn_8018C560(void *arg0,s32 arg1);
#pragma dont_inline on
#pragma cplusplus reset
f32 fn_8018C6A8(void);

#pragma use_lmw_stmw on
void fn_8018C740(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

#pragma dont_inline on
void * fn_8018C888(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8018C8F4(s32 arg0, s32 arg1);

void * fn_8018C8FC(void *arg0);

void fn_8018C960(void);

void fn_8018C964(s32 arg0);

#pragma dont_inline on
M2C_UNK fn_8018C97C(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_8018C9E8(s32 arg0, s32 arg1);

void * fn_8018C9F0(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

void fn_8018CC3C(void *arg0);

#pragma global_optimizer off
void fn_8018CD3C(void *arg0);

void fn_8018CEA4(void *arg0);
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

void fn_8018D4E0(void *arg0);

#pragma global_optimizer reset
void fn_8018D50C(void *arg0);

#pragma global_optimizer off
void fn_8018D578(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma global_optimizer off
void fn_8018D7CC(void *self);
#pragma global_optimizer reset
void fn_8018D92C(s32 arg0);

#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline off
void * fn_8018D934(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
void fn_8018DBE0(void *arg0);

#pragma cplusplus on
extern "C" void fn_8019EE44(void *);
extern "C" void fn_8019EF80(s32);
extern "C" void fn_801C3994(void *, f32, f32);
extern "C" void fn_8019EED4(void *, f32);
extern "C" void fn_8018DC50(void *arg0);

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
extern "C" void fn_8018DF0C(void *arg0);

#pragma cplusplus reset
#pragma opt_dead_code off
void fn_8018E5D4(s32 arg0);
#pragma opt_dead_code reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_8018E600(void *arg0);

#pragma global_optimizer off
void fn_8018E66C(void *arg0);
#pragma global_optimizer reset
void fn_8018E880(void *arg0, s32 arg1);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_8018EA3C(void *arg0);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_8019EF80(s32);
extern "C" void fn_8019EED4(void *, f32);
extern "C" void fn_8018ED6C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801B41DC(void *arg0, s32 arg1);
extern "C" void fn_8018EE18(void *arg0);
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

void fn_8018EE88(void *arg0);

#pragma cplusplus on
extern "C" void fn_8018EE94(void *arg0);
#pragma cplusplus reset
void fn_8018F0FC(void *arg0);

#pragma cplusplus on
extern "C" void fn_801C3994(void *arg0, f32 farg0, f32 farg1);
extern "C" void fn_8018F108(void *arg0);
#pragma cplusplus reset

void fn_8018F1B4(void *arg0);

#pragma cplusplus on
extern "C" void fn_801C12AC(void *arg0);
extern "C" void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
extern "C" void fn_801BE378(void *arg0);
extern "C" void fn_8018F7D4(void *arg0);
#pragma cplusplus reset

void fn_8018F840(s32 arg0);

void * fn_8018F848(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8018FAF8(void *arg0);

#pragma use_lmw_stmw on
extern "C" void fn_8018FBA4(void *arg0);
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

extern "C" void fn_8018FBA4(void *);
extern "C" void fn_8018FF48(void *arg0);

#pragma cplusplus off
void fn_801900D4(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset
#pragma opt_dead_code off
void fn_8019079C(s32 arg0);
#pragma opt_dead_code reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8
void fn_801907C8(void *arg0);
#pragma pop

#pragma push
#pragma global_optimizer off
void fn_801909B8(void *arg0);
#pragma pop

void fn_80190C30(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019ECE0(void *, s32, s32, f32);
extern "C" void fn_80011F34(s32, f32, f32);
extern "C" void fn_80190D20(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80190DE8(void *arg0);

#pragma push
#pragma opt_propagation off
static inline void *Mgr_Get9C(void) { extern void *lbl_8056FF88; void *m = lbl_8056FF88; return m ? M2C_FIELD(m, void **, 0x9C) : NULL; }
void fn_80190DF4(void *arg0);
#pragma pop

void fn_801912AC(void *arg0);

#pragma dont_inline on
void * fn_8019136C(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_801913D8(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" M2C_UNK fn_801B1148(s32, s32, s32, s32);
#pragma cplusplus reset
M2C_UNK fn_801BE204();
#pragma cplusplus on
extern "C" void *fn_800A6B60(void);
extern "C" void * fn_801913E0(void *arg0);
#pragma cplusplus reset

void fn_80191470(void *arg0);

#pragma cplusplus on
extern "C" void fn_801914B8(void *arg0);

#pragma push
#pragma global_optimizer off
extern "C" void fn_80191518(void *arg0);
#pragma pop
#pragma opt_common_subs off

#pragma push
#pragma cplusplus off
void fn_801916D4(void *arg0);
#pragma pop

#pragma cplusplus reset
void fn_80191700(s32 arg0);
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma opt_propagation reset

void * fn_80191708(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_8019183C(void *arg0);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_801919D8(void *arg0);

#pragma push
#pragma dont_inline off
void fn_80191A08(void *arg0);
#pragma pop

void fn_8019236C(void *arg0);

s32 fn_80192398(void *arg0);

#pragma dont_inline on
M2C_UNK fn_801923AC(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_80192418(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_80192420(void *arg0);
#pragma cplusplus reset

void fn_801924D4(void);

#pragma cplusplus on
extern "C" void fn_80192608(void *);
extern "C" void fn_801924D8(void *arg0);
#pragma cplusplus reset

void fn_8019252C(void *arg0);

void fn_801925DC(void *arg0);

#pragma push
#pragma cplusplus reset
#pragma global_optimizer off
#pragma opt_lifetimes off
void fn_80192608(void *arg0);
#pragma pop
void * fn_801928A8(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80192914(s32 arg0, s32 arg1);

void * fn_8019291C(void *arg0);

void fn_8019296C(void);

void fn_80192970(void);

#pragma dont_inline on
M2C_UNK fn_80192974(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_801929E0(s32 arg0, s32 arg1);

void * fn_801929E8(void *arg0);

void fn_80192A38(void *arg0);

void fn_80192A74(void);

void fn_80192A78(void *arg0);

void fn_80192B84(void *arg0);

void fn_80192BB0(s32 arg0);

#pragma cplusplus on
#pragma opt_common_subs off
extern "C" void * fn_80192BB8(void *arg0);
#pragma opt_common_subs reset
#pragma cplusplus reset

void fn_80192CA0(void *arg0);

void fn_80192CDC(void);

#pragma cplusplus on
extern "C" M2C_UNK fn_8037D0E8(void *, M2C_UNK);
extern "C" M2C_UNK fn_8001169C(void *);
extern "C" void fn_80192CE0(void *arg0);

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
        fn_801A2CF0(lbl_8056FF88 != 0 ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0xA8) : 0, pos[0], 0, ((f32 *)pos)[1]);
    }
}
static inline void UnitPlayBgmMode_80192DD4(s32 *pos, s32 mode) {
    if ((lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0) != 0) {
        fn_801A2CF0(lbl_8056FF88 != 0 ? M2C_FIELD(*(void * const *)&lbl_8056FF88, void **, 0xA8) : 0, pos[0], mode, ((f32 *)pos)[1]);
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
extern "C" void fn_80192DD4(void *arg0);

#pragma cplusplus reset
#pragma cplusplus off
#pragma opt_dead_code off
void fn_8019379C(s32 arg0);
#pragma opt_dead_code reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_801937C8(void *arg0);

void fn_80193834(void *arg0,s32 arg1,s32 arg2,s32 arg3);

#pragma cplusplus on
extern "C" void fn_80193AB0(void *arg0);
#pragma cplusplus reset

void fn_80193AE8(s32 arg0);

#pragma cplusplus on
extern "C" void * fn_80193AF0(void *arg0);
#pragma cplusplus reset

void fn_80193B68(void *arg0);

void fn_80193BA8(void *arg0);

void fn_80193BB0(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void fn_80193E5C(void *arg0);

void fn_80193E88(void *arg0);

void fn_80193EF4(s32 arg0);

void * fn_80193EFC(void *arg0);

#pragma dont_inline on
void * fn_80193F4C(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80193FB8(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void * fn_80193FC0(void *arg0);
#pragma cplusplus reset

void fn_80194068(void *arg0);

#pragma use_lmw_stmw on
void fn_801940B4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_801A5B18(void *, s32, s32, s32, s32, f32);
extern "C" void fn_8019CE94(void *, f32, f32);
extern "C" void fn_801942DC(void *arg0);

#pragma push
#pragma cplusplus reset
#pragma dont_inline off
#pragma global_optimizer off
void fn_801943A4(void *arg0);
#pragma pop

#pragma cplusplus reset
void fn_80194A90(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80194AFC(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_80194B68(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801CBE8C(void *);
extern "C" void * fn_80194B70(void *arg0);
#pragma cplusplus reset
void fn_80194C34(void);

void fn_80194C38(void);

void fn_80194C3C(void *arg0);

void fn_80194D64(void *arg0);

void fn_80194D90(s32 arg0);

#pragma cplusplus on
extern "C" void * fn_80194D98(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma dont_inline on
#pragma cplusplus reset

void fn_80194EE0(void);

#pragma cplusplus on
extern "C" void fn_80194EE4(void *arg0);
#pragma cplusplus reset

void fn_80194F2C(void *arg0);

void fn_80194FC4(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80194FF0(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8019505C(s32 arg0);

void * fn_80195064(void *arg0, s32 arg1, s32 arg2, void *arg3);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" void fn_80195100(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019519C(void *arg0);

#pragma dont_inline off
#pragma cplusplus off
#pragma global_optimizer on
void fn_801951B4(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus off
void fn_801958C4(void *arg0);

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80195970(void *arg0, u32 arg1);
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_80195B00(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80195B08(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80195B74(s32 arg0);

void * fn_80195B7C(void *arg0);

void fn_80195C24(void);

void fn_80195C28(void);

void fn_80195C2C(void *arg0);

#pragma dont_inline on
M2C_UNK fn_80195D00(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80195D6C(s32 arg0);

#pragma push
#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off
void * fn_80195D74(void *arg0,s32 arg1,s32 arg2,s32 arg3,u32 arg4);
#pragma pop
#pragma pop

void fn_8019623C(void);

void fn_80196240(void *arg0);

void fn_801962B4(void *arg0);

void fn_80196304(void *arg0);

void fn_80196388(void *arg0);

void fn_801963B4(s32 arg0);

#pragma cplusplus on
extern "C" void fn_80196AF4(void *,s32);
extern "C" void fn_801974BC(void *);
extern "C" void fn_801BD3B4(void *,s32);
extern "C" void fn_801C02F0(void *,s32);
#pragma global_optimizer off
extern "C" void * fn_801963BC(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019EE44(void *);
extern "C" void fn_80196500(void *arg0);

#pragma cplusplus on
extern "C" void fn_801A0DC8(s32, s32);
extern "C" void fn_801965AC(void *arg0);

#pragma global_optimizer off
#pragma dont_inline off
extern "C" void fn_801BD6F0(void *);
#pragma optimization_level 4
#pragma global_optimizer off
extern "C" void fn_8019667C(void *arg0);
#pragma global_optimizer reset
extern "C" M2C_UNK fn_80362950(s32);
extern "C" M2C_UNK fn_80362968(s32);
extern "C" s32 fn_80362980(s32);
extern "C" M2C_UNK fn_8036298C(s32,void*);
extern "C" M2C_UNK fn_8036B788(s32);
extern "C" M2C_UNK fn_8039E3D0(s32,s32,void*);
extern "C" void fn_80196964(void *arg0);
#pragma dont_inline off
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80196A94(ActorVt *arg0);

#pragma push
#pragma dont_inline off
#pragma cplusplus off
#pragma opt_propagation off
#pragma opt_strength_reduction off
void fn_80196AF4(void *arg0,s32 arg1);
#pragma cplusplus reset
#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_801974BC(void *arg0);
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

static void fn_80197728(void *arg0);

#pragma global_optimizer on
void fn_80197718(void *arg0, s32 arg1);
#pragma global_optimizer reset

#pragma dont_inline on
static void fn_80197728(void *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    M2C_FIELD(arg0, s32 *, 0x60) = 1;
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
}
#pragma dont_inline off

s32 fn_8019773C(void *arg0);

static inline u32 GetCount977C8(const void *mgr) {
    return M2C_FIELD(mgr, u32 *, 0x3B4);
}
#pragma push
#pragma opt_common_subs off
void fn_801977C8(void);
#pragma pop
void fn_801978C4(s32 arg0);

#pragma cplusplus on
typedef void *Arg80198684;
extern "C" void fn_80198684(void *, Arg80198684, void *, s32);
extern "C" void * fn_801978CC(void *arg0);
#pragma cplusplus reset

void fn_80197A08(void *arg0);

#pragma cplusplus on
extern "C" void * fn_80197A58(void *arg0);

extern "C" void fn_80197B48(void *arg0);
#define ACT M2C_FIELD(self, void **, 0x4C)
#define F(p,o) M2C_FIELD(p,f32*,o)
#define P(p,o) ((u8*)(p)+(o))
#define DT (((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)?lbl_805734A4:F(lbl_8056FFC8,0x50))
#define I(p,o) M2C_FIELD(p,s32*,o)
#define U(p,o) M2C_FIELD(p,u32*,o)
#define DIRTY(p) U(p,0xA4)|=0x02000000; U(p,0xB0)|=0x40;
#undef DIRTY
#undef I
#undef U
#undef ACT
#undef F
#undef P
#undef DT

#pragma global_optimizer off
extern "C" void fn_8019862C(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus reset
#pragma opt_dead_code off
void fn_80198658(s32 arg0);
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
void fn_80198684(void *arg0, void *arg1, void *arg2, s32 arg3);
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
#pragma opt_propagation reset

void fn_80198838(s32 arg0);

#pragma cplusplus on
extern "C" void fn_801C02F0(void *, s32);
extern "C" void * fn_80198840(void *arg0);
#pragma cplusplus reset

void fn_80198910(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801B3FF8(void *, s32, s32);
extern "C" M2C_UNK fn_801B43D8(void *, s32);
extern "C" void fn_80198954(void *arg0);

#pragma cplusplus reset
#pragma global_optimizer off
void fn_801989B0(void *arg0);
#pragma dont_inline on

void fn_80198AD4(void *arg0);

void fn_80198CA4(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma global_optimizer reset
M2C_UNK fn_80198E04(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_80198E70(s32 arg0);

#pragma cplusplus reset
#pragma global_optimizer off
void * fn_80198E78(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_800B4568(void *, u32);
extern "C" void fn_800B469C(void *, u32);
extern "C" void fn_801BD2D4(void *);
extern "C" void fn_801991B0(void *arg0);

extern "C" void fn_8019927C(void *arg0);

#pragma cplusplus reset

void fn_80199368(void *arg0);

void fn_80199420(void *arg0,s32 arg1);

void fn_8019958C(void *arg0);

#pragma dont_inline on
M2C_UNK fn_801995CC(s32 arg0, s32 arg1);
#pragma dont_inline off

void fn_80199638(s32 arg0, s32 arg1);

void fn_80199640(s32 arg0, s32 arg1);

void * fn_80199648(void *arg0);

void fn_801996B0(void);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);
extern "C" void fn_801996B4(void *arg0);

#pragma opt_common_subs off
#pragma opt_lifetimes off
extern "C" void fn_80199718(void *arg0);
#pragma opt_lifetimes reset
#pragma opt_common_subs reset

#pragma cplusplus off
void fn_80199DF8(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80199E24(s32 arg0);

void * fn_80199E2C(void *arg0);

void fn_80199E7C(void);

void fn_80199E80(void);

void fn_80199E84(void *arg0);

void fn_80199ED0(void *arg0);

void fn_80199EFC(s32 arg0);

#pragma cplusplus on
extern "C" s32 fn_800B4718(void *);
extern "C" M2C_UNK fn_801A64EC(Arg801A64EC, s32);
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *);
extern "C" s32 fn_801C11E8(void *);
extern "C" void fn_801B6AC4(void *);
extern "C" void * fn_80199F04(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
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
#pragma cplusplus off
void fn_8019A698(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8019AA9C(void *arg0);
#pragma cplusplus reset
void fn_8019AA9C(void *arg0);

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_8019AAC0(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8019AAC0(s32 arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_8019AB28(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019AB28(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8019AB30(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019AB30(s32 arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8019AB38(void);
#pragma cplusplus reset
s32 fn_8019AB38(void);

#pragma cplusplus off
void fn_8019AD44(void);
#pragma cplusplus reset
void fn_8019AD44(void);

#pragma cplusplus off
u8 fn_8019AD50(u32 arg0);
#pragma cplusplus reset
u8 fn_8019AD50(u32 arg0);

#pragma cplusplus off
void fn_8019AD9C(u32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019AD9C(u32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8019ADDC(void);
#pragma cplusplus reset
void fn_8019ADDC(void);

#pragma cplusplus off
void fn_8019ADEC(void);
#pragma cplusplus reset
void fn_8019ADEC(void);

#pragma cplusplus off
void * fn_8019ADFC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_8019ADFC(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
#pragma cplusplus off
void fn_8019AE68(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019AE68(s32 arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_8019AEBC(s32 arg0);
#pragma cplusplus reset
void fn_8019AEBC(s32 arg0);

#pragma global_optimizer off
#pragma cplusplus off
void fn_8019AEC4(void);
#pragma cplusplus reset
void fn_8019AEC4(void);
#pragma global_optimizer reset
#pragma cplusplus off
M2C_UNK fn_8019AF78(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8019AF78(s32 arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_8019AFE0(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019AFE0(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8019AFE8(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019AFE8(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_8019AFF0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_8019AFF0(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_8019B060(s32 arg0);
#pragma cplusplus reset
void fn_8019B060(s32 arg0);

#pragma cplusplus off
void fn_8019B1C4(void);
#pragma cplusplus reset
void fn_8019B1C4(void);

#pragma cplusplus off
void fn_8019B20C(void);
#pragma cplusplus reset
void fn_8019B20C(void);

#pragma cplusplus off
void fn_8019B254(void);
#pragma cplusplus reset
void fn_8019B254(void);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_8019B2C4(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8019B2C4(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus off
void fn_8019B310(void);
#pragma cplusplus reset
void fn_8019B310(void);

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_8019B3C0(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8019B3C0(s32 arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_8019B428(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019B428(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8019B430(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019B430(s32 arg0, s32 arg1);

#pragma global_optimizer off
#pragma cplusplus off
void * fn_8019B438(void *arg0,void *arg1,void *arg2);
#pragma cplusplus reset
void * fn_8019B438(void *arg0,void *arg1,void *arg2);
#pragma global_optimizer reset

#pragma cplusplus off
void fn_8019B7E0(void *arg0);
#pragma cplusplus reset
void fn_8019B7E0(void *arg0);

#pragma cplusplus off
void fn_8019B844(void *arg0);
#pragma cplusplus reset
void fn_8019B844(void *arg0);

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_8019B858(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8019C63C(void *arg0);
#pragma cplusplus reset
void fn_8019C63C(void *arg0);

#pragma dont_inline on
#pragma cplusplus off
void fn_8019C650(void *arg0);
#pragma cplusplus reset
void fn_8019C650(void *arg0);
#pragma dont_inline off

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_8019C6E4(void);
#pragma cplusplus reset
void fn_8019C6E4(void);
#pragma pop
#pragma cplusplus off
void fn_8019C71C(void *arg0);
#pragma cplusplus reset
void fn_8019C71C(void *arg0);

#pragma cplusplus off
void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma global_optimizer off
#pragma cplusplus off
void fn_8019CB10(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_8019CB10(void *arg0,s32 arg1);
#pragma global_optimizer reset

#pragma cplusplus off
void fn_8019CDD4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019CDD4(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_8019CE94(void *arg0, f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_8019CE94(void *arg0, f32 farg0, f32 farg1);

#pragma cplusplus off
s32 fn_8019CEF0(void *arg0, s32 *arg1);
#pragma cplusplus reset
s32 fn_8019CEF0(void *arg0, s32 *arg1);

#pragma cplusplus off
s32 fn_8019CF60(void *arg0, s32 *arg1);
#pragma cplusplus reset
s32 fn_8019CF60(void *arg0, s32 *arg1);

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_8019CFD0(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8019CFD0(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8019D038(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019D038(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_8019D040(s32 arg0);
#pragma cplusplus reset
void fn_8019D040(s32 arg0);

#pragma cplusplus on
extern "C" void fn_8019D048(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_8019D298(void *arg0);
#pragma cplusplus reset
void fn_8019D298(void *arg0);

#pragma cplusplus on
extern "C" void fn_8019D2FC(void *arg0);

extern "C" void fn_8019D3C4(void *arg0);

#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus off
void fn_8019D67C(void *arg0);
#pragma cplusplus reset
void fn_8019D67C(void *arg0);

#pragma cplusplus off
void fn_8019D6BC(void);
#pragma cplusplus reset
void fn_8019D6BC(void);

#pragma cplusplus off
void fn_8019D6C0(void);
#pragma cplusplus reset
void fn_8019D6C0(void);

#pragma cplusplus off
void fn_8019D6C4(void *arg0);
#pragma cplusplus reset
void fn_8019D6C4(void *arg0);

#pragma cplusplus off
void fn_8019D88C(void *arg0);
#pragma cplusplus reset
void fn_8019D88C(void *arg0);

#pragma push
#pragma cplusplus off
s32 fn_8019D96C(void);
#pragma cplusplus reset
s32 fn_8019D96C(void);
#pragma pop
#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_8019DB58(void);
#pragma cplusplus reset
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



#pragma cplusplus off
s32 fn_8019DBA8(s32 arg0);
#pragma cplusplus reset
s32 fn_8019DBA8(s32 arg0);
#pragma opt_common_subs reset
#pragma global_optimizer on
#pragma cplusplus on
extern "C" void fn_8019DEB4(void);
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus off
void fn_8019DFC4(s32 arg0);
#pragma cplusplus reset
void fn_8019DFC4(s32 arg0);

#pragma push
#pragma optimization_level 3
#pragma cplusplus off
s32 fn_8019DFF8(void);
#pragma cplusplus reset
s32 fn_8019DFF8(void);
#pragma pop

#pragma cplusplus off
void * fn_8019E080(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_8019E080(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
M2C_UNK fn_8019E148(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_8019E148(s32 arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_8019E1B0(void *arg0);

#pragma global_optimizer off
extern "C" void fn_8019E22C(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus reset

#pragma cplusplus off
void fn_8019E5EC(void *arg0);
#pragma cplusplus reset
void fn_8019E5EC(void *arg0);

#pragma cplusplus off
void fn_8019E6A8(void *arg0);
#pragma cplusplus reset
void fn_8019E6A8(void *arg0);

#pragma cplusplus off
void fn_8019E710(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_8019E710(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_8019E74C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019E74C(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8019E7C8(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8019E7C8(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_8019E820(void *arg0);
#pragma cplusplus reset
void fn_8019E820(void *arg0);

#pragma cplusplus off
void fn_8019E8A4(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019E8A4(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_8019E8AC(void *arg0);
#pragma cplusplus reset
void * fn_8019E8AC(void *arg0);

#pragma cplusplus off
void fn_8019E91C(void *arg0);
#pragma cplusplus reset
void fn_8019E91C(void *arg0);

#pragma cplusplus off
void fn_8019E960(void *arg0);
#pragma cplusplus reset
void fn_8019E960(void *arg0);

#pragma cplusplus off
void fn_8019EA28(void *arg0);
#pragma cplusplus reset
void fn_8019EA28(void *arg0);

#pragma cplusplus off
void fn_8019EE44(void *arg0);
#pragma cplusplus reset
void fn_8019EE44(void *arg0);

#pragma cplusplus off
void fn_8019EEA4(void *arg0);
#pragma cplusplus reset
void fn_8019EEA4(void *arg0);

#pragma cplusplus off
void fn_8019EEBC(void *arg0);
#pragma cplusplus reset
void fn_8019EEBC(void *arg0);

#pragma cplusplus off
void fn_8019EED4(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_8019EED4(void *arg0, f32 farg0);

#pragma cplusplus off
void fn_8019EF2C(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_8019EF2C(void *arg0, s32 arg1, f32 farg0);

#pragma cplusplus off
void fn_8019EF7C(s32 arg0);
#pragma cplusplus reset
void fn_8019EF7C(s32 arg0);

#pragma cplusplus off
void fn_8019EF80(s32 arg0);
#pragma cplusplus reset
void fn_8019EF80(s32 arg0);

#pragma cplusplus off
s32 fn_8019EF84(void *arg0);
#pragma cplusplus reset
s32 fn_8019EF84(void *arg0);

#pragma cplusplus off
s32 fn_8019EFE4(void *arg0);
#pragma cplusplus reset
s32 fn_8019EFE4(void *arg0);

#pragma cplusplus off
void * fn_8019F038(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8019F038(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_8019F090(void *arg0);
#pragma cplusplus reset
void * fn_8019F090(void *arg0);

#pragma cplusplus off
void * fn_8019F0FC(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8019F0FC(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8019F184(void);
#pragma cplusplus reset
s32 fn_8019F184(void);

#pragma cplusplus off
s32 fn_8019F1A4(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_8019F1A4(void *arg0, u32 arg1);

#pragma cplusplus off
s32 fn_8019F208(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_8019F208(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_8019F284(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8019F284(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_8019F2E8(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_8019F2E8(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_8019F364(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8019F364(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8019F3BC(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_8019F3BC(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8019F464(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_8019F464(void *arg0, u32 arg1);

#pragma cplusplus off
s32 fn_8019F4F0(void *arg0);
#pragma cplusplus reset
s32 fn_8019F4F0(void *arg0);

#pragma cplusplus off
void fn_8019F588(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_8019F588(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_8019F630(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8019F630(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_8019F648(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_8019F648(void *arg0, u32 arg1);

#pragma cplusplus off
void fn_8019F690(s32 arg0, void *arg1, s32 *arg2);
#pragma cplusplus reset
void fn_8019F690(s32 arg0, void *arg1, s32 *arg2);

#pragma cplusplus off
s32 fn_8019F8C0(void *arg0);
#pragma cplusplus reset
s32 fn_8019F8C0(void *arg0);

#pragma cplusplus off
void * fn_8019F928(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8019F928(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_8019F978(void *arg0);
#pragma cplusplus reset
void fn_8019F978(void *arg0);

#pragma cplusplus off
void fn_8019F990(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_8019F9F4(u8 *p);
#pragma cplusplus reset
void fn_8019F9F4(u8 *p);
#pragma opt_propagation reset
#pragma cplusplus off
void fn_8019FB7C(void *arg0);
#pragma cplusplus reset
void fn_8019FB7C(void *arg0);

#pragma cplusplus off
void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0);

#pragma cplusplus off
void * fn_8019FCAC(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8019FCAC(void *arg0, s32 arg1);

#pragma cplusplus off
M2C_UNK fn_8019FD04(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_8019FD04(s32 arg0);

#pragma global_optimizer off
#pragma cplusplus off
void * fn_8019FD64(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_8019FD64(void *arg0, s32 arg1);
#pragma global_optimizer reset
#pragma cplusplus off
void fn_8019FE9C(void *arg0);
#pragma cplusplus reset
void fn_8019FE9C(void *arg0);

#pragma cplusplus on
extern "C" void fn_8019FEE4(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A0048(void *arg0);
#pragma cplusplus reset
void fn_801A0048(void *arg0);

#pragma cplusplus off
void fn_801A00E8(void);
#pragma cplusplus reset
void fn_801A00E8(void);

#pragma cplusplus off
void fn_801A010C(void *arg0);
#pragma cplusplus reset
void fn_801A010C(void *arg0);

#pragma cplusplus off
void fn_801A030C(void);
#pragma cplusplus reset
void fn_801A030C(void);

#pragma cplusplus off
void fn_801A0330(void *arg0);
#pragma cplusplus reset
void fn_801A0330(void *arg0);

#pragma cplusplus off
void fn_801A03D4(void);
#pragma cplusplus reset
void fn_801A03D4(void);

#pragma cplusplus off
void fn_801A0400(void);
#pragma cplusplus reset
void fn_801A0400(void);

#pragma cplusplus off
void fn_801A0404(void);
#pragma cplusplus reset
void fn_801A0404(void);

#pragma cplusplus off
M2C_UNK fn_801A0408(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801A0408(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801A0470(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801A0470(s32 arg0, s32 arg1);

#pragma cplusplus off
s32 * fn_801A0478(s32 arg0, s32 *arg1);
#pragma cplusplus reset
s32 * fn_801A0478(s32 arg0, s32 *arg1);

#pragma global_optimizer off
#pragma cplusplus off
void * fn_801A04CC(void *arg0,void *arg1,void *arg2,u32 arg3,s32 arg4);
#pragma cplusplus reset
void * fn_801A04CC(void *arg0,void *arg1,void *arg2,u32 arg3,s32 arg4);
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801A0678(void *arg0);
#pragma cplusplus reset
void fn_801A0678(void *arg0);

#pragma cplusplus off
void * fn_801A0684(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801A0684(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801A06E0(void *arg0);
#pragma cplusplus reset
void fn_801A06E0(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_800121FC(void *);
extern "C" void fn_801A0EB0(s32);
extern "C" void memset(void *, s32, u32);
extern "C" const char lbl_803C2BB0[];
extern "C" M2C_UNK fn_801A0730(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A0810(void *arg0);
#pragma cplusplus reset
void fn_801A0810(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A0A54(void);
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
#pragma cplusplus off
void fn_801A0A58(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_801A0BFC(void *arg0);
#pragma cplusplus reset
s32 fn_801A0BFC(void *arg0);

#pragma cplusplus off
s32 fn_801A0C08(void *arg0);
#pragma cplusplus reset
s32 fn_801A0C08(void *arg0);

#pragma cplusplus off
s32 fn_801A0C20(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,f32 farg0);
#pragma cplusplus reset
s32 fn_801A0C20(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,f32 farg0);

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801A0DC8(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801A0DC8(s32 arg0, s32 arg1);
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus off
void fn_801A0E4C(s32 arg0, u32 arg1);
#pragma cplusplus reset
void fn_801A0E4C(s32 arg0, u32 arg1);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_801A0EB0(s32 arg0);
#pragma cplusplus reset
void fn_801A0EB0(s32 arg0);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_801A0F20(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A0F20(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma cplusplus off
void fn_801A10EC(s32 arg0, u32 arg1);
#pragma cplusplus reset
void fn_801A10EC(s32 arg0, u32 arg1);

#pragma pop

#pragma pop

#pragma pop

#pragma pop

#pragma cplusplus off
s32 fn_801A11C0(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A11C0(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801A1230(s32 arg0, u32 arg1);
#pragma cplusplus reset
void fn_801A1230(s32 arg0, u32 arg1);

#pragma cplusplus off
s32 fn_801A1264(u8 *arg0);
#pragma cplusplus reset
s32 fn_801A1264(u8 *arg0);

#pragma cplusplus off
s32 fn_801A1360(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A1360(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801A1444(const void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A1444(const void *arg0, s32 arg1);

#pragma global_optimizer off
#pragma cplusplus off
void * fn_801A150C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_801A150C(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" M2C_UNK fn_800121F0(s32);
extern "C" void fn_801A164C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_801A1760(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A1760(void *arg0, s32 arg1);

#pragma push
#pragma optimization_level 3
#pragma cplusplus off
s32 fn_801A1818(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);
#pragma cplusplus reset
s32 fn_801A1818(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_801A1880(s32 arg0);
#pragma cplusplus reset
void fn_801A1880(s32 arg0);
#pragma push
#pragma scheduling 601
#pragma cplusplus off
s32 fn_801A18C8(s32 arg0);
#pragma cplusplus reset
s32 fn_801A18C8(s32 arg0);
#pragma scheduling reset
#pragma pop
#pragma cplusplus off
s32 fn_801A1918(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A1918(s32 arg0, s32 arg1);

#pragma cplusplus off
M2C_UNK fn_801A1998(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801A1998(s32 arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_801A1A00(s32 arg0);
#pragma cplusplus reset
void fn_801A1A00(s32 arg0);

#pragma cplusplus off
void fn_801A1A08(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801A1A08(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801A1A10(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801A1A10(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_801A1A18(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_801A1A18(void *arg0, s32 arg1, s32 arg2);

#pragma dont_inline on
#pragma cplusplus off
void * fn_801A1A9C(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801A1A9C(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801A1B04(void *arg0);

#pragma cplusplus reset
#pragma cplusplus off
void fn_801A1B70(void *arg0);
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

#pragma cplusplus off
s32 fn_801A20D0(void);
#pragma cplusplus reset
s32 fn_801A20D0(void);

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
s32 fn_801A216C(void);
#pragma cplusplus reset
s32 fn_801A216C(void);
#pragma pop

#pragma cplusplus off
void fn_801A21C0(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801A21C0(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801A21C8(void);
#pragma cplusplus reset
void fn_801A21C8(void);

#pragma cplusplus off
void fn_801A21CC(void);
#pragma cplusplus reset
void fn_801A21CC(void);

#pragma cplusplus off
s32 fn_801A21D0(s32 arg0);
#pragma cplusplus reset
s32 fn_801A21D0(s32 arg0);

#pragma cplusplus off
void fn_801A2270(s32 arg0);
#pragma cplusplus reset
void fn_801A2270(s32 arg0);

#pragma cplusplus off
s32 fn_801A23B4(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A23B4(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801A23DC(s32 arg0,s32 arg1);
#pragma cplusplus reset
void fn_801A23DC(s32 arg0,s32 arg1);

#pragma cplusplus off
void fn_801A24E0(s32 arg0,s32 arg1);
#pragma cplusplus reset
void fn_801A24E0(s32 arg0,s32 arg1);

#pragma cplusplus off
void fn_801A25E4(void);
#pragma cplusplus reset
void fn_801A25E4(void);

#pragma cplusplus off
void * fn_801A25E8(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801A25E8(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801A263C(void *arg0);
#pragma cplusplus reset
void fn_801A263C(void *arg0);

#pragma cplusplus off
void fn_801A267C(void *arg0);
#pragma cplusplus reset
void fn_801A267C(void *arg0);

#pragma cplusplus off
void fn_801A26E4(void *arg0);
#pragma cplusplus reset
void fn_801A26E4(void *arg0);

#pragma cplusplus off
void fn_801A2734(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_801A2734(void *arg0, s32 arg1, f32 farg0);

#pragma cplusplus off
M2C_UNK fn_801A2748(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801A2748(void *arg0);

#pragma cplusplus off
void * fn_801A277C(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801A277C(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_801A27D4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801A27D4(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801A2834(void *arg0);
#pragma cplusplus reset
void fn_801A2834(void *arg0);

#pragma cplusplus off
void fn_801A286C(void *arg0);
#pragma cplusplus reset
void fn_801A286C(void *arg0);

#pragma cplusplus off
s32 fn_801A29C0(void *arg0, s32 arg1, s32 arg2, f32 farg0);
#pragma cplusplus reset
s32 fn_801A29C0(void *arg0, s32 arg1, s32 arg2, f32 farg0);

#pragma cplusplus off
s32 fn_801A2A88(void *arg0, const char *arg1, s32 arg2, f32 farg0);
#pragma cplusplus reset
s32 fn_801A2A88(void *arg0, const char *arg1, s32 arg2, f32 farg0);

#pragma cplusplus off
void fn_801A2B74(void *arg0);
#pragma cplusplus reset
void fn_801A2B74(void *arg0);

#pragma cplusplus off
void * fn_801A2BD0(void *arg0);
#pragma cplusplus reset
void * fn_801A2BD0(void *arg0);

#pragma cplusplus off
void fn_801A2C18(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void * fn_801A3140(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801A3140(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_801A3198(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801A3198(void *arg0, s32 arg1);

#pragma global_optimizer off
#pragma cplusplus off
void * fn_801A31F0(void *arg0,void *arg1,void *arg2,void *arg3);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801A39A0(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801A3CE0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A3CE0(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma cplusplus off
s32 fn_801A3D90(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A3D90(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_801A3E08(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void * fn_801A3E10(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#pragma cplusplus reset
void * fn_801A3E10(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#pragma pop

#pragma cplusplus off
void fn_801A47CC(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801A54E8(void);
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
#pragma cplusplus off
void fn_801A5624(void *arg0);
#pragma cplusplus reset
void fn_801A5624(void *arg0);
#pragma pop

#pragma cplusplus reset
#pragma cplusplus off
void fn_801A5778(void *arg0);
#pragma cplusplus reset
void fn_801A5778(void *arg0);

#pragma cplusplus off
void fn_801A57C0(void);
#pragma cplusplus reset
void fn_801A57C0(void);

#pragma push
#pragma opt_pointer_based_aliasing off
#pragma cplusplus off
void fn_801A57C4(void *arg0);
#pragma cplusplus reset
void fn_801A57C4(void *arg0);
#pragma pop
#pragma cplusplus off
void fn_801A5B18(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0);
#pragma cplusplus reset
void fn_801A5B18(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0);

void *fn_801BAF78(void *, s32, s32, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3040(void *, s32, s32);

#pragma cplusplus on
#include "ActorSpawnVt.h"
extern "C" void fn_801A5B68(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma use_lmw_stmw on
#pragma cplusplus off
s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801A672C(void *arg0);
#pragma cplusplus reset
s32 fn_801A672C(void *arg0);
#pragma pop
#pragma cplusplus on
extern "C" void fn_801A67E0(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A6844(void *arg0);
#pragma cplusplus reset
s32 fn_801A6844(void *arg0);

#pragma cplusplus off
s32 fn_801A6850(void *arg0);
#pragma cplusplus reset
s32 fn_801A6850(void *arg0);

#pragma cplusplus off
void * fn_801A6888(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_801A6888(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_801A6914(void *arg0);
#pragma cplusplus reset
void fn_801A6914(void *arg0);

#pragma cplusplus off
void fn_801A694C(void *arg0);
#pragma cplusplus reset
void fn_801A694C(void *arg0);

#pragma cplusplus off
void fn_801A6A88(void *arg0);
#pragma cplusplus reset
void fn_801A6A88(void *arg0);

#pragma cplusplus off
void fn_801A6B88(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_801A6F24(void);
#pragma cplusplus reset
s32 fn_801A6F24(void);

M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
static inline void fn_801A6F84_rot(s32 *rot, const f32 *a) { fn_800B3EF0(rot, a[0], a[1], a[2]); }
#pragma cplusplus off
void fn_801A6F84(void *arg0);
#pragma cplusplus reset
void fn_801A6F84(void *arg0);

#pragma cplusplus off
void fn_801A7298(void *arg0);
#pragma cplusplus reset
void fn_801A7298(void *arg0);

#pragma cplusplus off
M2C_UNK fn_801A738C(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801A738C(void *arg0);

#pragma cplusplus off
void fn_801A73D8(void);
#pragma cplusplus reset
void fn_801A73D8(void);

static inline u16 fn_801A73DC_SwapDepth(void *vi, u16 value) {
    u16 old = M2C_FIELD(M2C_FIELD(vi, void **, 0x120), u16 *, 0x42);
    fn_80362BB0((s32)vi);
    M2C_FIELD(M2C_FIELD(vi, void **, 0x120), u16 *, 0x42) = value;
    return old;
}

#pragma push
#pragma cplusplus off
void fn_801A73DC(void *arg0);
#pragma cplusplus reset
void fn_801A73DC(void *arg0);
#pragma pop

#pragma cplusplus off
M2C_UNK fn_801A77C0(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801A77C0(void *arg0);

#pragma dont_inline on
#pragma cplusplus off
void * fn_801A7824(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801A7824(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_801A788C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801A788C(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801A7894(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801A7894(s32 arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801A789C(void *arg0);
#pragma cplusplus reset
s32 fn_801A789C(void *arg0);

#pragma cplusplus off
s32 fn_801A78F0(void *arg0);
#pragma cplusplus reset
s32 fn_801A78F0(void *arg0);

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801A7A0C(void *arg0);
#pragma cplusplus reset
s32 fn_801A7A0C(void *arg0);

#pragma cplusplus off
s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);

#pragma pop

#pragma cplusplus on
extern "C" s32 fn_801A7C78(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801A7D74(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801A7D74(void *arg0, void *arg1);

#pragma cplusplus off
s32 fn_801A7E28(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801A7E28(void *arg0, void *arg1);

#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus off
s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801A8D50(void *arg0);
#pragma cplusplus reset
s32 fn_801A8D50(void *arg0);

#pragma cplusplus off
s32 fn_801A8DE0(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801A8DE0(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline s32 TypeNear801A8EBC(void *cand) {
 return (u32)(M2C_FIELD(cand, s32 *, 0x94) - 3000) <= 4;
}

#pragma pop

#pragma cplusplus off
void * fn_801A8EBC(s32 selfArg);
#pragma cplusplus reset
void * fn_801A8EBC(s32 selfArg);

#pragma cplusplus off
s32 fn_801A9228(s32 arg0);
#pragma cplusplus reset
s32 fn_801A9228(s32 arg0);

#pragma cplusplus off
void * fn_801A9248(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_801A9248(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_801A9444(void *arg0);
#pragma cplusplus reset
void fn_801A9444(void *arg0);

#pragma cplusplus off
void fn_801A9494(void *arg0);
#pragma cplusplus reset
void fn_801A9494(void *arg0);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801A9504(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_801A9504(void *arg0, void *arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_801A94AC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801A94AC(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_801A9764(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_801A9764(void *arg0, void *arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801A9790(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
void fn_801A9790(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus off
void fn_801A9A14(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801A9A14(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801AA14C(void *arg0);
#pragma cplusplus reset
void fn_801AA14C(void *arg0);
#pragma use_lmw_stmw reset

#pragma pop

#pragma cplusplus off
void fn_801AA21C(void *arg0);
#pragma cplusplus reset
void fn_801AA21C(void *arg0);

#pragma cplusplus off
M2C_UNK fn_801AA2C8(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801AA2C8(void *arg0);

#pragma cplusplus on
extern "C" void fn_801AA414(void *arg0,s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801AA7DC(void *arg0,s32 arg1);
#pragma cplusplus reset
void fn_801AA7DC(void *arg0,s32 arg1);

#pragma cplusplus off
void * fn_801AAA24(void *arg0);
#pragma cplusplus reset
void * fn_801AAA24(void *arg0);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_801AAA58(void *arg0,void *arg1);
#pragma cplusplus reset
void fn_801AAA58(void *arg0,void *arg1);

#pragma cplusplus off
void fn_801AAAB8(void *arg0,u32 arg1);
#pragma cplusplus reset
void fn_801AAAB8(void *arg0,u32 arg1);
#pragma dont_inline on

#pragma pop
#pragma cplusplus off
void fn_801AABD8(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801AAC28(void *arg0);
#pragma cplusplus reset
void fn_801AAC28(void *arg0);
#pragma opt_loop_invariants reset

#pragma cplusplus off
void fn_801AAE50(void *arg0);
#pragma cplusplus reset
void fn_801AAE50(void *arg0);

#pragma cplusplus off
void fn_801AAF1C(void *arg0);
#pragma cplusplus reset
void fn_801AAF1C(void *arg0);

#pragma cplusplus off
void fn_801AB02C(void);
#pragma cplusplus reset
void fn_801AB02C(void);

#pragma cplusplus off
void fn_801AB030(void *arg0);
#pragma cplusplus reset
void fn_801AB030(void *arg0);

#pragma cplusplus off
void fn_801AB0F0(void *arg0);
#pragma cplusplus reset
void fn_801AB0F0(void *arg0);

#pragma dont_inline on
#pragma cplusplus off
void * fn_801AB174(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801AB174(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_801AB1DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AB1DC(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AB1E4(s32 arg0, u32 arg1);
#pragma cplusplus reset
void fn_801AB1E4(s32 arg0, u32 arg1);

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801AB1EC(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801AB1EC(void *arg0, void *arg1);
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);
#pragma push
#pragma auto_inline off
extern "C" void fn_801AB3E8(s32 arg0);
#pragma pop
#pragma cplusplus reset

#pragma cplusplus off
void fn_801AB468(void *arg0);
#pragma cplusplus reset
void fn_801AB468(void *arg0);

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
#pragma auto_inline off
#pragma opt_register_coloring off
#pragma cplusplus off
void fn_801AB478(s32 self);
#pragma cplusplus reset
void fn_801AB478(s32 self);
#pragma pop


#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_801AB808(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801AB808(void *arg0);
#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_801AB88C(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801AB88C(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801AB8CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_801AB8CC(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off
void fn_801ABB94(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801ABF18(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_801ABF18(void *arg0, void *arg1);
#pragma global_optimizer reset

#pragma cplusplus off
s32 fn_801AC0AC(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801AC0AC(void *arg0, void *arg1);

#pragma global_optimizer off
#pragma scheduling on
#pragma cplusplus off
s32 fn_801AC2D0(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma cplusplus reset
s32 fn_801AC2D0(void *arg0, void *arg1, void *arg2, void *arg3);
#pragma scheduling reset
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);
#pragma cplusplus reset
void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);

#pragma cplusplus off
void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2);
#pragma cplusplus reset
void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2);

#pragma cplusplus off
void fn_801AC52C(void *arg0);
#pragma cplusplus reset
void fn_801AC52C(void *arg0);

#pragma global_optimizer on
#pragma cplusplus off
void fn_801AC5E4(void *arg0);
#pragma cplusplus reset
void fn_801AC5E4(void *arg0);
#pragma global_optimizer reset

#pragma dont_inline on
#pragma cplusplus off
void * fn_801AC848(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801AC848(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_801AC8B0(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AC8B0(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AC8B8(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void * fn_801AC8C0(void *arg0, void *arg1, void *arg2, u32 arg3, void *arg4);
#pragma cplusplus reset
void * fn_801AC8C0(void *arg0, void *arg1, void *arg2, u32 arg3, void *arg4);
#pragma pop

#pragma cplusplus off
M2C_UNK fn_801AC9B4(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801AC9B4(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801ACA64(ActorVt *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801ACACC(void *arg0);
#pragma cplusplus reset
void fn_801ACACC(void *arg0);

#pragma cplusplus off
void fn_801ACB40(void);
#pragma cplusplus reset
void fn_801ACB40(void);

#pragma cplusplus off
void fn_801ACB44(void *arg0);
#pragma cplusplus reset
void fn_801ACB44(void *arg0);

#pragma cplusplus off
s32 fn_801ACB50(void *arg0,void *arg1);
#pragma cplusplus reset
s32 fn_801ACB50(void *arg0,void *arg1);

#pragma cplusplus off
void fn_801ACBC8(void *arg0);
#pragma cplusplus reset
void fn_801ACBC8(void *arg0);

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_801ACBDC(void *arg0);
#pragma cplusplus reset
void fn_801ACBDC(void *arg0);
#pragma pop
#pragma cplusplus off
void fn_801ACE48(void *arg0);
#pragma cplusplus reset
void fn_801ACE48(void *arg0);

#pragma cplusplus off
void fn_801ACEB4(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_801ACEB4(void *arg0, void *arg1);

#pragma push
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus off
s32 fn_801ACF80(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void * fn_801AD110(u8 *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801ADCD4(void);
#pragma cplusplus reset
void fn_801ADCD4(void);

#pragma cplusplus off
s32 fn_801ADCD8(void *arg0);
#pragma cplusplus reset
s32 fn_801ADCD8(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_8000ED4C(char *, ...);
extern "C" void *fn_801AC8C0(void *, void *, void *, u32, void *);
extern "C" void fn_801ADDAC(void *arg0);
#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_801ADF3C(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801ADF3C(s32 arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_801ADFA8(void);
#pragma cplusplus reset
void fn_801ADFA8(void);

#pragma cplusplus off
void fn_801ADFAC(void);
#pragma cplusplus reset
void fn_801ADFAC(void);

#pragma cplusplus off
void fn_801ADFB0(void);
#pragma cplusplus reset
void fn_801ADFB0(void);

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_801ADFB4(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801ADFB4(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_801AE02C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AE02C(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AE034(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AE034(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AE03C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AE03C(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AE044(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AE044(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_801AE04C(void *arg0);
#pragma cplusplus reset
void * fn_801AE04C(void *arg0);

#pragma global_optimizer off
#pragma cplusplus off
void fn_801AE0DC(void *arg0);
#pragma cplusplus reset
void fn_801AE0DC(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801AE478(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AE478(void *arg0, s32 arg1);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
s32 fn_801AE55C(void *arg0);
#pragma cplusplus reset
s32 fn_801AE55C(void *arg0);
#pragma pop

#pragma cplusplus off
void fn_801AE640(void *arg0);
#pragma cplusplus reset
void fn_801AE640(void *arg0);

#pragma cplusplus off
void fn_801AE6F4(void *arg0);
#pragma cplusplus reset
void fn_801AE6F4(void *arg0);

extern u8 lbl_804069E0[];
#pragma cplusplus off
void * fn_801AE7A8(void *arg0);
#pragma cplusplus reset
void * fn_801AE7A8(void *arg0);


#pragma cplusplus off
void fn_801AE7EC(void *arg0);
#pragma cplusplus reset
void fn_801AE7EC(void *arg0);
#pragma cplusplus off
void * fn_801AE838(void *arg0, void *arg1);
#pragma cplusplus reset
void * fn_801AE838(void *arg0, void *arg1);

#pragma cplusplus off
void fn_801AE8A8(void *arg0);
#pragma cplusplus reset
void fn_801AE8A8(void *arg0);

#pragma global_optimizer off
#pragma cplusplus off
void fn_801AE8E8(void *arg0);
#pragma cplusplus reset
void fn_801AE8E8(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus off
M2C_UNK fn_801AEB78(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801AEB78(void *arg0);

#pragma cplusplus off
M2C_UNK fn_801AEC50(void *arg0, void *arg1, void *arg2);
#pragma cplusplus reset
M2C_UNK fn_801AEC50(void *arg0, void *arg1, void *arg2);

extern u8 lbl_80406940[];
#pragma cplusplus off
void * fn_801AED48(void *arg0);
#pragma cplusplus reset
void * fn_801AED48(void *arg0);

#pragma cplusplus off
void fn_801AED8C(void *arg0);
#pragma cplusplus reset
void fn_801AED8C(void *arg0);

#pragma cplusplus off
void * fn_801AEE0C(void *arg0, void *arg1);
#pragma cplusplus reset
void * fn_801AEE0C(void *arg0, void *arg1);

#pragma cplusplus off
void fn_801AEE68(s32 arg0);
#pragma cplusplus reset
void fn_801AEE68(s32 arg0);

#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus off
void fn_801AEE9C(void *arg0);
#pragma cplusplus reset
void fn_801AEE9C(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus off
void fn_801AF258(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AF258(s32 arg0, s32 arg1);

static inline void *GetUnk88Checked(void *mgr) {
    return mgr != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
}

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_801AF384(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AF384(s32 arg0, s32 arg1);
#pragma pop

extern void *lbl_8056FF88;

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_801AF46C(void);
#pragma cplusplus reset
void fn_801AF46C(void);
#pragma pop
#pragma cplusplus off
M2C_UNK fn_801AF4D0(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801AF4D0(s32 arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_801AF53C(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801AF53C(s32 arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus off
void * fn_801AF5A8(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801AF5A8(void *arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus off
void * fn_801AF614(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801AF614(void *arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus off
void * fn_801AF680(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801AF680(void *arg0, s32 arg1);
#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus off
void fn_801AF6EC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AF6EC(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AF6F4(s32 arg0);
#pragma cplusplus reset
void fn_801AF6F4(s32 arg0);

#pragma cplusplus off
void fn_801AF6FC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AF6FC(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AF704(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AF704(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AF70C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AF70C(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AF714(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AF714(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801AF71C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AF71C(s32 arg0, s32 arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
void * fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);
#pragma cplusplus reset
void * fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2);
#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling 750
#pragma cplusplus off
void * fn_801AF86C(void *arg0, s32 arg1, s32 arg2, f32 farg0);
#pragma cplusplus reset
void * fn_801AF86C(void *arg0, s32 arg1, s32 arg2, f32 farg0);
#pragma pop

#pragma cplusplus off
void fn_801AF97C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801AF97C(void *arg0, s32 arg1);

#pragma push
#pragma opt_lifetimes off
#pragma cplusplus off
M2C_UNK fn_801AFA4C(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801AFA4C(void *arg0);
#pragma pop
#pragma cplusplus off
void fn_801AFC94(void *arg0);
#pragma cplusplus reset
void fn_801AFC94(void *arg0);

#pragma cplusplus off
void fn_801AFCEC(void *arg0);
#pragma cplusplus reset
void fn_801AFCEC(void *arg0);

#pragma opt_common_subs off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma cplusplus off
f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset
f32 fn_801AFD10(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_801B05AC(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus off
void fn_801B0EA0(u8 *arg0);
#pragma cplusplus reset
void fn_801B0EA0(u8 *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma cplusplus off
s32 fn_801B1148(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_801B1148(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma cplusplus off
void fn_801B1968(void *arg0);
#pragma cplusplus reset
void fn_801B1968(void *arg0);

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off
void fn_801B1B48(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4);
#pragma cplusplus reset
void fn_801B1B48(void *arg0,void *arg1,void *arg2,void *arg3,void *arg4);
#pragma pop

#pragma cplusplus off
void fn_801B27DC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801B27DC(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801B28A4(void *arg0);
#pragma cplusplus reset
void fn_801B28A4(void *arg0);

#pragma cplusplus off
void fn_801B2934(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_801B2934(void *arg0, void *arg1);

#pragma global_optimizer off
#pragma cplusplus off
void fn_801B2B30(void *arg0);
#pragma cplusplus reset
void fn_801B2B30(void *arg0);
#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
s32 fn_801B2D10(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801B2D10(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801B2D40(void *arg0);
#pragma cplusplus reset
void fn_801B2D40(void *arg0);

#pragma cplusplus off
s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2);

#pragma cplusplus off
void fn_801B2E58(void *arg0);
#pragma cplusplus reset
void fn_801B2E58(void *arg0);

#pragma cplusplus off
EmbeddedAt14 * fn_801B2EB4(EmbeddedAt14 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
EmbeddedAt14 * fn_801B2EB4(EmbeddedAt14 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void * fn_801B2FA4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801B2FA4(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus off
void fn_801B3040(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801B3040(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_801B3054(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801B3054(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_801B3068(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801B3068(void *arg0, s32 arg1);

#pragma global_optimizer off
#pragma cplusplus off
void fn_801B3080(void *arg0, f32 delta);
#pragma cplusplus reset
void fn_801B3080(void *arg0, f32 delta);
#pragma global_optimizer reset

#pragma global_optimizer off
#pragma cplusplus off
void fn_801B33BC(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_801B33BC(void *arg0, f32 farg0);
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801B354C(void *arg0);
#pragma cplusplus reset
void fn_801B354C(void *arg0);

#pragma cplusplus off
void fn_801B3608(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801B3608(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801B3630(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801B3630(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801B3644(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801B3644(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_801B3670(void *arg0);
#pragma cplusplus reset
void fn_801B3670(void *arg0);

#pragma cplusplus off
void fn_801B3680(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801B3680(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801B3688(const void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801B3688(const void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer on
extern "C" void * fn_801B3780(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);
#pragma dont_inline on
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus off
void * fn_801B38B0(void *arg0, void *arg1, s32 arg2, void *arg3);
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

#pragma cplusplus off
void fn_801B417C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801B417C(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801B41DC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801B41DC(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801B4214(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801B424C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#pragma cplusplus reset
void fn_801B424C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801B42C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
void fn_801B42C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
void * fn_801B4334(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801B4334(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_801B437C(void *arg0);
#pragma cplusplus reset
void * fn_801B437C(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801B43D8(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801B444C(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_801B444C(void *arg0, s32 arg1, f32 farg0);

#pragma dont_inline on
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801B447C(void *arg0,void *arg1,Vec4Copy *out,const Vec4Copy *pos);
#pragma cplusplus reset
s32 fn_801B447C(void *arg0,void *arg1,Vec4Copy *out,const Vec4Copy *pos);

#pragma cplusplus off
s32 fn_801B46F8(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801B46F8(void *arg0, void *arg1);

#pragma global_optimizer reset
#pragma dont_inline on
#pragma push
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus off
void * fn_801B49EC(void *arg0);
#pragma cplusplus reset
void * fn_801B49EC(void *arg0);
#pragma pop

#pragma cplusplus off
void * fn_801B4B28(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801B4B28(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801B4B80(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801B4C0C(s32 object, void *arg1);
#pragma cplusplus reset
s32 fn_801B4C0C(s32 object, void *arg1);
#pragma scheduling reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer on
#pragma cplusplus off
void * fn_801B5E54(void *arg0, void *arg1);
#pragma cplusplus reset
void * fn_801B5E54(void *arg0, void *arg1);

#pragma cplusplus off
void fn_801B5FE4(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801B618C(void *arg0);
#pragma cplusplus reset
void fn_801B618C(void *arg0);
#pragma opt_common_subs reset
#pragma cplusplus off
s32 fn_801B69D8(void *arg0);
#pragma cplusplus reset
s32 fn_801B69D8(void *arg0);

#pragma cplusplus off
s32 fn_801B6A84(void *arg0);
#pragma cplusplus reset
s32 fn_801B6A84(void *arg0);

#pragma cplusplus off
void fn_801B6AAC(void *arg0);
#pragma cplusplus reset
void fn_801B6AAC(void *arg0);

#pragma cplusplus off
void fn_801B6AB8(void *arg0);
#pragma cplusplus reset
void fn_801B6AB8(void *arg0);

#pragma cplusplus off
void fn_801B6AC4(void *arg0);
#pragma cplusplus reset
void fn_801B6AC4(void *arg0);

#pragma cplusplus off
void fn_801B6AD0(void *arg0);
#pragma cplusplus reset
void fn_801B6AD0(void *arg0);

#pragma cplusplus off
void fn_801B6ADC(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_801B6ADC(void *arg0, s32 arg1, f32 farg0);

#pragma global_optimizer off
#pragma cplusplus off
void fn_801B6B1C(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801B6B1C(void *arg0, s32 arg1, s32 arg2);
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801B6CA4(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801B6CA4(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
void fn_801B6D88(void *arg0,u32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
void fn_801B6D88(void *arg0,u32 arg1,s32 arg2,s32 arg3);
#pragma dont_inline on

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801B6EE0(void *arg0);
#pragma cplusplus reset
s32 fn_801B6EE0(void *arg0);
#pragma global_optimizer reset
#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus off
void fn_801B7178(void *arg0);
#pragma cplusplus reset
void fn_801B7178(void *arg0);
#pragma pop
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_801B73A0(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801B73A0(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801B7408(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801B7408(s32 arg0, s32 arg1);

#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation on
#pragma cplusplus off
void fn_801B7410(void *arg0);
#pragma cplusplus reset
void fn_801B7410(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus off
s32 fn_801B7A40(void *arg0,s32 arg1);
#pragma cplusplus reset
s32 fn_801B7A40(void *arg0,s32 arg1);

static inline void Vec4Set_801B7C8C(f32 *v, f32 x, f32 y, f32 z, f32 w) { v[0]=x; v[1]=y; v[2]=z; v[3]=w; }

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off
void fn_801B7C8C(s32 arg);
#pragma cplusplus reset
void fn_801B7C8C(s32 arg);
#pragma pop

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801B8144(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801B8144(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801B8264(void *arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_801B8264(void *arg0, s32 arg1, void *arg2);

#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation on
#pragma dont_inline off
#pragma cplusplus off
void fn_801B8538(s32 arg0);
#pragma cplusplus reset
void fn_801B8538(s32 arg0);
#pragma dont_inline on
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" s32 fn_801B9138(void *arg0, void *arg1, struct V4 *arg2, f32 *arg3);
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma cplusplus off
void * fn_801B99F0(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801B99F0(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_801B9A90(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801B9E30(s32 arg0, s32 arg1);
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

#pragma cplusplus off
void fn_801BA644(void);
#pragma cplusplus reset
void fn_801BA644(void);

#pragma cplusplus off
void fn_801BA648(void *arg0);
#pragma cplusplus reset
void fn_801BA648(void *arg0);

#pragma cplusplus off
s32 fn_801BA7E0(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801BA7E0(void *arg0, void *arg1);

#pragma cplusplus off
s32 fn_801BA994(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
M2C_UNK fn_801BAF00(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801BAF00(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801BAF68(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801BAF68(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801BAF70(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801BAF70(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_801BAF78(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void * fn_801BAF78(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma scheduling on
#pragma opt_propagation off
#pragma cplusplus off
s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);
#pragma cplusplus reset
s32 fn_801BB434(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4, s32 arg5, s32 arg6);
#pragma pop

#pragma cplusplus off
void fn_801BBE88(void *arg0);
#pragma cplusplus reset
void fn_801BBE88(void *arg0);

#pragma cplusplus off
f32 fn_801BC04C(const void *arg0);
#pragma cplusplus reset
f32 fn_801BC04C(const void *arg0);

#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma cplusplus off
void fn_801BC0DC(void *arg0);
#pragma cplusplus reset
void fn_801BC0DC(void *arg0);
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma push
#pragma optimization_level 3
#pragma cplusplus off
Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1);
#pragma cplusplus reset
Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1);
#pragma pop

#pragma cplusplus off
void fn_801BC388(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801BC388(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801BC3E8(void);
#pragma cplusplus reset
void fn_801BC3E8(void);

#pragma cplusplus off
void fn_801BC3EC(void *arg0);
#pragma cplusplus reset
void fn_801BC3EC(void *arg0);

#pragma push
#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma cplusplus off
void fn_801BC4F8(void *arg0);
#pragma cplusplus reset
void fn_801BC4F8(void *arg0);
#pragma pop

#pragma cplusplus off
#pragma cplusplus off
void fn_801BCCA0(void *arg0);
#pragma cplusplus reset
void fn_801BCCA0(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801BCD00(void);
#pragma cplusplus reset
void fn_801BCD00(void);

#pragma cplusplus off
#pragma cplusplus off
void fn_801BCD04(void *arg0);
#pragma cplusplus reset
void fn_801BCD04(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
#pragma cplusplus off
void fn_801BCD70(void *arg0);
#pragma cplusplus reset
void fn_801BCD70(void *arg0);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_801BCDCC(void *arg0);
#pragma global_optimizer reset

#pragma cplusplus off
void fn_801BCFC8(void);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801BD0B4(void *arg0);
#pragma cplusplus reset
void fn_801BD0B4(void *arg0);

#pragma cplusplus on
extern "C" void fn_801B4214(void *, s32);
extern "C" void fn_801BD0D4(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801BD144(void *arg0);
#pragma cplusplus reset
void fn_801BD144(void *arg0);

#pragma cplusplus off
void fn_801BD148(void *arg0);
#pragma cplusplus reset
void fn_801BD148(void *arg0);

#pragma cplusplus off
void fn_801BD164(void *arg0);
#pragma cplusplus reset
void fn_801BD164(void *arg0);

#pragma cplusplus off
void fn_801BD21C(s32 arg0);
#pragma cplusplus reset
void fn_801BD21C(s32 arg0);

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma cplusplus off
s32 fn_801BD224(void *arg0);
#pragma cplusplus reset
s32 fn_801BD224(void *arg0);
#pragma pop

#pragma cplusplus on
extern "C" void fn_801B3B30(void *, void *);
extern "C" void fn_801BD2D4(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801BD37C(void *arg0);
#pragma cplusplus reset
s32 fn_801BD37C(void *arg0);

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
void fn_801BD3B4(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801BD3B4(void *arg0, s32 arg1);
#pragma pop

#pragma opt_common_subs off


#pragma cplusplus off
void fn_801BD6F0(void *arg0);
#pragma cplusplus reset
void fn_801BD6F0(void *arg0);
#pragma opt_common_subs reset
#pragma cplusplus off
s32 fn_801BD820(void *arg0);
#pragma cplusplus reset
s32 fn_801BD820(void *arg0);

#pragma cplusplus off
void fn_801BD8C8(void *arg0);
#pragma cplusplus reset
void fn_801BD8C8(void *arg0);

#pragma cplusplus off
void fn_801BD908(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801BD908(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801BD9C4(void *arg0);
#pragma cplusplus reset
void fn_801BD9C4(void *arg0);

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801BD9DC(void *arg0, u8 *arg1);
#pragma cplusplus reset
s32 fn_801BD9DC(void *arg0, u8 *arg1);

#pragma cplusplus off
s32 fn_801BDD0C(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801BDD0C(void *arg0, void *arg1);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer reset

#pragma push
#pragma opt_dead_code off
#pragma cplusplus off
s32 fn_801BE074(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
s32 fn_801BE074(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma opt_dead_code reset
#pragma pop
#pragma cplusplus off
void fn_801BE0F0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801BE0F0(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801BE14C(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_801BE14C(void *arg0, s32 arg1, f32 farg0);

#pragma cplusplus off
void fn_801BE1A8(void *arg0, s32 arg1, f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_801BE1A8(void *arg0, s32 arg1, f32 farg0, f32 farg1);

#pragma cplusplus off
M2C_UNK fn_801BE204(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
M2C_UNK fn_801BE204(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus off
M2C_UNK fn_801BE2D0(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801BE2D0(void *arg0);

#pragma cplusplus off
void fn_801BE33C(s32 arg0);
#pragma cplusplus reset
void fn_801BE33C(s32 arg0);

#pragma cplusplus off
M2C_UNK fn_801BE340(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801BE340(void *arg0);

#pragma cplusplus off
void fn_801BE378(void *arg0);
#pragma cplusplus reset
void fn_801BE378(void *arg0);

#pragma cplusplus off
void fn_801BE380(s32 arg0);
#pragma cplusplus reset
void fn_801BE380(s32 arg0);

#pragma cplusplus off
void fn_801BE388(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801BE388(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801BE438(void *arg0, void *arg1);

extern "C" void fn_8039E528(f32 *, void *);
extern "C" void fn_801BE51C(void *arg0);

#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801BE694(void *arg0, void *arg1);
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
#pragma cplusplus off
s32 fn_801BEBE8(void *arg0);
#pragma cplusplus reset
s32 fn_801BEBE8(void *arg0);

#pragma cplusplus off
s32 fn_801BECA8(void *arg0);
#pragma cplusplus reset
s32 fn_801BECA8(void *arg0);

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off
s16 fn_801BEDF0(void *arg0, f32 *arg1);
#pragma cplusplus reset
s16 fn_801BEDF0(void *arg0, f32 *arg1);
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801BF10C(void *arg0);
#pragma cplusplus reset
s32 fn_801BF10C(void *arg0);

#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off
M2C_UNK fn_801BF154(u8 *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801BFB38(void *arg0);
#pragma cplusplus reset
void fn_801BFB38(void *arg0);

#pragma opt_propagation off
#pragma cplusplus off
void fn_801BFC14(s32 arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801C01AC(void *arg0);
#pragma cplusplus reset
void fn_801C01AC(void *arg0);

#pragma cplusplus off
void fn_801C0258(void *arg0);
#pragma cplusplus reset
void fn_801C0258(void *arg0);

#pragma cplusplus reset
extern "C" M2C_UNK fn_8036B39C(void *, f32);
extern "C" f32 fn_80381588(u32);
extern "C" void fn_801C02F0(void *arg0, s32 arg1);

#pragma cplusplus reset

#pragma cplusplus off
void fn_801C0370(void *arg0);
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
#pragma cplusplus off
s32 fn_801C0458(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801C0458(void *arg0, void *arg1);
#pragma opt_lifetimes reset

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801C0B18(const void *arg0);
#pragma cplusplus reset
s32 fn_801C0B18(const void *arg0);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus off
s32 fn_801C0B58(void *arg0);
#pragma cplusplus reset
s32 fn_801C0B58(void *arg0);
#pragma push
#pragma dont_inline off
#pragma cplusplus off
s32 fn_801C0BD0(void *arg0);
#pragma cplusplus reset
s32 fn_801C0BD0(void *arg0);
#pragma pop
#pragma cplusplus off
s32 fn_801C0C48(void *arg0);
#pragma cplusplus reset
s32 fn_801C0C48(void *arg0);

#pragma cplusplus off
void fn_801C0CC0(void *arg0);
#pragma cplusplus reset
void fn_801C0CC0(void *arg0);

#pragma cplusplus off
s32 fn_801C0EEC(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801C0EEC(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset
#pragma cplusplus off
s32 fn_801C1074(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801C1074(void *arg0, void *arg1);

#pragma pop
#pragma cplusplus off
s32 fn_801C113C();
#pragma cplusplus reset
s32 fn_801C113C();

#pragma cplusplus off
s32 * fn_801C116C(void *arg0);
#pragma cplusplus reset
s32 * fn_801C116C(void *arg0);

#pragma cplusplus off
s32 fn_801C1198(void *arg0);
#pragma cplusplus reset
s32 fn_801C1198(void *arg0);

#pragma cplusplus off
s32 fn_801C11E8(void *arg0);
#pragma cplusplus reset
s32 fn_801C11E8(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801C123C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801C128C(void *arg0);
#pragma cplusplus reset
s32 fn_801C128C(void *arg0);

#pragma cplusplus off
void fn_801C12AC(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801C19C8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801C19C8(void *arg0, s32 arg1);

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_801C19FC(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_801C19FC(s32 arg0);

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C1A10(void *arg0);
#pragma cplusplus reset
s32 fn_801C1A10(void *arg0);

#pragma cplusplus off
s32 fn_801C1A50(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801C1A50(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801C1B48(void *arg0);
#pragma cplusplus reset
s32 fn_801C1B48(void *arg0);

#pragma dont_inline off
#pragma cplusplus off
s32 fn_801C1BB8(void *arg0);
#pragma cplusplus reset
s32 fn_801C1BB8(void *arg0);

#pragma cplusplus off
f32 fn_801C1BFC(void *arg0);
#pragma cplusplus reset
f32 fn_801C1BFC(void *arg0);

#pragma cplusplus off
u32 fn_801C1CD4(void *arg0, void *arg1);
#pragma cplusplus reset
u32 fn_801C1CD4(void *arg0, void *arg1);

#pragma global_optimizer off
#pragma cplusplus off
void * fn_801C1D1C(void *arg0,s32 arg1,void *arg2);
#pragma cplusplus reset
void * fn_801C1D1C(void *arg0,s32 arg1,void *arg2);
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801C1F98(void *arg0);
#pragma cplusplus reset
void fn_801C1F98(void *arg0);

#pragma cplusplus off
void fn_801C1FEC(s32 arg0);
#pragma cplusplus reset
void fn_801C1FEC(s32 arg0);

#pragma cplusplus off
void fn_801C20F4(void *arg0);
#pragma cplusplus reset
void fn_801C20F4(void *arg0);

#pragma cplusplus off
void fn_801C21A0(void *arg0);
#pragma cplusplus reset
void fn_801C21A0(void *arg0);

#pragma cplusplus off
void fn_801C220C(void *arg0);
#pragma cplusplus reset
void fn_801C220C(void *arg0);

#pragma opt_lifetimes off
#pragma cplusplus off
void fn_801C2254(void *arg0);
#pragma cplusplus reset
void fn_801C2254(void *arg0);
#pragma opt_lifetimes reset

#pragma dont_inline on
#pragma cplusplus off
void fn_801C2348(void *arg0);
#pragma cplusplus reset
void fn_801C2348(void *arg0);

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_801C23DC(void *arg0);
#pragma cplusplus reset
void fn_801C23DC(void *arg0);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_801C2630(void *arg0);
#pragma cplusplus reset
void fn_801C2630(void *arg0);
#pragma pop

#pragma cplusplus off
s32 fn_801C2730(void *arg0,s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801C29B0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_801C29B0(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
extern "C" M2C_UNK fn_80164050(s32);
extern "C" void fn_801C2DEC(s32);
extern "C" M2C_UNK fn_8016C368(s32);
extern "C" M2C_UNK fn_801C2A04(s32 arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801C2AEC(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_801C2AEC(void *arg0, const void *arg1);

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801C2B50(void *arg0);
#pragma cplusplus reset
s32 fn_801C2B50(void *arg0);
#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void fn_8037EEDC(void *, s32, s32);
extern "C" void fn_801C2DEC(s32 arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801C2F74(void *arg0);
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
#pragma cplusplus off
void fn_801C319C(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
VisibilityUpdateReturn fn_801C355C(void *arg0);
#pragma cplusplus reset
VisibilityUpdateReturn fn_801C355C(void *arg0);
#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
M2C_UNK fn_801C3858(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801C3858(void *arg0);

#pragma cplusplus off
void fn_801C3994(void *arg0, f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_801C3994(void *arg0, f32 farg0, f32 farg1);

#pragma global_optimizer off
#pragma cplusplus off
void * fn_801C39F0(void *arg0, s32 arg1, u32 arg2, s32 arg3, const Vec4Copy *arg4, const Vec4Copy *arg5, s32 arg6);
#pragma cplusplus reset
void * fn_801C39F0(void *arg0, s32 arg1, u32 arg2, s32 arg3, const Vec4Copy *arg4, const Vec4Copy *arg5, s32 arg6);
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus off
f32 fn_801C3C78(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7);
#pragma cplusplus reset
f32 fn_801C3C78(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7);

#pragma push
#pragma opt_common_subs on
#pragma cplusplus off
Ret801C3E70 fn_801C3E70(void *arg0);
#pragma cplusplus reset
Ret801C3E70 fn_801C3E70(void *arg0);
#pragma pop
#pragma cplusplus off
s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2);
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma dont_inline on

#pragma pop

#pragma cplusplus off
s32 fn_801C4220(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_801C5910(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801C5D58(void);
#pragma cplusplus reset
void fn_801C5D58(void);

#pragma cplusplus off
void fn_801C5D5C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801C5D5C(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801C5E74(void *arg0);
#pragma cplusplus reset
void fn_801C5E74(void *arg0);

#pragma cplusplus off
void fn_801C5EE0(void);
#pragma cplusplus reset
void fn_801C5EE0(void);

#pragma global_optimizer off
#pragma cplusplus off
void fn_801C5EE4(void *arg0);
#pragma cplusplus reset
void fn_801C5EE4(void *arg0);
#pragma cplusplus off
void fn_801C5FF8(void);
#pragma cplusplus reset
void fn_801C5FF8(void);
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma peephole reset

#pragma cplusplus off
void fn_801C6014(void *arg0);
#pragma cplusplus reset
void fn_801C6014(void *arg0);

#pragma cplusplus off
void fn_801C602C(void *arg0);
#pragma cplusplus reset
void fn_801C602C(void *arg0);

#pragma cplusplus off
void fn_801C6048(void);
#pragma cplusplus reset
void fn_801C6048(void);

#pragma cplusplus off
void fn_801C604C(void);
#pragma cplusplus reset
void fn_801C604C(void);

#pragma cplusplus off
void fn_801C6050(void *arg0);
#pragma cplusplus reset
void fn_801C6050(void *arg0);

#pragma cplusplus off
void fn_801C6060(void *arg0);
#pragma cplusplus reset
void fn_801C6060(void *arg0);

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_801C6070(void *arg0);
#pragma cplusplus reset
void fn_801C6070(void *arg0);
#pragma pop
#pragma cplusplus off
M2C_UNK fn_801C612C(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801C612C(s32 arg0, s32 arg1);
#pragma dont_inline off

#pragma cplusplus off
void fn_801C6194(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801C6194(s32 arg0, s32 arg1);

#pragma cplusplus off
void fn_801C619C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801C619C(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_801C61A4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801C61A4(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801C6278(void *arg0);
#pragma cplusplus reset
void fn_801C6278(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_801C8B90(void *);
extern "C" void fn_801C62B0(void *arg0);

#pragma push
#pragma dont_inline on
extern "C" void fn_801C6308(void *arg0);
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off
void fn_801C6584(void *arg0);
#pragma cplusplus reset
void fn_801C6584(void *arg0);

#pragma cplusplus off
void fn_801C659C(void *arg0);
#pragma cplusplus reset
void fn_801C659C(void *arg0);

#pragma cplusplus off
void fn_801C65B4(void *arg0);
#pragma cplusplus reset
void fn_801C65B4(void *arg0);

#pragma cplusplus off
s32 fn_801C65F4(void *arg0);
#pragma cplusplus reset
s32 fn_801C65F4(void *arg0);

#pragma cplusplus off
void fn_801C6608(void *arg0);
#pragma cplusplus reset
void fn_801C6608(void *arg0);

#pragma push
#pragma dont_inline on
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma cplusplus off
s32 fn_801C6614(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801C7A68(void *arg0,u32 arg1,u32 arg2,s32 arg3);
#pragma cplusplus reset
s32 fn_801C7A68(void *arg0,u32 arg1,u32 arg2,s32 arg3);
#pragma cplusplus off
s32 fn_801C7B98(void *arg0,s16 arg1,s16 arg2,s32 arg3);
#pragma cplusplus reset
s32 fn_801C7B98(void *arg0,s16 arg1,s16 arg2,s32 arg3);

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801C7CC8(void *arg0,void *arg1,s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_801C8BE8(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801C8BE8(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801C8C84(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801C8C84(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801C8D20(s32 arg0);
#pragma cplusplus reset
void fn_801C8D20(s32 arg0);

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
Ret801C8D28 fn_801C8D28(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
Ret801C8D28 fn_801C8D28(void *arg0);
#pragma cplusplus reset
Ret801C8D28 fn_801C8D28(void *arg0) {
    void *fn_800AA4B4(void *, s32, s32);
    M2C_UNK fn_800AA6C8(void *, void *);
    void fn_801B8538(s32);
    M2C_UNK fn_801C8F18(void *);
    M2C_UNK fn_8039E270(void *, s32);
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039E97C(s32, s32, s32);
    M2C_UNK fn_8039E9C0(s32, s32, s32);
    void fn_8039EA04(void *, void *, s32);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    void *parent;
    s32 flag;
    void *mat;
    void *h;
    u32 i;
    u32 cnt;
    s32 upd;
    u32 st;
    parent = M2C_FIELD(arg0, void **, 0x46C);
    if (parent != NULL && (M2C_FIELD(parent, u32 *, 0xA4) & 0x02000000)) {
        fn_801C8D28(parent);
    }
    st = M2C_FIELD(arg0, u32 *, 0xA4);
    flag = st & 0x02000000;
    upd = M2C_FIELD(arg0, u32 *, 0xB0) & 0x800000;
    if (flag || upd) {
        if (st & 0x800000) {
            void *mgr = M2C_FIELD(arg0, void **, 0x8C);
            void **list = (void **)((u8 *)mgr + 0x34);
            cnt = M2C_FIELD(mgr, u32 *, 0x1C0);
            for (i = 0; i < cnt; i++, list++) {
                void *c = *list;
                if (c != NULL && M2C_FIELD(c, void **, 0x46C) == arg0) {
                    M2C_FIELD(c, u32 *, 0xA4) |= 0x02000000;
                }
            }
        }
        M2C_FIELD(arg0, u32 *, 0xA4) &= ~0x02000000;
        M2C_FIELD(arg0, u32 *, 0xB0) = (M2C_FIELD(arg0, u32 *, 0xB0) & ~0x800000) | 0x01000000;
        if (parent == NULL) {
            fn_8039E28C((s32)((u8 *)arg0 + 0x150));
            fn_8039E544((s32)((u8 *)arg0 + 0x150), (u8 *)arg0 + 0xBC);
            if (Actor_IsZero(arg0)) {
                fn_8039EA48((s32)((u8 *)arg0 + 0x150), (s32)((u8 *)arg0 + 0x150), M2C_FIELD(arg0, s32 *, 0xEC), M2C_FIELD(arg0, s32 *, 0xF0), M2C_FIELD(arg0, s32 *, 0xF4));
            } else {
                fn_8039E9C0((s32)((u8 *)arg0 + 0x150), (s32)((u8 *)arg0 + 0x150), M2C_FIELD(arg0, s32 *, 0xF0));
                fn_8039E97C((s32)((u8 *)arg0 + 0x150), (s32)((u8 *)arg0 + 0x150), M2C_FIELD(arg0, s32 *, 0xEC));
                fn_8039EA04((u8 *)arg0 + 0x150, (u8 *)arg0 + 0x150, M2C_FIELD(arg0, s32 *, 0xF4));
            }
            fn_8039E3D0((s32)((u8 *)arg0 + 0x150), (s32)((u8 *)arg0 + 0x150), (u8 *)arg0 + 0x11C);
        } else if ((h = M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), void **, 0x3EC)) != NULL) {
            mat = fn_800AA4B4(h, M2C_FIELD(arg0, s32 *, 0x470), 0);
            if (mat != NULL) {
                fn_8039E270((u8 *)arg0 + 0x150, (s32)mat);
            }
        }
        if (flag == 0) {
            if ((h = M2C_FIELD(arg0, void **, 0x3EC)) != NULL) {
                fn_800AA6C8(h, (u8 *)arg0 + 0x150);
            }
        } else {
            fn_801C8F18(arg0);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4) == arg0) {
                ActorUpdate22(arg0);
                fn_801B8538((s32)arg0);
            }
        }
    }
}

#pragma dont_inline off
#pragma cplusplus off
M2C_UNK fn_801C8F18(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801C8F18(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801C8F18(void *arg0) {
extern const f32 lbl_805738B8;
M2C_UNK fn_800AA6C8(void*,void*);
void fn_8039E5C8(void*,void*,void*);
void fn_8006063C(void*,void*);
M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);
u8 mat[0x30];
struct V4 a,b,c,d,e;
s32 active;
void *part;
void *p;
p=M2C_FIELD(arg0,void**,0x3EC);
if(p) fn_800AA6C8(p,(u8*)arg0+0x150);
if(M2C_FIELD(arg0,u32*,0xA4)&0x02000000)fn_801C8D28(arg0);
if(M2C_FIELD(arg0,u32*,0xB0)&0x01000000) {
active=0;
if((M2C_FIELD(arg0,u32*,0xB4)&0x20)&&!M2C_FIELD(lbl_8056FFBC,s32*,0x10))active=1;
#pragma cplusplus on
if(active)((ActorVt*)arg0)->v49();
#pragma cplusplus reset
p=M2C_FIELD(arg0,void**,0x46C);
if(!p) {
if(M2C_FIELD(arg0,void**,0x184))fn_8039E2A8((s32)mat,(s32)arg0+0x150,M2C_FIELD(arg0,void**,0x184));
else fn_8039E270(mat,(s32)arg0+0x150);
} else {
if(M2C_FIELD(arg0,void**,0x184))fn_8039E2A8((s32)mat,(s32)p+0x150,M2C_FIELD(arg0,void**,0x184));
else fn_8039E270(mat,(s32)p+0x150);
}
part=(u8*)M2C_FIELD(arg0,void**,0x238)+0x280;
fn_8039E5C8((u8*)arg0+0x244,mat,(u8*)part+0x14);
fn_8039E5C8((u8*)arg0+0x254,mat,(u8*)part+0x24);
b=V4_Add((struct V4*)((u8*)arg0+0x244),(struct V4*)((u8*)arg0+0x254));
a=V4_Scale(&b,lbl_805738B8);
{ f32 w=a.w,z=a.z,y=a.y,x=a.x; M2C_FIELD(arg0,f32*,0x268)=x;M2C_FIELD(arg0,f32*,0x26C)=y;M2C_FIELD(arg0,f32*,0x270)=z;M2C_FIELD(arg0,f32*,0x274)=w; }
M2C_FIELD(arg0,f32*,0x264)=M2C_FIELD(part,f32*,0x34)*M2C_FIELD(arg0,f32*,0x124);
fn_8039E5C8((u8*)arg0+0x278,mat,(u8*)part+0x38);
fn_8039E5C8((u8*)arg0+0x288,mat,(u8*)part+0x48);
M2C_FIELD(arg0,f32*,0x298)=M2C_FIELD(part,f32*,0x58)*M2C_FIELD(arg0,f32*,0x124);
d=V4_Add((struct V4*)((u8*)arg0+0x278),(struct V4*)((u8*)arg0+0x288));
c=V4_Scale(&d,lbl_805738B8);
{ f32 w=c.w,z=c.z,y=c.y,x=c.x; M2C_FIELD(arg0,f32*,0x29c)=x;M2C_FIELD(arg0,f32*,0x2a0)=y;M2C_FIELD(arg0,f32*,0x2a4)=z;M2C_FIELD(arg0,f32*,0x2a8)=w; }
V4_CopyFloats((struct V4*)((u8*)arg0+0x2AC),(struct V4*)((u8*)arg0+0x278));
e=V4_Sub((struct V4*)((u8*)arg0+0x288),(u8*)arg0+0x278);
{ f32 w=e.w,z=e.z,y=e.y,x=e.x; M2C_FIELD(arg0,f32*,0x2bc)=x;M2C_FIELD(arg0,f32*,0x2c0)=y;M2C_FIELD(arg0,f32*,0x2c4)=z;M2C_FIELD(arg0,f32*,0x2c8)=w; }
fn_8039E5C8((u8*)arg0+0x2CC,mat,part);
M2C_FIELD(arg0,f32*,0x2DC)=M2C_FIELD(part,f32*,0x10)*M2C_FIELD(arg0,f32*,0x124);
*(struct V4*)((u8*)arg0+0x2E0)=*(struct V4*)((u8*)arg0+0x244);
*(struct V4*)((u8*)arg0+0x2F0)=*(struct V4*)((u8*)arg0+0x254);
M2C_FIELD(arg0,f32*,0x300)=M2C_FIELD(arg0,f32*,0x264);
M2C_FIELD(arg0,s32*,0x320)=1;
fn_8006063C((u8*)arg0+0x32C,(u8*)arg0+0x2E0);
#pragma cplusplus on
if(active)((ActorVt*)arg0)->v48();
#pragma cplusplus reset
fn_8039E5C8((u8*)arg0+0x4AC,mat,(u8*)M2C_FIELD(arg0,void**,0x238)+0x79C);
}
}

#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
void fn_801C92AC(void *actor,void *movement);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C92AC(void *actor,void *movement);
#pragma cplusplus reset
void fn_801C92AC(void *actor,void *movement) {
void fn_801CAC58(void*);
M2C_UNK fn_801CAD48();
void fn_801B7C8C(s32);
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
s32 fn_801BB434(void*,void*,void*,void*,void*,s32,s32);
s32 fn_801CC084(s32);
void *fn_80060E00(void*,void*,void*,void*,s32);
M2C_UNK fn_80061DD8(void*,void*);M2C_UNK fn_80060A94(void*,void*);

M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
extern f32 lbl_805738BC,lbl_805738C0;
u8 first[0x88],second[0x88];
u32 flags[5];
SphereC92AC low,high;
struct V4 pos,dest,dir;
struct V4 sum,added,scaled,correction,delta;
f32 x,y,z,w,dx,dz,radius,mw,mz,my,mx,one,zero,lift;
s32 result=1,value,kind; s16 health; BOOL test;
void *world,*sub,*hit;
struct V4 *chosen;
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
if(M2C_FIELD(actor,f32*,0x248)<=M2C_FIELD(actor,f32*,0x258))chosen=(struct V4*)((u8*)actor+0x244);else chosen=(struct V4*)((u8*)actor+0x254);
pos.x=chosen->x;mx=((struct V4*)movement)->x;pos.y=chosen->y;my=((struct V4*)movement)->y;pos.z=chosen->z;mz=((struct V4*)movement)->z;pos.w=chosen->w;mw=((struct V4*)movement)->w;M2C_FIELD(actor,volatile f32*,0x3BC)=mx;M2C_FIELD(actor,volatile f32*,0x3C0)=my;M2C_FIELD(actor,volatile f32*,0x3C4)=mz;M2C_FIELD(actor,volatile f32*,0x3C8)=mw;
test=((s32(*)(void*))fn_801C113C)(actor)==0;
if(test){
fn_80174E00(first,0);
M2C_FIELD(first,s16*,0x80)=M2C_FIELD(actor,s32*,0x90);value=M2C_FIELD(first,s16*,0x80);if(M2C_FIELD(first,s16*,0x82)<0)M2C_FIELD(first,s16*,0x82)=value;
V4_CopyFloats(&low.center,&pos);low.radius=M2C_FIELD(actor,f32*,0x264);low.center.y-=low.radius;
*(struct Quat*)first=*(struct Quat*)&low.center;M2C_FIELD(first,f32*,16)=low.radius;M2C_FIELD(first,s32*,0x40)=0;fn_8006063C(first+0x4C,first);
fn_80175364(flags,3);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
result=fn_801BB434(actor,first,(u8*)actor+0x3BC,&low,flags,0,1);
fn_80174E6C(first,-1);
}
if(result){
test=((s32(*)(void*))fn_801C113C)(actor)==0;
if(test)fn_80175364(flags,2);else fn_80175364(flags,0);
if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
test=((s32(*)(void*))fn_801C113C)(actor)==0;
if(test){
fn_80174E00(second,0);M2C_FIELD(second,s16*,0x80)=M2C_FIELD(actor,s32*,0x90);value=M2C_FIELD(second,s16*,0x80);if(M2C_FIELD(second,s16*,0x82)<0)M2C_FIELD(second,s16*,0x82)=value;
radius=M2C_FIELD(actor,f32*,0x264);V4_CopyFloats(&high.center,&pos);high.radius=radius;
*(struct Quat*)second=*(struct Quat*)&high.center;M2C_FIELD(second,f32*,16)=high.radius;M2C_FIELD(second,s32*,0x40)=0;fn_8006063C(second+0x4C,second);
test=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(test){flags[0]|=0x100;fn_801BB434(actor,second,(u8*)actor+0x3BC,&pos,flags,1,1);}
else {fn_801BB434(actor,second,(u8*)actor+0x3BC,&pos,flags,1,-1);fn_801BB434(actor,(u8*)actor+0x2E0,(u8*)actor+0x3BC,&pos,flags,1,-1);}
fn_80174E6C(second,-1);
}else {
test=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(test){flags[0]|=0x100;fn_801BB434(actor,(u8*)actor+0x2E0,(u8*)actor+0x3BC,&pos,flags,1,1);}
else fn_801BB434(actor,(u8*)actor+0x2E0,(u8*)actor+0x3BC,&pos,flags,1,-1);
}
}
sum=V4_Add((struct V4*)((u8*)actor+0xBC),(struct V4*)((u8*)actor+0x3BC));V4_CopyFloats(&pos,&sum);
if(M2C_FIELD(M2C_FIELD(actor,void**,0x8C),void**,4)!=actor){
((struct V4*)((u8*)actor+0xBC))->x=pos.x;((struct V4*)((u8*)actor+0xBC))->y=pos.y;((struct V4*)((u8*)actor+0xBC))->z=pos.z;((struct V4*)((u8*)actor+0xBC))->w=pos.w;fn_801CAC58(actor);
}else {
health=fn_801BEDF0(actor,(f32*)&pos);
if(health<M2C_FIELD(actor,s16*,0x7A)){
((struct V4*)((u8*)actor+0xBC))->x=pos.x;((struct V4*)((u8*)actor+0xBC))->y=pos.y;((struct V4*)((u8*)actor+0xBC))->z=pos.z;((struct V4*)((u8*)actor+0xBC))->w=pos.w;
M2C_FIELD(actor,s16*,0x7C)=M2C_FIELD(actor,s16*,0x7A)-health;fn_801CAC58(actor);
}else{
kind=*fn_801C116C(actor);
if((u32)(kind-1)>1){if(kind==0){
dz=pos.z-M2C_FIELD(actor,f32*,0xD4);dx=pos.x-M2C_FIELD(actor,f32*,0xCC);dir.y=lbl_805738BC;dir.x=dx;dir.z=dz;dir.w=lbl_805738C0;
fn_803A1100((struct Quat*)&dir,(struct Quat*)&dir);
scaled=V4_Scale(&dir,M2C_FIELD(actor,f32*,0x3D0)*fn_80381560(M2C_FIELD(actor,s16*,0x7A)));
added=V4_Add((struct V4*)((u8*)actor+0xCC),&scaled);V4_CopyFloats(&dest,&added);dest.y=pos.y;
}}else{dest.x=M2C_FIELD(actor,f32*,0xBC);dest.y=M2C_FIELD(actor,f32*,0xC0);dest.z=M2C_FIELD(actor,f32*,0xC4);dest.w=M2C_FIELD(actor,f32*,0xC8);}
if(*fn_801C116C(actor)==0){lift=M2C_FIELD(actor,f32*,0x264);dest.y+=lift;}
fn_80061DD8((u8*)actor+0x2E0,&dest);fn_80060A94((u8*)actor+0x32C,&dest);
fn_80175364(flags,6);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;
hit=fn_80060E00((u8*)world+0x48,sub,(u8*)actor+0x2E0,flags,-1);
if(hit){
correction=V4_Scale((struct V4*)((u8*)hit+0x60),M2C_FIELD(hit,f32*,0x70));
{ x=M2C_FIELD(actor,f32*,0x3BC)+correction.x;y=M2C_FIELD(actor,f32*,0x3C0)+correction.y;z=M2C_FIELD(actor,f32*,0x3C4)+correction.z;M2C_FIELD(actor,f32*,0x3BC)=x;M2C_FIELD(actor,f32*,0x3C0)=y;M2C_FIELD(actor,f32*,0x3C4)=z; }
}
if(hit){zero=lbl_805738BC;one=lbl_805738C0;M2C_FIELD(actor,volatile f32*,0x3C4)=zero;M2C_FIELD(actor,volatile f32*,0x3C0)=zero;M2C_FIELD(actor,volatile f32*,0x3BC)=zero;M2C_FIELD(actor,volatile f32*,0x3C8)=one;}
else{
fn_801CAD48((s32)actor,(s32)&dest,(s32)actor+0x444,(s32)actor+0x434,(s32)actor+0x404);
delta=V4_Sub(&dest,(u8*)actor+0xBC);V4_CopyFloats((struct V4*)((u8*)actor+0x3BC),&delta);
}
{ x=M2C_FIELD(actor,f32*,0xBC)+M2C_FIELD(actor,f32*,0x3BC);y=M2C_FIELD(actor,f32*,0xC0)+M2C_FIELD(actor,f32*,0x3C0);z=M2C_FIELD(actor,f32*,0xC4)+M2C_FIELD(actor,f32*,0x3C4);M2C_FIELD(actor,f32*,0xBC)=x;M2C_FIELD(actor,f32*,0xC0)=y;M2C_FIELD(actor,f32*,0xC4)=z; }
M2C_FIELD(actor,s16*,0x7C)=0;
}
}
fn_80061DD8((u8*)actor+0x2E0,(u8*)actor+0xBC);fn_80060A94((u8*)actor+0x32C,(u8*)actor+0xBC);
M2C_FIELD(actor,u32*,0xA4)|=0x02000000;M2C_FIELD(actor,u32*,0xB0)|=0x40;
ActorFinish951B4(actor);
fn_801B7C8C((s32)actor);
}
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
extern "C" s32 fn_801C9A28(void *actor, const struct V4 *pointArg, void *dirArg) {
#pragma cplusplus off
#pragma cplusplus off
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
void *fn_80060E00(void*,void*,void*,void*,s32);
f32 fn_803A10FC(f32*,void*);f64 fn_80224578(f64);
M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
s32 fn_801CC084(s32);s32 fn_801CA40C(const void*,const f32*);
extern f32 lbl_805738BC,lbl_805738C0,lbl_805738C4,lbl_805738C8,lbl_805738CC,lbl_805738D0,lbl_805738D4;
extern const struct Quat lbl_803C4928;
u8 query[0x88],ray[0x88],capsule[0x88];CapsuleCA56C shape;f32 pos[5];u32 flags[5];RayCA56C first,second;
struct V4 delta;struct Quat dir,a,b;
struct V4 neg,sum,diff,added;struct V4 *dest;
void *world,*sub,*hit,*hit2;s32 id,ang,raw;BOOL mode;f32 scale,lift,dx,dz;u32 test;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
fn_80174E00(query,0);
id=M2C_FIELD(actor,s32*,0x90);M2C_FIELD(query,s16*,0x80)=id;id=(s16)id;if(M2C_FIELD(query,s16*,0x82)<0)M2C_FIELD(query,s16*,0x82)=id;
pos[4]=M2C_FIELD(actor,f32*,0x264);
pos[0]=((struct V4*)pointArg)->x;pos[1]=((struct V4*)pointArg)->y;pos[2]=((struct V4*)pointArg)->z;pos[3]=((struct V4*)pointArg)->w;
*(Pair8*)query=*(Pair8*)pos;*(Pair8*)(query+8)=*(Pair8*)(pos+2);M2C_FIELD(query,f32*,0x10)=pos[4];
M2C_FIELD(query,s32*,0x40)=0;fn_8006063C(query+0x4C,query);
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
fn_80175364(flags,3);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;
hit=fn_80060E00((u8*)world+0x48,sub,query,flags,1);
if(!hit){fn_80174E6C(query,-1);return 0;}
delta=V4_Sub(hit,(u8*)actor+0xBC);
dz=M2C_FIELD(hit,f32*,0x18);dx=M2C_FIELD(hit,f32*,0x10);
((struct V4*)&dir)->x=dx;((struct V4*)&dir)->y=lbl_805738BC;((struct V4*)&dir)->z=dz;((struct V4*)&dir)->w=lbl_805738C0;
fn_803A1100(&dir,&dir);
fn_803A1100(&a,(struct Quat*)&delta);
if(fn_803A10FC((f32*)&a,&dir)<lbl_805738BC){neg=V4_NegateXYZ((struct V4*)&dir);V4_CopyFloats((struct V4*)&dir,&neg);}
fn_803A1100(&b,(struct Quat*)dirArg);
raw=(s32)(lbl_805738C4*(f32)fn_80224578(fn_803A10FC((f32*)&b,&dir)));
ang=(WrapAngleSplit(raw)>=0)?WrapAngleSplit(raw):-WrapAngleSplit(raw);
if(ang>M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s32*,0x1CC)){fn_80174E6C(query,-1);return 0;}
scale=M2C_FIELD(actor,f32*,0x264);
((struct V4*)&dir)->x*=scale;((struct V4*)&dir)->y*=scale;((struct V4*)&dir)->z*=scale;
delta.x+=((struct V4*)&dir)->x;delta.y+=((struct V4*)&dir)->y;delta.z+=((struct V4*)&dir)->z;
fn_80174E00(ray,0);
id=M2C_FIELD(actor,s32*,0x90);M2C_FIELD(ray,s16*,0x80)=id;id=(s16)id;if(M2C_FIELD(ray,s16*,0x82)<0)M2C_FIELD(ray,s16*,0x82)=id;
first.start.x=((struct V4*)pointArg)->x;first.start.z=((struct V4*)pointArg)->z;first.start.w=((struct V4*)pointArg)->w;first.start.y=((struct V4*)pointArg)->y+lbl_805738C0;
first.delta.x=delta.x;first.delta.y=delta.y;first.delta.z=delta.z;first.delta.w=delta.w;
*(RayCA56C*)ray=first;M2C_FIELD(ray,s32*,0x40)=4;fn_8006063C(ray+0x4C,ray);
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;
hit2=fn_80060E00((u8*)world+0x48,sub,ray,flags,1);
test=hit2 ? 1U : 0U;
sum=V4_Add((struct V4*)pointArg,&delta);
V4_CopyFloats((struct V4*)&second.start,&sum);
second.start.y+=test?lbl_805738C0:lbl_805738C8;
second.delta.x=lbl_805738BC;second.delta.y=test?lbl_805738CC:lbl_805738D0;second.delta.z=lbl_805738BC;second.delta.w=lbl_805738C0;
*(RayCA56C*)ray=second;M2C_FIELD(ray,s32*,0x40)=4;fn_8006063C(ray+0x4C,ray);
fn_80175364(flags,1);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;
hit2=fn_80060E00((u8*)world+0x48,sub,ray,flags,1);
if(!hit2){fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
dest=(struct V4*)((u8*)lbl_8056FFBC+0x74);dest->x=((struct V4*)hit2)->x;dest->y=((struct V4*)hit2)->y;dest->z=((struct V4*)hit2)->z;dest->w=((struct V4*)hit2)->w;
if(!(M2C_FIELD(actor,u32*,0x58)&8)&&M2C_FIELD(lbl_8056FFBC,f32*,0x78)-M2C_FIELD(actor,f32*,0xC0)>M2C_FIELD(M2C_FIELD(actor,void**,0x238),f32*,0x790)){fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
if(fn_801BEDF0(actor,(f32*)((u8*)lbl_8056FFBC+0x74))>=M2C_FIELD(actor,s16*,0x7A)){
mode=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(!mode){fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
}
fn_803A1100(&dir,(struct Quat*)((u8*)hit2+16));
M2C_FIELD(lbl_8056FFBC,f32*,0x78)+=lbl_805738D4+M2C_FIELD(actor,f32*,0x264)/fn_803A10FC((f32*)&dir,(void*)&lbl_803C4928);
fn_80175364(flags,6);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
fn_80174E00(capsule,0);
id=M2C_FIELD(actor,s32*,0x90);M2C_FIELD(capsule,s16*,0x80)=id;id=(s16)id;if(M2C_FIELD(capsule,s16*,0x82)<0)M2C_FIELD(capsule,s16*,0x82)=id;
V4_CopyFloats((struct V4*)&shape.ray.start,(struct V4*)((u8*)lbl_8056FFBC+0x74));
fn_801C8D28(actor);fn_801C8D28(actor);
added=V4_Add((struct V4*)((u8*)lbl_8056FFBC+0x74),(struct V4*)((u8*)actor+0x254));
diff=V4_Sub(&added,(u8*)actor+0x244);
V4_CopyFloats((struct V4*)&shape.ray.delta,&diff);fn_801C8D28(actor);
shape.radius=M2C_FIELD(actor,f32*,0x264);*(RayCA56C*)capsule=shape.ray;M2C_FIELD(capsule,f32*,32)=shape.radius;
M2C_FIELD(capsule,s32*,0x40)=1;fn_8006063C(capsule+0x4C,capsule);
mode=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(mode){world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;hit=fn_80060E00((u8*)world+0x48,sub,capsule,flags,1);}
else{world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x104;hit=fn_80060E00((u8*)world+0x48,sub,capsule,flags,-1);}
if(hit){fn_80174E6C(capsule,-1);fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
lift=M2C_FIELD(actor,f32*,0x264);M2C_FIELD(lbl_8056FFBC,f32*,0x78)-=lift;
if(fn_801CA40C(actor,(f32*)((u8*)lbl_8056FFBC+0x74))){fn_80174E6C(capsule,-1);fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 0;}
fn_80174E6C(capsule,-1);fn_80174E6C(ray,-1);fn_80174E6C(query,-1);return 1;
}
#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
s32 fn_801CA40C(const void *arg0, const f32 *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CA40C(const void *arg0, const f32 *arg1);
#pragma cplusplus reset
s32 fn_801CA40C(const void *arg0, const f32 *arg1) {
void fn_80174E00(void*,s32);
M2C_UNK fn_80174E6C(void*,s32);
void fn_80175364(void*,s32);
void fn_8006063C(void*,void*);
s32 fn_80175AB8(void*,s32,void*,void*,void*,s32);
extern void *lbl_8056FFBC;
u8 obj[0x84];
s32 flags[5];
f32 pos[5];
void *p;
s32 result;
s32 id;
void *sub;
s32 resource;
flags[4]=0; flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
fn_80174E00(obj,0);
id=M2C_FIELD(arg0,s32*,0x90);
M2C_FIELD(obj,s16*,0x80)=id;
id=(s16)id;
if(M2C_FIELD(obj,s16*,0x82)<0) M2C_FIELD(obj,s16*,0x82)=id;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
pos[0]=arg1[0];pos[1]=arg1[1];pos[2]=arg1[2];
pos[4]=M2C_FIELD(arg0,const f32*,0x264);
pos[3]=arg1[3];
*(Pair8*)obj=*(Pair8*)pos;
*(Pair8*)(obj+8)=*(Pair8*)(pos+2);
M2C_FIELD(obj,f32*,0x10)=pos[4];
M2C_FIELD(obj,s32*,0x40)=0;
fn_8006063C(obj+0x4C,obj);
fn_80175364(flags,3);
if(!(M2C_FIELD(arg0,u32*,0x54)&2)) flags[0]|=0x80;
p=M2C_FIELD(lbl_8056FFBC,void**,0x60);
resource=M2C_FIELD(arg0,s32*,0x454);
sub=p;
if(p) sub=(u8*)p+0x48;
result=fn_80175AB8(p,resource,obj,sub,flags,1);
fn_80174E6C(obj,-1);
return result;
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction);
#pragma cplusplus reset
s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction) {
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
void *fn_80060E00(void*,void*,void*,void*,s32);
f32 fn_80377728(void*,void*);f32 fn_803A10FC(f32*,void*);
M2C_UNK fn_803A1100(struct Quat*,struct Quat*);M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);
s32 fn_801CC084(s32);
extern f32 lbl_805738BC,lbl_805738C0,lbl_805738D4,lbl_805738D8,lbl_805738DC,lbl_805738E0,lbl_805738E4;
extern const struct Quat lbl_803C4928;
u8 query[0x88],capsule[0x88];CapsuleCA56C shape;u32 flags[5];RayCA56C first,second;
struct Quat dir,delta,normal;
struct V4 sum,diff,added;
void *found=0;void **list,**cursor; struct V4 *dest; s32 count,i,id,mode;void *world,*sub,*hit,*other;u32 otherFlags; f32 threshold,margin;f32 baseY,height;f32 vw,vz,vy,vx,py,pw,pz,px,otherRadius,radius;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
count=M2C_FIELD(lbl_8056FFBC,s32*,0x3B4);list=(void**)((u8*)lbl_8056FFBC+0x228);
fn_803A1100(&dir,direction);
threshold=lbl_805738D8;cursor=list;margin=lbl_805738C0;
for(i=0;i<count;cursor++,i++){
other=*cursor;
if(other==actor)continue;
otherFlags=M2C_FIELD(other,u32*,0x54);if(!(otherFlags&0x40))continue;
if(M2C_FIELD(other,u32*,0x454)!=M2C_FIELD(actor,u32*,0x454))continue;
if(!(otherFlags&0x10000))continue;
if(fn_80377728(point,(u8*)other+0xBC)>M2C_FIELD(actor,f32*,0x264)+M2C_FIELD(*cursor,f32*,0x264)-margin)continue;
((void(*)(void*,void*,void*))fn_803A1240)(&delta,(u8*)*cursor+0xBC,(u8*)actor+0xBC);
fn_803A1100(&delta,&delta);
if(fn_803A10FC((f32*)&dir,&delta)>threshold){found=list[i];break;}
}
if(!found)return 0;
otherRadius=M2C_FIELD(found,f32*,0x264);radius=M2C_FIELD(actor,f32*,0x264);fn_803A12B0(&dir,&dir,lbl_805738DC*(radius+otherRadius));
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);fn_80174E00(query,0);
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
if(!world){fn_80174E6C(query,-1);return 0;}
sum=V4_Add(point,(struct V4*)&dir);
V4_CopyFloats((struct V4*)&first.start,&sum);first.start.y+=lbl_805738E0;
first.delta.x=lbl_805738BC;first.delta.y=lbl_805738E4;first.delta.z=lbl_805738BC;first.delta.w=lbl_805738C0;
*(RayCA56C*)query=first;M2C_FIELD(query,s32*,0x40)=4;fn_8006063C(query+0x4C,query);
fn_80175364(flags,1);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
sub=world;if(world)sub=(u8*)world+0x104;
hit=fn_80060E00((u8*)world+0x48,sub,query,flags,1);
if(!hit){fn_80174E6C(query,-1);return 0;}
px=point->x;baseY=point->y;height=M2C_FIELD(actor,f32*,0x264);py=baseY+height;pz=point->z;pw=point->w;
vx=((struct V4*)&dir)->x;vy=((struct V4*)&dir)->y;vz=((struct V4*)&dir)->z;vw=((struct V4*)&dir)->w;
second.start.x=px;second.start.z=pz;second.start.w=pw;second.start.y=py;second.delta.x=vx;second.delta.y=vy;second.delta.z=vz;second.delta.w=vw;
*(RayCA56C*)query=second;M2C_FIELD(query,s32*,0x40)=4;fn_8006063C(query+0x4C,query);
fn_80175364(flags,2);sub=world;if(world)sub=(u8*)world+0x104;
if(fn_80060E00((u8*)world+0x48,sub,query,flags,1)){fn_80174E6C(query,-1);return 0;}
dest=(struct V4*)((u8*)lbl_8056FFBC+0x74);dest->x=((struct V4*)hit)->x;dest->y=((struct V4*)hit)->y;dest->z=((struct V4*)hit)->z;dest->w=((struct V4*)hit)->w;
if(!(M2C_FIELD(actor,u32*,0x58)&8)&&M2C_FIELD(lbl_8056FFBC,f32*,0x78)-M2C_FIELD(actor,f32*,0xC0)>M2C_FIELD(M2C_FIELD(actor,void**,0x238),f32*,0x790)){fn_80174E6C(query,-1);return 0;}
if(fn_801BEDF0(actor,(f32*)((u8*)lbl_8056FFBC+0x74))>=M2C_FIELD(actor,s16*,0x7A)){
mode=fn_801CC084(M2C_FIELD(actor,s32*,0x94))==8;
if(!mode){fn_80174E6C(query,-1);return 0;}
}
fn_803A1100(&normal,(struct Quat*)((u8*)hit+16));
M2C_FIELD(lbl_8056FFBC,f32*,0x78)+=lbl_805738D4+M2C_FIELD(actor,f32*,0x264)/fn_803A10FC((f32*)&normal,(void*)&lbl_803C4928);
fn_80174E00(capsule,0);
id=M2C_FIELD(actor,s32*,0x90);M2C_FIELD(capsule,s16*,0x80)=id;id=(s16)id;if(M2C_FIELD(capsule,s16*,0x82)<0)M2C_FIELD(capsule,s16*,0x82)=id;
V4_CopyFloats((struct V4*)&shape.ray.start,(struct V4*)((u8*)lbl_8056FFBC+0x74));
fn_801C8D28(actor);fn_801C8D28(actor);
added=V4_Add((struct V4*)((u8*)lbl_8056FFBC+0x74),(struct V4*)((u8*)actor+0x254));
diff=V4_Sub(&added,(u8*)actor+0x244);
V4_CopyFloats((struct V4*)&shape.ray.delta,&diff);fn_801C8D28(actor);
shape.radius=M2C_FIELD(actor,f32*,0x264);*(RayCA56C*)capsule=shape.ray;M2C_FIELD(capsule,f32*,32)=shape.radius;
M2C_FIELD(capsule,s32*,0x40)=1;fn_8006063C(capsule+0x4C,capsule);
fn_80175364(flags,6);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
sub=world;if(world)sub=(u8*)world+0x104;
if(fn_80060E00((u8*)world+0x48,sub,capsule,flags,-1)){fn_80174E6C(capsule,-1);fn_80174E6C(query,-1);return 0;}
height=M2C_FIELD(actor,f32*,0x264);M2C_FIELD(lbl_8056FFBC,f32*,0x78)-=height;
if(fn_801CA40C(actor,(f32*)((u8*)lbl_8056FFBC+0x74))){fn_80174E6C(capsule,-1);fn_80174E6C(query,-1);return 0;}
fn_80174E6C(capsule,-1);fn_80174E6C(query,-1);return 1;
}

#pragma cplusplus off
void fn_801CAC58(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801CAC58(void *arg0);
#pragma cplusplus reset
void fn_801CAC58(void *arg0) {
    Ret801C8D28 fn_801C8D28(void *);
    M2C_UNK fn_801CAD48();
    struct V4 v;
    s32 temp;

    if (M2C_FIELD(arg0, s32 *, 0x46C) != 0) {
        fn_801C8D28(arg0);
        v.x = M2C_FIELD(arg0, f32 *, 0x4AC);
        v.y = M2C_FIELD(arg0, f32 *, 0x4B0);
        v.z = M2C_FIELD(arg0, f32 *, 0x4B4);
        v.w = M2C_FIELD(arg0, f32 *, 0x4B8);
    } else {
        v.x = M2C_FIELD(arg0, f32 *, 0xBC);
        v.y = M2C_FIELD(arg0, f32 *, 0xC0);
        v.z = M2C_FIELD(arg0, f32 *, 0xC4);
        v.w = M2C_FIELD(arg0, f32 *, 0xC8);
    }
    fn_801CAD48((s32) arg0, (s32) &v, (s32) arg0 + 0x444, (s32) arg0 + 0x434, (s32) arg0 + 0x404);
    temp = ((s32 (*)(void *)) fn_801C113C)(arg0) == 1;
    if (!temp || M2C_FIELD(arg0, s32 *, 0x45C) != 0) {
        M2C_FIELD(arg0, f32 *, 0xBC) = v.x;
        M2C_FIELD(arg0, f32 *, 0xC0) = v.y;
        M2C_FIELD(arg0, f32 *, 0xC4) = v.z;
        M2C_FIELD(arg0, f32 *, 0xC8) = v.w;
    }
    M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
}

#pragma cplusplus off
s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
#pragma cplusplus reset
s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4) {
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
s32 fn_80175AB8(void*,s32,void*,void*,void*,s32);
M2C_UNK fn_803787CC(void*,void*,void*);M2C_UNK fn_803A1018(f32*,void*,void*);M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);M2C_UNK fn_8039E28C(s32);M2C_UNK fn_8039E544(s32,void*);M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
void fn_801CDF8C(s32,s32,s32,s32,void*);
s32 fn_801BFF68(void*,s32);f32 fn_8039DF9C(f32,f32);
extern f32 lbl_805738BC,lbl_805738C0,lbl_805738C8,lbl_805738E8;
extern const f32 lbl_805738B8;
typedef struct { struct Quat p; f32 h; } Box0;
typedef struct { struct Quat p; struct Quat q; f32 h; } Box1;
typedef struct { struct V4 pos; struct V4 step; } Ray;
u8 obj[0x88];
Box1 s1;
u32 flags[5];
Ray ray;
Box0 s0;
struct V4 center,dir,out,cand;
struct V4 d,delta;
s32 angles[4];
struct V4 axis,cross;
struct V4 b,a,c,e,g,f,other;
u32 count;void **list;u32 i;
void *world,*sub,*shape,*item;s32 *resource;
struct V4 *result;
s32 mode,value,id;
f32 ox,top,oz;
f32 bx,bm,bz;
f32 z,m,one,half;

M2C_FIELD(arg0,s32*,0x4C8)=-1;
mode=*fn_801C116C((void*)arg0);
if((u32)(mode-1) > 1) {
if(mode==0) {
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
dir.x=lbl_805738BC;dir.y=lbl_805738C8;dir.z=lbl_805738BC;dir.w=lbl_805738C0;
a=V4_Scale(&dir,M2C_FIELD(arg0,f32*,0x264));
b=V4_Sub(((struct V4*)arg1),&a);V4_CopyFloats(&ray.pos,&b);
c=V4_Scale(&dir,lbl_805738E8);V4_CopyFloats(&ray.step,&c);
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
fn_80175364(flags,1);if(!(M2C_FIELD(arg0,u32*,0x54)&2))flags[0]|=0x80;
fn_80174E00(obj,0);M2C_FIELD(obj,s16*,0x80)=M2C_FIELD(arg0,s32*,0x90);value=M2C_FIELD(obj,s16*,0x80);if(M2C_FIELD(obj,s16*,0x82)<0)M2C_FIELD(obj,s16*,0x82)=value;
*(struct Quat *)(obj)=*(struct Quat *)&ray.pos;*(struct Quat *)(obj+16)=*(struct Quat *)&ray.step;M2C_FIELD(obj,s32*,0x40)=4;fn_8006063C(obj+0x4C,obj);
id=M2C_FIELD(arg0,s32*,0x454);world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x48;result=(struct V4 *)fn_80175AB8(world,id,obj,sub,flags,1);
if(!result){ray.step.y=-ray.step.y;*(struct Quat *)(obj)=*(struct Quat *)&ray.pos;*(struct Quat *)(obj+16)=*(struct Quat *)&ray.step;M2C_FIELD(obj,s32*,0x40)=4;fn_8006063C(obj+0x4C,obj);id=M2C_FIELD(arg0,s32*,0x454);world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x48;result=(struct V4 *)fn_80175AB8(world,id,obj,sub,flags,1);if(!result){fn_80174E6C(obj,-1);return 0;}}
shape=M2C_FIELD(result,void**,0x78);
if(M2C_FIELD(shape,s32*,0x40)==0){
s0.p=((Box0*)shape)->p;s0.h=((Box0*)shape)->h;
top=((struct V4*)&s0.p)->y+s0.h;
oz=((struct V4*)arg1)->z;ox=((struct V4*)arg1)->x;
out.x=ox;out.y=top;out.z=oz;out.w=lbl_805738C0;
}else if(M2C_FIELD(shape,s32*,0x40)==1){
s1.p=((Box1*)shape)->p;s1.q=((Box1*)shape)->q;s1.h=((Box1*)shape)->h;
bz=((struct V4*)arg1)->z;
bm=((struct V4*)&s1.p)->y>((struct V4*)&s1.q)->y?((struct V4*)&s1.p)->y:((struct V4*)&s1.q)->y;
bx=((struct V4*)arg1)->x;
bm=s1.h+bm;
out.x=bx;out.y=bm;out.z=bz;out.w=lbl_805738C0;
}else{
out.x=result->x;out.y=result->y;out.z=result->z;out.w=result->w;
}
fn_801C8D28((void*)arg0);
count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);list=(void**)((u8*)lbl_8056FFBC+0x228);
half=lbl_805738B8;one=lbl_805738C0;
for(i=0;i<count;list++,i++){
item=*list;
if(!item)continue;
if((void*)arg0==item)continue;
if(!(M2C_FIELD(item,u32*,0x54)&0x40000))continue;
fn_801C8D28(item);
if(M2C_FIELD(arg0,u32*,0x454)!=M2C_FIELD(item,u32*,0x454))continue;
if(M2C_FIELD(arg0,f32*,0x26C)<M2C_FIELD(item,f32*,0x26C))continue;
if(!fn_801BFF68(item,0))continue;
if(fn_8039DF9C(M2C_FIELD(arg0,f32*,0x268)-M2C_FIELD(item,f32*,0x268),M2C_FIELD(arg0,f32*,0x270)-M2C_FIELD(item,f32*,0x270))>M2C_FIELD(arg0,f32*,0x264))continue;
fn_801C8D28(item);
z=half*(M2C_FIELD(item,f32*,0x280)+M2C_FIELD(item,f32*,0x290));
m=M2C_FIELD(item,f32*,0x27C)>M2C_FIELD(item,f32*,0x28C)?M2C_FIELD(item,f32*,0x27C):M2C_FIELD(item,f32*,0x28C);
cand.y=M2C_FIELD(item,f32*,0x298)+m;
cand.x=half*(M2C_FIELD(item,f32*,0x278)+M2C_FIELD(item,f32*,0x288));
cand.z=z;
cand.w=one;
if(cand.y>out.y){out.y=cand.y;M2C_FIELD(arg0,s32*,0x4C8)=M2C_FIELD(item,s32*,0x90);}
}
V4_CopyFloats(arg1,&out);
fn_80174E6C(obj,-1);}
} else {
fn_803787CC(&center,((struct V4*)arg1),(u8*)fn_801C116C((void*)arg0)+0x70);
d=V4_Sub(((struct V4*)arg1),&center);
resource=fn_801C116C((void*)arg0)+32;fn_803A1018((f32*)&delta,resource,&d);
resource=fn_801C116C((void*)arg0)+32;fn_803A1018((f32*)&dir,&delta,resource);
e=V4_NegateXYZ(&dir);V4_CopyFloats(&dir,&e);
fn_803A1100((struct Quat*)&dir,(struct Quat*)&dir);
f=V4_Scale(&dir,M2C_FIELD(fn_801C1198((void*)arg0),f32*,0x20));
g=V4_Sub(&center,&f);V4_CopyFloats(arg1,&g);
}
if(((struct V4*)arg2)){((struct V4*)arg2)->x=center.x;((struct V4*)arg2)->y=center.y;((struct V4*)arg2)->z=center.z;((struct V4*)arg2)->w=center.w;}
if(lbl_805738BC==dir.x && lbl_805738BC==dir.y && lbl_805738BC==dir.z){if(M2C_FIELD(arg0,s32*,0x94)==0x4E3A)dir.x=lbl_805738C0;else dir.z=lbl_805738C8;}
if(((struct V4*)arg3)){((struct V4*)arg3)->x=dir.x;((struct V4*)arg3)->y=dir.y;((struct V4*)arg3)->z=dir.z;((struct V4*)arg3)->w=dir.w;}
if(arg4){
if(*fn_801C116C((void*)arg0)!=2){
fn_8039E28C(arg4);fn_8039E544(arg4,((struct V4*)arg1));
fn_800B3EF0(angles,dir.x,dir.y,dir.z);fn_8039EA48(arg4,arg4,angles[0],angles[1],angles[2]);
}else {
resource=fn_801C116C((void*)arg0)+32;fn_803A1100((struct Quat*)&axis,(struct Quat*)(resource));
other=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&other);
fn_803A1018((f32*)&cross,&dir,&axis);
fn_801CDF8C(arg4,(s32)&axis,(s32)&cross,(s32)&dir,((struct V4*)arg1));
}
}return 1;
}

#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801CB5FC(void *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CB5FC(void *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);
#pragma cplusplus reset
s32 fn_801CB5FC(void *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix) {
void fn_80174E00(void*,s32);M2C_UNK fn_80174E6C(void*,s32);void fn_80175364(void*,s32);void fn_8006063C(void*,void*);
s32 fn_80175AB8(void*,s32,void*,void*,void*,s32);
M2C_UNK fn_803787CC(void*,void*,void*);M2C_UNK fn_803A1018(f32*,void*,void*);M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);M2C_UNK fn_8039E28C(s32);M2C_UNK fn_8039E544(s32,void*);M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
void fn_801CDF8C(s32,s32,s32,s32,void*);
extern f32 lbl_805738BC,lbl_805738C0,lbl_805738C8,lbl_805738E8;

u8 obj[0x88];u32 flags[5];
struct V4 step,pos,center,dir;
struct V4 d,delta;
s32 angles[4];
struct V4 axis,cross;
struct V4 b,a,c,e,g,f,other;

void *world,*sub,*manager,*entry; s32 *resource;
struct V4 *result;
s32 mode,value;
manager=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(manager)entry=M2C_FIELD(manager,u8**,0x20)+id*0x17C;else entry=0;
if(entry)mode=*(s32*)entry;else mode=0;
if(mode<1 || mode>2) {
if(mode==0) {
flags[4]=0;flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
dir.x=lbl_805738BC;dir.y=lbl_805738C8;dir.z=lbl_805738BC;dir.w=lbl_805738C0;
a=V4_Scale(&dir,M2C_FIELD(actor,f32*,0x264));
b=V4_Sub(((struct V4*)pointArg),&a);V4_CopyFloats(&pos,&b);
c=V4_Scale(&dir,lbl_805738E8);V4_CopyFloats(&step,&c);
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
fn_80175364(flags,1);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
fn_80174E00(obj,0);M2C_FIELD(obj,s16*,0x80)=M2C_FIELD(actor,s32*,0x90);value=M2C_FIELD(obj,s16*,0x80);if(M2C_FIELD(obj,s16*,0x82)<0)M2C_FIELD(obj,s16*,0x82)=value;
*(struct Quat *)(obj)=*(struct Quat *)&pos;*(struct Quat *)(obj+16)=*(struct Quat *)&step;M2C_FIELD(obj,s32*,0x40)=4;fn_8006063C(obj+0x4C,obj);
fn_80175364(flags,1);if(!(M2C_FIELD(actor,u32*,0x54)&2))flags[0]|=0x80;
world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x48;result=(struct V4 *)fn_80175AB8(world,id,obj,sub,flags,1);
if(!result){step.y=-step.y;*(struct Quat *)(obj)=*(struct Quat *)&pos;*(struct Quat *)(obj+16)=*(struct Quat *)&step;M2C_FIELD(obj,s32*,0x40)=4;fn_8006063C(obj+0x4C,obj);world=M2C_FIELD(lbl_8056FFBC,void**,0x60);sub=world;if(world)sub=(u8*)world+0x48;result=(struct V4 *)fn_80175AB8(world,id,obj,sub,flags,1);if(!result){fn_80174E6C(obj,-1);return 0;}}
((struct V4*)pointArg)->x=result->x;((struct V4*)pointArg)->y=result->y;((struct V4*)pointArg)->z=result->z;((struct V4*)pointArg)->w=result->w;
fn_80174E6C(obj,-1);}
} else {
fn_803787CC(&center,((struct V4*)pointArg),(u8*)fn_801C116C(actor)+0x70);
d=V4_Sub(((struct V4*)pointArg),&center);
resource=fn_801C116C(actor)+32;fn_803A1018((f32*)&delta,resource,&d);
resource=fn_801C116C(actor)+32;fn_803A1018((f32*)&dir,&delta,resource);
e=V4_NegateXYZ(&dir);V4_CopyFloats(&dir,&e);
fn_803A1100((struct Quat*)&dir,(struct Quat*)&dir);
f=V4_Scale(&dir,M2C_FIELD(fn_801C1198(actor),f32*,0x20));
g=V4_Sub(&center,&f);V4_CopyFloats(((struct V4*)pointArg),&g);
}
if(((struct V4*)outPosArg)){((struct V4*)outPosArg)->x=center.x;((struct V4*)outPosArg)->y=center.y;((struct V4*)outPosArg)->z=center.z;((struct V4*)outPosArg)->w=center.w;}
if(lbl_805738BC==dir.x && lbl_805738BC==dir.y && lbl_805738BC==dir.z)dir.z=lbl_805738C8;
if(((struct V4*)outDirArg)){((struct V4*)outDirArg)->x=dir.x;((struct V4*)outDirArg)->y=dir.y;((struct V4*)outDirArg)->z=dir.z;((struct V4*)outDirArg)->w=dir.w;}
if(matrix){
if(*fn_801C116C(actor)!=2){
fn_8039E28C(matrix);fn_8039E544(matrix,((struct V4*)pointArg));
fn_800B3EF0(angles,dir.x,dir.y,dir.z);fn_8039EA48(matrix,matrix,angles[0],angles[1],angles[2]);
}else {
resource=fn_801C116C(actor)+32;fn_803A1100((struct Quat*)&axis,(struct Quat*)(resource));
other=V4_NegateXYZ(&axis);V4_CopyFloats(&axis,&other);
fn_803A1018((f32*)&cross,&dir,&axis);
fn_801CDF8C(matrix,(s32)&axis,(s32)&cross,(s32)&dir,((struct V4*)pointArg));
}
}return 1;
}
#pragma pop

#pragma global_optimizer reset

#pragma opt_common_subs off
#pragma cplusplus off
void fn_801CBC9C(void *arg0, const void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801CBC9C(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_801CBC9C(void *arg0, const void *arg1) {
    typedef struct {
        u8 pad[0x434];
        f32 pos[4];
    } Obj;
    extern f32 lbl_805738BC;
    extern f32 lbl_805738C0;
    extern f32 lbl_805738C4;
    f32 fn_803A10FC(f32 *, void *);
    f64 fn_80224578(f64);
    M2C_UNK fn_803A1018(f32 *, void *, void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    f32 dir[4];
    s32 out[4];
    f32 tmp[4];
    f32 dz;
    f32 dx;
    s32 isOne;

    dz = M2C_FIELD(arg1, const f32 *, 8) - M2C_FIELD(arg0, f32 *, 0xC4);
    dx = M2C_FIELD(arg1, const f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xBC);
    dir[1] = lbl_805738BC;
    dir[0] = dx;
    dir[2] = dz;
    dir[3] = lbl_805738C0;
    isOne = fn_801C113C() == 1;
    if (isOne && M2C_FIELD(arg0, s32 *, 0x45C) == 2) {
        if ((s32) (lbl_805738C4 * (f32) fn_80224578(fn_803A10FC(dir, ((Obj *) arg0)->pos))) < 0x12) {
            return;
        }
        fn_803A1018(tmp, dir, ((Obj *) arg0)->pos);
        fn_803A1018(dir, ((Obj *) arg0)->pos, tmp);
    }
    fn_800B3EF0(out, dir[0], dir[1], dir[2]);
    M2C_FIELD(arg0, s32 *, 0xF0) = out[1];
    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
}

#pragma cplusplus off
void fn_801CBD98(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801CBD98(void *arg0);
#pragma cplusplus reset
void fn_801CBD98(void *arg0) {
void fn_801CAC58(void *);
void fn_801B8538(s32);
void fn_801B7C8C(s32);
f32 v11;
f32 v10;
f32 v9;
f32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
f32 v3;
f32 v2;
f32 v1;
f32 v0;
v0=M2C_FIELD(arg0,f32*,0xcc);
v1=M2C_FIELD(arg0,f32*,0xd0);
v2=M2C_FIELD(arg0,f32*,0xd4);
v3=M2C_FIELD(arg0,f32*,0xd8);
v4=M2C_FIELD(arg0,s32*,0xfc);
v5=M2C_FIELD(arg0,s32*,0x100);
v6=M2C_FIELD(arg0,s32*,0x104);
v7=M2C_FIELD(arg0,s32*,0x108);
v8=M2C_FIELD(arg0,f32*,0x12c);
v9=M2C_FIELD(arg0,f32*,0x130);
v10=M2C_FIELD(arg0,f32*,0x134);
v11=M2C_FIELD(arg0,f32*,0x138);
M2C_FIELD(arg0,f32*,0xbc)=v0;
M2C_FIELD(arg0,f32*,0xc0)=v1;
M2C_FIELD(arg0,f32*,0xc4)=v2;
M2C_FIELD(arg0,f32*,0xc8)=v3;
M2C_FIELD(arg0,s32*,0xec)=v4;
M2C_FIELD(arg0,s32*,0xf0)=v5;
M2C_FIELD(arg0,s32*,0xf4)=v6;
M2C_FIELD(arg0,s32*,0xf8)=v7;
M2C_FIELD(arg0,f32*,0x11c)=v8;
M2C_FIELD(arg0,f32*,0x120)=v9;
M2C_FIELD(arg0,f32*,0x124)=v10;
M2C_FIELD(arg0,f32*,0x128)=v11;
M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;
M2C_FIELD(arg0,u32*,0xB0)|=0x40;
fn_801CAC58(arg0);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,4)==arg0) {
M2C_FIELD(arg0,s16*,0x7C)=M2C_FIELD(arg0,s16*,0x7A);
fn_801B8538((s32)arg0);
fn_801BFC14((s32)arg0);
ActorFinish951B4(arg0);
fn_801B7C8C((s32)arg0);
fn_801B417C(arg0,0x29CC);
}
}

#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" M2C_UNK fn_801BFED8(void *, s32);
extern "C" void fn_801CBE8C(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0xCC) = M2C_FIELD(arg0, f32 *, 0xBC);
    M2C_FIELD(arg0, f32 *, 0xD0) = M2C_FIELD(arg0, f32 *, 0xC0);
    M2C_FIELD(arg0, f32 *, 0xD4) = M2C_FIELD(arg0, f32 *, 0xC4);
    M2C_FIELD(arg0, f32 *, 0xD8) = M2C_FIELD(arg0, f32 *, 0xC8);
    M2C_FIELD(arg0, s32 *, 0xFC) = M2C_FIELD(arg0, s32 *, 0xEC);
    M2C_FIELD(arg0, s32 *, 0x100) = M2C_FIELD(arg0, s32 *, 0xF0);
    M2C_FIELD(arg0, s32 *, 0x104) = M2C_FIELD(arg0, s32 *, 0xF4);
    M2C_FIELD(arg0, s32 *, 0x108) = M2C_FIELD(arg0, s32 *, 0xF8);
    M2C_FIELD(arg0, f32 *, 0x12C) = M2C_FIELD(arg0, f32 *, 0x11C);
    M2C_FIELD(arg0, f32 *, 0x130) = M2C_FIELD(arg0, f32 *, 0x120);
    M2C_FIELD(arg0, f32 *, 0x134) = M2C_FIELD(arg0, f32 *, 0x124);
    M2C_FIELD(arg0, f32 *, 0x138) = M2C_FIELD(arg0, f32 *, 0x128);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        fn_801BFED8(arg0, 0);
        ((ActorVt *) arg0)->v18(0x45);
    }
}
#pragma cplusplus reset

#pragma cplusplus off
void fn_801CBF44(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801CBF44(void *arg0);
#pragma cplusplus reset
void fn_801CBF44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (M2C_FIELD(arg0, s32 *, 0x14C) + 1);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0xBC);
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(arg0, f32 *, 0xC0);
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) M2C_FIELD(arg0, f32 *, 0xC4);
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(arg0, f32 *, 0xC8);
    M2C_FIELD(arg0, s32 *, 0x10C) = (s32) M2C_FIELD(arg0, s32 *, 0xEC);
    M2C_FIELD(arg0, s32 *, 0x110) = (s32) M2C_FIELD(arg0, s32 *, 0xF0);
    M2C_FIELD(arg0, s32 *, 0x114) = (s32) M2C_FIELD(arg0, s32 *, 0xF4);
    M2C_FIELD(arg0, s32 *, 0x118) = (s32) M2C_FIELD(arg0, s32 *, 0xF8);
    M2C_FIELD(arg0, f32 *, 0x13C) = (f32) M2C_FIELD(arg0, f32 *, 0x11C);
    M2C_FIELD(arg0, f32 *, 0x140) = (f32) M2C_FIELD(arg0, f32 *, 0x120);
    M2C_FIELD(arg0, f32 *, 0x144) = (f32) M2C_FIELD(arg0, f32 *, 0x124);
    M2C_FIELD(arg0, f32 *, 0x148) = (f32) M2C_FIELD(arg0, f32 *, 0x128);
}

#pragma cplusplus off
void fn_801CBFB4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801CBFB4(void *arg0);
#pragma cplusplus reset
void fn_801CBFB4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (M2C_FIELD(arg0, s32 *, 0x14C) - 1);
    M2C_FIELD(arg0, f32 *, 0xBC) = (f32) M2C_FIELD(arg0, f32 *, 0xDC);
    M2C_FIELD(arg0, f32 *, 0xC0) = (f32) M2C_FIELD(arg0, f32 *, 0xE0);
    M2C_FIELD(arg0, f32 *, 0xC4) = (f32) M2C_FIELD(arg0, f32 *, 0xE4);
    M2C_FIELD(arg0, f32 *, 0xC8) = (f32) M2C_FIELD(arg0, f32 *, 0xE8);
    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) M2C_FIELD(arg0, s32 *, 0x10C);
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) M2C_FIELD(arg0, s32 *, 0x110);
    M2C_FIELD(arg0, s32 *, 0xF4) = (s32) M2C_FIELD(arg0, s32 *, 0x114);
    M2C_FIELD(arg0, s32 *, 0xF8) = (s32) M2C_FIELD(arg0, s32 *, 0x118);
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) M2C_FIELD(arg0, f32 *, 0x13C);
    M2C_FIELD(arg0, f32 *, 0x120) = (f32) M2C_FIELD(arg0, f32 *, 0x140);
    M2C_FIELD(arg0, f32 *, 0x124) = (f32) M2C_FIELD(arg0, f32 *, 0x144);
    M2C_FIELD(arg0, f32 *, 0x128) = (f32) M2C_FIELD(arg0, f32 *, 0x148);
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 0x02000000);
    M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 0x40);
}

#pragma cplusplus off
void fn_801CC03C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801CC03C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801CC03C(void *arg0, s32 arg1) {
    s32 flags;

    switch (arg1) {
    case 0:
        flags = M2C_FIELD(arg0, s32 *, 0) | 0x1001;
        M2C_FIELD(arg0, s32 *, 4) = 1;
        M2C_FIELD(arg0, s32 *, 0) = flags;
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        break;
    case 1:
        flags = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0) = flags | 0x1001;
        break;
    }
}

#pragma cplusplus off
s32 fn_801CC084(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CC084(s32 arg0);
#pragma cplusplus reset
s32 fn_801CC084(s32 arg0) {
    switch (arg0) {
    case 1 ... 7:
        return 0;
    case 100 ... 117:
        return 1;
    case 500 ... 501:
        return 2;
    case 1000 ... 8001:
        return 3;
    case 10000 ... 10025:
        return 4;
    case 20000 ... 20069:
        return 5;
    case 30000 ... 30005:
        return 6;
    case 50001 ... 50007:
        return 7;
    case 100000 ... 100001:
        return 8;
    case 80000:
        return 9;
    case 80001:
        return 10;
    case 80002:
        return 11;
    default:
        return -1;
    }
}

extern u8 lbl_80406B44[];
extern f32 lbl_805736C4, lbl_805736C8;
#pragma cplusplus off
s32 fn_801CC1D4(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CC1D4(s32 arg0);
#pragma cplusplus reset
s32 fn_801CC1D4(s32 arg0) {
s32 fn_801CC084(s32);
extern s32 lbl_8056FF68;
s32 result;
switch(fn_801CC084(arg0)) {
case 0: return arg0;
case 1: return arg0-92;
case 2: return arg0-476;
case 3:
switch(arg0) {
case 1000:
case 1001:
case 1002:
case 1003:
case 1004:
case 1005:
case 1006:
case 1007:
case 1008:
case 1009:
case 1010:
case 1011:
case 1012:
case 1013:
case 1014:
case 1015:
case 1016:
case 1017:
case 1018:
case 1019:
case 1020:
case 1021:
case 1022:
case 1023:
case 1024:
case 1025:
case 1026:
case 1027:
case 1028:
case 1029:
case 1030:
case 1031:
case 1032:
case 1033:
case 1034:
case 1035:
case 1036:
case 1037:
case 1038:
case 1039:
case 1040:
case 1041:
case 1042:
case 1043:
case 1044:
case 1045:
case 1046:
case 1047:
case 1048:
case 1049:
case 1050:
case 1051:
case 1052:
case 1053:
case 1054:
case 1055:
case 1056:
case 1057:
case 1058:
case 1059:
case 1060:
case 1061:
case 1062:
case 1063:
case 1064:
case 1065:
case 1066:
case 1067:
case 1068:
case 1069:
case 1070:
case 1071:
case 1072:
case 1073:
case 1074:
case 1075:
case 1076:
case 1077:
case 1078:
case 1079:
case 1080:
case 1081:
case 1082:
case 1083:
case 1084:
case 1085:
case 1086:
case 1087:
case 1088:
case 1089:
case 1090:
case 1091:
case 1092:
case 1093:
case 1094:
case 1095:
case 1096:
case 1097:
case 1098:
case 1099:
case 1100:
if(M2C_FIELD(lbl_8056FF68,s32*,0)==7) return 45;
if(M2C_FIELD(lbl_8056FF68,s32*,0)==6) {
switch(arg0) {
case 1000: return 33;
case 1001: return 34;
case 1002: return 35;
case 1011: return 36;
case 1004: return 37;
case 1005: return 38;
case 1006: return 39;
case 1007: return 40;
case 1009: return 41;
case 1010: return 42;
case 1013: return 44;
case 1008:
case 1012: return 43;
} } else { switch(arg0) {
case 1000: return 25;
case 1001: return 26;
case 1002: return 27;
case 1003: return 28;
case 1004: return 29;
case 1005: return 30;
case 1006: return 31;
case 1008: return 43;
} } break;
case 2000:
case 2001:
case 2002:
case 2003:
case 2004:
case 2005:
case 2006:
case 2007:
case 2008:
case 2009:
case 2010:
return arg0-1954;
case 3000:
case 3001:
case 3002:
case 3003:
case 3004:
case 3005:
switch(arg0) {
case 3000: result=57; if(M2C_FIELD(lbl_8056FF68,s32*,0x4B0)==0) result=56; return result;
case 3001: return 58;
case 3002: return 59;
case 3003: return 60;
case 3004: return 61;
} break;
case 4000:
case 4001:
case 4002:
case 4003:
case 4004:
case 4005:
case 4006:
case 4007:
case 4008:
case 4009:
case 4010:
case 4011:
case 4012:
case 4013:
case 4014:
case 4015:
case 4016:
case 4017:
case 4018:
case 4019:
case 4020:
case 4021:
case 4022:
case 4023:
return arg0-3938;
case 5000:
case 5001:
case 5002:
case 5003:
case 5004:
case 5005:
case 5006:
case 5007:
case 5008:
return arg0-4916;
case 6000:
case 6001:
case 6002:
case 6003:
return arg0-5908;
case 7000:
case 7001:
case 7002:
case 7003:
case 7004:
case 7005:
case 7006:
case 7007:
case 7008:
case 7009:
case 7010:
case 7011:
case 7012:
case 7013:
case 7014:
case 7015:
return arg0-6905;
case 8000:
case 8001:
return arg0-7890;
} break;
case 4: return arg0-9890;
case 5: return arg0-19865;
case 6: return arg0-29796;
case 7: return arg0-49796;
}
return 0;
}

#pragma use_lmw_stmw off
#pragma cplusplus off
void fn_801CC49C(void *arg0, s32 *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801CC49C(void *arg0, s32 *arg1);
#pragma cplusplus reset
void fn_801CC49C(void *arg0, s32 *arg1) {
    M2C_UNK fn_801CC50C(void *, s32, s32 *);
    s32 buf[8];
    s32 *p;

    buf[0] = 0;
    buf[1] = 0;
    buf[2] = -1;
    buf[3] = 8;
    buf[4] = -1;
    buf[5] = 0;
    buf[6] = -1;
    buf[7] = 4;
    p = arg1 != NULL ? arg1 : buf;
    p[2] = 0;
    fn_801CC50C(arg0, 7, p);
}

#pragma use_lmw_stmw on
#pragma cplusplus off
M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2) {
s32 fn_801CC084(s32);
s32 fn_801CC724(s32);
void fn_8037EEDC(void *, s32, s32);
extern void *lbl_8056FFBC;
u32 total;
void **src, **dst;
u32 count, i;
void *mgr;
void *a,*b;
u32 k, j;
if (!arg0 || !arg1) return 0;
mgr=lbl_8056FFBC;
count=0;
total=M2C_FIELD(mgr,u32 *,0x3B4);
fn_8037EEDC(arg0,0,arg1*4);
src=(void **)((u8 *)mgr+0x228);
dst=arg0;
for(i=0;i<total;src++,i++){
a=*src;
if(M2C_FIELD(a,u32 *,0xAC)&arg2[0]) continue;
if(arg2[1]==M2C_FIELD(a,s32 *,0x94)) continue;
if(arg2[2]!=-1 && arg2[2]!=fn_801CC084(M2C_FIELD(a,s32 *,0x94))) continue;
if(arg2[3]!=8 && arg2[3]!=fn_801CC724(M2C_FIELD(*src,s32 *,0x94))) continue;
if(arg2[4]!=-1 && (u32)arg2[4]!=M2C_FIELD(*src,u32 *,0x454)) continue;
a=*src;
if(arg2[6]!=M2C_FIELD(a,s32 *,0x4A4)) continue;
if(arg2[7]!=4 && arg2[7]!=M2C_FIELD(a,s32 *,0x48)) continue;
count++;
*dst++=a;
if(count>=(u32)arg1) break;
}
if(arg2[5]) {
for(k=0;k<count;k++) {
for(j=k+1;j<count;j++) {
b=((void **)arg0)[j]; a=((void **)arg0)[k];
if(M2C_FIELD(a,s32 *,0x94)>M2C_FIELD(b,s32 *,0x94)) {
((void **)arg0)[k]=b; ((void **)arg0)[j]=a;
}
}
}
}
return count;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8019ECE0(void *arg0, s32 arg1, s32 arg2, f32 farg0);
#pragma cplusplus reset
void fn_8019ECE0(void *arg0, s32 arg1, s32 arg2, f32 farg0);


#pragma cplusplus off
s32 fn_801CC6C0(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CC6C0(s32 arg0);
#pragma cplusplus reset
s32 fn_801CC6C0(s32 arg0) {
    s32 fn_801CC084();
    if (fn_801CC084() != 3) {
        return 0;
    }
    return (arg0 % 1000) == 0;
}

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

#pragma cplusplus off
s32 fn_801CC724(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CC724(s32 arg0);
#pragma cplusplus reset
s32 fn_801CC724(s32 arg0) {
    switch (arg0) {
    case 1000: case 1001: case 1002: case 1003: case 1004: case 1005: case 1006: case 1007: case 1008: case 1009:
    case 1010: case 1011: case 1012: case 1013: case 1014: case 1015: case 1016: case 1017: case 1018: case 1019:
    case 1020: case 1021: case 1022: case 1023: case 1024: case 1025: case 1026: case 1027: case 1028: case 1029:
    case 1030: case 1031: case 1032: case 1033: case 1034: case 1035: case 1036: case 1037: case 1038: case 1039:
    case 1040: case 1041: case 1042: case 1043: case 1044: case 1045: case 1046: case 1047: case 1048: case 1049:
    case 1050: case 1051: case 1052: case 1053: case 1054: case 1055: case 1056: case 1057: case 1058: case 1059:
    case 1060: case 1061: case 1062: case 1063: case 1064: case 1065: case 1066: case 1067: case 1068: case 1069:
    case 1070: case 1071: case 1072: case 1073: case 1074: case 1075: case 1076: case 1077: case 1078: case 1079:
    case 1080: case 1081: case 1082: case 1083: case 1084: case 1085: case 1086: case 1087: case 1088: case 1089:
    case 1090: case 1091: case 1092: case 1093: case 1094: case 1095: case 1096: case 1097: case 1098: case 1099:
    case 1100:
        return 0;
    case 2000: case 2001: case 2002: case 2003: case 2004: case 2005: case 2006: case 2007: case 2008: case 2009:
        return 1;
    case 3000: case 3001: case 3002: case 3003: case 3004:
        return 2;
    case 4000: case 4001: case 4002: case 4003: case 4004: case 4005: case 4006: case 4007: case 4008: case 4009:
    case 4010: case 4011: case 4012: case 4013: case 4014: case 4015: case 4016: case 4017: case 4018: case 4019:
    case 4020: case 4021: case 4022:
        return 3;
    case 5000: case 5001: case 5002: case 5003: case 5004: case 5005: case 5006: case 5007:
        return 4;
    case 6000: case 6001: case 6002:
        return 5;
    case 7000: case 7001: case 7002: case 7003: case 7004: case 7005: case 7006: case 7007: case 7008: case 7009:
    case 7010: case 7011: case 7012: case 7013: case 7014:
        return 6;
    case 8000:
        return 7;
    default:
        return 8;
    }
}

#pragma opt_propagation off
#pragma cplusplus off
s32 fn_801CC804(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CC804(s32 arg0);
#pragma cplusplus reset
s32 fn_801CC804(s32 arg0) {
s32 var_r4;
s32 var_r5;
s32 var_r6;
u32 temp_r7;
var_r4=1;var_r5=1;
if((u32)(arg0-0xBB8)>1U) {
temp_r7=arg0-0x2713;var_r6=0;
if(temp_r7<=0xEU) { u32 bit=1U<<temp_r7; if ((bit & 0x4009)!=0) ++var_r6; }
if(var_r6==0) var_r5=0;
}
if(var_r5==0 && (u32)(arg0-0x4E40)>7U) var_r4=0;
return var_r4;
}
#pragma opt_propagation reset
#pragma cplusplus off
s32 fn_801CC868(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CC868(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801CC868(s32 arg0, s32 arg1) {
    s32 fn_801CC084(s32);

    if (arg0 == 0) {
        return 0;
    }
    switch (fn_801CC084(arg1)) {
    case 0:
    case 8:
    case 11:
        return 2;
    case 1:
    case 2:
    case 4:
    case 10:
        return 1;
    default:
        return 0;
    }
}

#pragma cplusplus off
void * fn_801CC8E8(void *arg0, void *arg1, const char *arg2, s32 arg3);
#pragma cplusplus reset
void fn_801CC9F0(void *arg0);
s32 fn_801CCA8C(void *arg0);
void fn_801CCB74(void *arg0);
void *fn_801CCF5C(void *arg0, s32 arg1);
M2C_UNK fn_801CD74C(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC88();
extern unsigned char lbl_803C4AB0[];
extern unsigned char lbl_803C4AC8[];
extern unsigned char lbl_803C4AD8[];
extern unsigned char lbl_803C4AF0[];
extern const char lbl_80573900[];
extern const char lbl_80573904[];
extern const char lbl_80573908[];
extern const char lbl_8057390C[];
extern const char lbl_80573910[];
extern const char lbl_80573914[];
extern const char lbl_80573918[];
extern const char lbl_8057391C[];
void *lbl_80407188[14] = {
    0, 0, &fn_801CCF5C, &fn_803ABC60,
    &fn_803ABC64, &fn_801CCB74, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_801CCA8C,
    &fn_803ABC88, &fn_801CC9F0
};  /* 0x80407188 size 0x38 */
void *lbl_804071C0[6] = {
    0, 0, &lbl_803C4AB0, &lbl_803C4AC8,
    &lbl_803C4AD8, &lbl_803C4AF0
};  /* 0x804071C0 size 0x18 */
const char *lbl_804071D8[8] = {
    lbl_80573900, lbl_80573904, lbl_80573908, lbl_8057390C,
    lbl_80573910, lbl_80573914, lbl_80573918, lbl_8057391C
};  /* 0x804071D8 size 0x20 */
void *lbl_804071F8[4] = {
    0, 0, &fn_801CD74C, 0
};  /* 0x804071F8 size 0x10 */

#pragma cplusplus off
void * fn_801CC8E8(void *arg0, void *arg1, const char *arg2, s32 arg3);
#pragma cplusplus reset
void *fn_801CC8E8(void *arg0, void *arg1, const char *arg2, s32 arg3) {
void *fn_8000D760(s32);
M2C_UNK fn_8000ECA8(const char *, ...);
M2C_UNK fn_8000ED4C(char *, ...);
M2C_UNK fn_800177E8(void *, s32);
void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
extern char lbl_803C4978[];

extern s32 lbl_80570018;
s32 temp; void *obj;
fn_800177E8(arg0,(s32)arg1);
M2C_FIELD(arg0, void **, 0x10)=lbl_80407188;
M2C_FIELD(arg0,s32 *,52)=0;
M2C_FIELD(arg0,s32 *,68)=0;
M2C_FIELD(arg0,s32 *,56)=0;
M2C_FIELD(arg0,s32 *,60)=0;
M2C_FIELD(arg0,s32 *,64)=0;
M2C_FIELD(arg0,s32 *,72)=0;
M2C_FIELD(arg0,s32 *,84)=0;
M2C_FIELD(arg0,s32 *,80)=0;
obj=fn_8000D760(0x10);
if(obj) obj=fn_8037A0D0(obj,arg2,arg3,0);
M2C_FIELD(arg0,void **,0x38)=obj;
if(obj && fn_8037A394(obj)==0) {
temp=lbl_80570018+1; lbl_80570018=temp;
M2C_FIELD(arg0,s32 *,0x34)=temp;
fn_8000ECA8(lbl_803C4978,arg2,arg3,temp); return arg0;
}
M2C_FIELD(arg0,u32 *,4)|=0x40000000;
fn_8000ED4C(lbl_803C4978+0x30,arg2,arg3); return arg0;
}

#pragma cplusplus on
extern "C" void fn_801CC9F0(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_8057001C;
    DelObjC *owned;

    owned = M2C_FIELD(arg0, DelObjC **, 0x38);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0 && M2C_FIELD(arg0, void **, 0x3C) != NULL) {
        fn_8000D810(M2C_FIELD(arg0, void **, 0x3C));
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    if (arg0 == lbl_8057001C) {
        lbl_8057001C = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus on
extern "C" s32 fn_801CCA8C(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    extern void *lbl_8057001C;
    DelObjC *owned;
    void *inner;
    u32 flag;

    switch (M2C_FIELD(arg0, s32 *, 0x54)) {
    case 0:
        owned = M2C_FIELD(arg0, DelObjC **, 0x38);
        if (owned != NULL) {
            inner = M2C_FIELD(owned, void **, 0);
            flag = inner != NULL ? M2C_FIELD(inner, u32 *, 4) & 0x80000000 : 0;
            if (flag != 0) {
                break;
            }
        }
        if (owned != NULL) {
            delete owned;
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x50) == 0 && M2C_FIELD(arg0, void **, 0x3C) != NULL) {
            fn_8037D0E8(M2C_FIELD(arg0, void **, 0x3C), 0);
        }
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        if (arg0 == lbl_8057001C) {
            lbl_8057001C = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x54) += 1;
    case 1:
        return 1;
    }
    return 0;
}

#pragma cplusplus on
extern "C" void fn_801CCB74(void *arg0) {
    s32 fn_8037A394(void *);
    void fn_8037A3D8(void *);
    void fn_8037A3FC(void *, s32, s32, s32);
    s32 fn_8037A468(void *);
    s32 fn_8037D194(void *, s32);
    s32 fn_8037D2CC(s32, s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern char lbl_803C4978[];
    extern void *lbl_8057001C;
    DelObjC *owned;
    void *inner;
    u32 flag;
    s32 buffer;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x44)) {
    case 1:
        if (lbl_8057001C != NULL) {
            break;
        }
        lbl_8057001C = arg0;
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 2:
        fn_8037A3D8(M2C_FIELD(arg0, void **, 0x38));
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 3:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x38))) {
            M2C_FIELD(arg0, s32 *, 0x44) = 2;
            fn_8000ED4C(lbl_803C4978 + 0x6A, M2C_FIELD(arg0, s32 *, 0x34));
            break;
        }
        inner = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0);
        flag = inner != NULL ? M2C_FIELD(inner, u32 *, 4) & 0x80000000 : 0;
        if (flag != 0) {
            break;
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x40000000;
        M2C_FIELD(arg0, u32 *, 0x48) = fn_8037A468(M2C_FIELD(arg0, void **, 0x38));
        if (M2C_FIELD(arg0, u32 *, 0x4C) != 0 && M2C_FIELD(arg0, u32 *, 0x48) > M2C_FIELD(arg0, u32 *, 0x4C)) {
            fn_8000ED4C(lbl_803C4978 + 0x96);
            M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 4:
        if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
            buffer = fn_8037D2CC(M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x48), fn_8037D194(arg0, 0));
            M2C_FIELD(arg0, s32 *, 0x3C) = buffer;
            if (buffer == 0) {
                fn_8000ECA8(lbl_803C4978 + 0xC2, M2C_FIELD(arg0, s32 *, 0x34));
                break;
            }
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x40000000;
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 5:
        fn_8037A3FC(M2C_FIELD(arg0, void **, 0x38), M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
        M2C_FIELD(arg0, s32 *, 0x44) += 1;
    case 6:
        if (fn_8037A394(M2C_FIELD(arg0, void **, 0x38))) {
            M2C_FIELD(arg0, s32 *, 0x44) = 5;
            fn_8000ED4C(lbl_803C4978 + 0xE9, M2C_FIELD(arg0, s32 *, 0x34));
            break;
        }
        inner = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0);
        flag = inner != NULL ? M2C_FIELD(inner, u32 *, 4) & 0x80000000 : 0;
        if (flag != 0) {
            break;
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x40000000;
        owned = M2C_FIELD(arg0, DelObjC **, 0x38);
        if (owned != NULL) {
            delete owned;
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x80000000;
        lbl_8057001C = NULL;
        fn_8000ECA8(lbl_803C4978 + 0x115, M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        break;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off
void fn_801CCE20(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801CCE20(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801CCE20(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80000000);
}

#pragma cplusplus on
extern "C" s32 fn_8037A394(void *);
extern "C" void fn_8037A420(void *);
extern "C" void fn_8037A444(void *,s32,s32,s32);
extern "C" s32 fn_8037A468(void *);
extern "C" s32 fn_8037D194(void *,s32);
extern "C" s32 fn_8037D2CC(s32,s32,s32);
extern "C" void fn_801CCE4C(void *arg0,s32 arg1,s32 arg2) {
extern char lbl_803C4978[];
s32 buffer;
DelObjC *p;
M2C_FIELD(arg0,s32 *,0x40)=arg1;
M2C_FIELD(arg0,u32 *,4)|=0x80000000;
M2C_FIELD(arg0,s32 *,0x4C)=arg2;
M2C_FIELD(arg0,s32 *,0x48)=0;
M2C_FIELD(arg0,s32 *,0x3C)=0;
fn_8037A420(M2C_FIELD(arg0,void **,0x38));
if(!fn_8037A394(M2C_FIELD(arg0,void **,0x38))) {
M2C_FIELD(arg0,s32 *,0x48)=fn_8037A468(M2C_FIELD(arg0,void **,0x38));
buffer=fn_8037D2CC(M2C_FIELD(arg0,s32 *,0x40),M2C_FIELD(arg0,s32 *,0x48),fn_8037D194(arg0,0));
M2C_FIELD(arg0,s32 *,0x3C)=buffer;
if(buffer) {
fn_8037A444(M2C_FIELD(arg0,void **,0x38),buffer,0,0);
if(!fn_8037A394(M2C_FIELD(arg0,void **,0x38))) {
p=M2C_FIELD(arg0,DelObjC **,0x38);
if(p) {delete p; M2C_FIELD(arg0,void **,0x38)=0;}
M2C_FIELD(arg0,s32 *,0x44)=0;
fn_8000ECA8(lbl_803C4978+0x115,M2C_FIELD(arg0,s32 *,0x34));
M2C_FIELD(arg0,u32 *,4)&=0x7FFFFFFF;
}
}
}
#pragma cplusplus reset
}

#pragma cplusplus off
void * fn_801CCF5C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801CCF5C(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_801CCF5C(void *arg0, s32 arg1) {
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

#pragma cplusplus off
s32 fn_801CCFB4(void *arg0, u32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CCFB4(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_801CCFB4(void *arg0, u32 arg1) {
    void *fn_800BE474(void *, u32);
    u32 b;
    u8 *p;
    u32 a;
    u32 i;
    s32 result;

    a = M2C_FIELD((unsigned)arg0, u32 *, 8);
    i = 0;
    result = ((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000));
    for (; i <= arg1; i++) {
        if (fn_800BE474(arg0, i) != NULL) {
            p = fn_800BE474(arg0, i);
            a = M2C_FIELD(p, u32 *, 4);
            b = M2C_FIELD(p, u32 *, 8);
            result = ((p - (u8 *) arg0) + (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000)))
                      + (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))) + 0xF) & ~0xF;
        }
    }
    return result;
}

#pragma cplusplus off
char * fn_801CD08C(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
char * fn_801CD08C(s32 arg0);
#pragma cplusplus reset
char *fn_801CD08C(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B538[256];

    fn_8021AD08(lbl_8044B538, 0xFF, lbl_803C4B0C, lbl_803C4B0C + 9, arg0);
    return lbl_8044B538;
}

#pragma cplusplus off
char * fn_801CD0D8(u32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
char * fn_801CD0D8(u32 arg0);
#pragma cplusplus reset
char *fn_801CD0D8(u32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B538[256];

    switch (arg0) {
    case 3:
        arg0 = 2;
        break;
    case 8:
        arg0 = 7;
        break;
    case 10:
        arg0 = 9;
        break;
    case 11:
        arg0 = 9;
        break;
    case 12:
        arg0 = 9;
        break;
    case 13:
        arg0 = 9;
        break;
    }
    fn_8021AD08(lbl_8044B538, 0xFF, lbl_803C4B0C + 0x11, lbl_803C4B0C + 9, arg0);
    return lbl_8044B538;
}

#pragma cplusplus off
char * fn_801CD188(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
char * fn_801CD188(s32 arg0);
#pragma cplusplus reset
char *fn_801CD188(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x1C, arg0);
    return lbl_8044B638;
}

#pragma cplusplus off
char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char *fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];

    switch (arg2) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x2D, arg0, arg1);
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x43, arg0, arg1);
        return lbl_8044B738;
    }
    return NULL;
}

#pragma cplusplus off
char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char *fn_801CD270(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];

    switch (arg2) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x59, arg0, arg1);
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x72, arg0, arg1);
        return lbl_8044B738;
    case 2:
        fn_8021AD08(lbl_8044B738, 0xFF, lbl_803C4B0C + 0x8B, arg0, arg1);
        return lbl_8044B738;
    }
    return NULL;
}

#pragma opt_aliasing on
static inline s32 fn_801CD344_GetName(const void *obj, u8 idx, s32 which) {
    void *table = M2C_FIELD(obj, void **, 0x18);
    if (table == 0 || idx >= M2C_FIELD(table, u8 *, 0xC)) return 0;
    return M2C_FIELD(table, s32 **, which)[idx];
}

#pragma dont_inline off
#pragma cplusplus off
s32 fn_801CD344(Arg801CD344 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CD344(Arg801CD344 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801CD344(Arg801CD344 arg0, s32 arg1) {
    void strncpy(s32,s32,s32);
    M2C_UNK fn_8021AD08(char*,s32,const char*,...);
    extern char lbl_8044B638[256];
    extern char lbl_8044B738[256];
    extern const char lbl_803C4B0C[];
    s32 name;
    void *table;
    char *p;
    table=M2C_FIELD(arg0,void**,0x18);
    if (table==0 || (u8)arg1>=M2C_FIELD(table,u8*,0xC)) name=0;
    else name=M2C_FIELD(table,s32**,0)[(u8)arg1];
    strncpy((s32)lbl_8044B738,name,0xFF);
    if ((s8)lbl_8044B738[0]==0) {
        table=M2C_FIELD(arg0,void**,0x18);
        if (table==0 || (u8)arg1>=M2C_FIELD(table,u8*,0xC)) name=0;
        else name=M2C_FIELD(table,s32**,4)[(u8)arg1];
        strncpy((s32)lbl_8044B738,name,0xFF);
    }
    if ((s8)lbl_8044B738[0]==0) {
        lbl_8044B638[0]=0;
        return 0;
    }
    p=lbl_8044B738;
    while ((s8)*p!='.' && (s8)*p!=0) ++p;
    *p=0;
    fn_8021AD08(lbl_8044B638,0xFF,lbl_803C4B0C+0xA4,lbl_8044B738);
    return (s32)lbl_8044B638;
}
#pragma opt_aliasing reset
#pragma cplusplus off
char * fn_801CD488(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
char * fn_801CD488(s32 arg0);
#pragma cplusplus reset
char *fn_801CD488(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    
    extern s32 lbl_8056FF68;

    switch (arg0) {
    case 0:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xAB, M2C_FIELD(lbl_8056FF68, s32 *, 0));
        return lbl_8044B638;
    case 1:
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xC3, M2C_FIELD(lbl_8056FF68, s32 *, 0), M2C_FIELD(lbl_8056FF68, s32 *, 0x200));
        return lbl_8044B638;
    default:
        return lbl_804071C0[arg0];
    }
}

#pragma cplusplus off
char * fn_801CD534(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
char * fn_801CD534(s32 arg0, s32 arg1);
#pragma cplusplus reset
char *fn_801CD534(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xDF, arg0, arg1);
    return lbl_8044B638;
}

#pragma cplusplus off
char * fn_801CD584(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
char * fn_801CD584(s32 arg0);
#pragma cplusplus reset
char *fn_801CD584(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xFA, arg0 + 1);
    return lbl_8044B638;
}

#pragma cplusplus off
s32 fn_801CD5D4(void);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CD5D4(void);
#pragma cplusplus reset
s32 fn_801CD5D4(void) {
    extern s32 lbl_8056F528;
    return lbl_8056F528;
}

#pragma cplusplus off
char * fn_801CD5DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
char * fn_801CD5DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
char *fn_801CD5DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    s32 fn_801CC084(s32);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    
    extern s32 lbl_8056FF68;

    if (fn_801CC084(arg0) != 0) {
        return NULL;
    }
    if (arg1 == 0) {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x107, lbl_804071D8[arg0]);
    } else if (arg0 == 6 && M2C_FIELD(lbl_8056FF68, s32 *, 0) == 1) {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x11C, lbl_804071D8[arg0]);
    } else {
        fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x134, lbl_804071D8[arg0]);
    }
    return lbl_8044B638;
}

#pragma cplusplus off
void * fn_801CD6E4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801CD6E4(void *arg0);
#pragma cplusplus reset
void *fn_801CD6E4(void *arg0) {
    M2C_UNK fn_803AD26C(void *);
    

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, void **, 0x10) = lbl_804071F8;
    fn_803AD26C((u8 *)arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0) = 0x4C534853;
    return arg0;
}

#pragma cplusplus off
M2C_UNK fn_801CD74C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801CD74C(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801CD74C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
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

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_801CD7AC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801CD7AC(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801CD7AC(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
    };
    u64 fn_803AD394(void *);
    u64 fn_801CD824();
    char *p;
    struct Self *self;
    union Time old;
    union Time cur;

    self = (struct Self *) arg0;
    old.v = fn_803AD394(self->time);
    p = (char *) old.w[1];
    cur.v = fn_801CD824(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    while (*p != '=') {
        p++;
    }
    return (M2C_UNK) (p + 1);
}
#pragma pop

#pragma auto_inline off
#pragma global_optimizer off
#pragma cplusplus off
u64 fn_801CD824(void *arg0, const void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
u64 fn_801CD824(void *arg0, const void *arg1);
#pragma cplusplus reset
u64 fn_801CD824(void *arg0, const void *arg1) {
    union Time { u64 v; u32 w[2]; };
    u64 fn_803AD7F8(void *);
    u64 fn_803AD9B8(void *);
    s32 fn_803AD36C(void *);
    union Time cur;
    union Time ret;
    union Time tmp1;
    union Time tmp2;
    union Time tmp3;
    cur.w[0] = ((const union Time *)arg1)->w[0];
    cur.w[1] = ((const union Time *)arg1)->w[1];
    tmp1.v = fn_803AD7F8(&cur);
    ret = tmp1;
    while (fn_803AD36C(&ret) == 0xC0) {
        tmp2.v = fn_803AD9B8(&cur);
        cur = tmp2;
        if (fn_803AD36C(&cur) == 0xC0) break;
        tmp3.v = fn_803AD7F8(&cur);
        ret = tmp3;
    }
    return ret.v;
}
#pragma global_optimizer reset
#pragma auto_inline reset
#pragma cplusplus off
s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2);
#pragma cplusplus reset
s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2) {
    union Time {
        u64 v;
        u32 w[2];
    };
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_80381448(void *, s32);
    s32 fn_803AD36C(void *);
    void *fn_803AD450(void *);
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803AD7F8(void *);
    extern const char lbl_803C4C58[];
    union Time it;
    union Time first;
    union Time next;
    s32 count;

    if (*arg2 == 0) {
        return -1;
    }
    first.v = fn_803AD5E0(arg1, 0);
    count = 0;
    it.w[0] = first.w[0];
    it.w[1] = first.w[1];
    while (fn_803AD36C(&it) == 0) {
        if (fn_80381448(fn_803AD450(&it), (s32) arg2) == 0) {
            break;
        }
        count++;
        next.v = fn_803AD7F8(&it);
        it.w[0] = next.w[0];
        it.w[1] = next.w[1];
    }
    if (fn_803AD36C(&it) == 0xC0) {
        fn_8000ED4C((char *) lbl_803C4C58, arg2);
        count = -1;
    }
    return count;
}

#pragma cplusplus off
s32 fn_801CD99C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801CD99C(void *arg0);
#pragma cplusplus reset
s32 fn_801CD99C(void *arg0) {
    M2C_UNK fn_801CD7AC();
    s32 fn_8021E40C(s32);

    return fn_8021E40C(fn_801CD7AC(arg0));
}

#pragma cplusplus off
f32 fn_801CD9C0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_801CD9C0(void *arg0);
#pragma cplusplus reset
f32 fn_801CD9C0(void *arg0) {
    M2C_UNK fn_801CD7AC();
    f64 fn_8021DA4C(s32);

    return fn_8021DA4C(fn_801CD7AC(arg0));
}

#pragma cplusplus off
void fn_801CD9E8(void *arg0, f32 *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801CD9E8(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801CD9E8(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x31, arg1, arg1 + 1, arg1 + 2, arg1 + 3);
}

#pragma cplusplus off
void fn_801CDA38(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801CDA38(void *arg0, f32 *arg1);

#pragma cplusplus off
void fn_801CDAA4(void *arg0, s32 *arg1);
#pragma cplusplus reset
void fn_801CDAA4(void *arg0, s32 *arg1);

#pragma cplusplus off
void fn_801CDB44(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801CDB44(void *arg0, f32 *arg1);

#pragma cplusplus off
void fn_801CDB94(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801CDB94(void *arg0, f32 *arg1);

#pragma cplusplus off
void fn_801CDBF4(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801CDBF4(void *arg0, f32 *arg1);

#pragma cplusplus off
u32 fn_801CDC78(void *arg0);
#pragma cplusplus reset
u32 fn_801CDC78(void *arg0);

#pragma cplusplus off
f32 fn_801CDCD0(void *arg0);
#pragma cplusplus reset
f32 fn_801CDCD0(void *arg0);

#pragma cplusplus off
void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void fn_801CDF04(s32 arg0, f32 arg1);
#pragma cplusplus reset
void fn_801CDF04(s32 arg0, f32 arg1);

#pragma cplusplus off
void fn_801CDF8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#pragma cplusplus reset
void fn_801CDF8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

#pragma cplusplus off
void fn_801CE010(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801CE010(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801CE068(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801CE068(void *arg0, s32 arg1);

#pragma cplusplus off
void * fn_801CE0D8(void);
#pragma cplusplus reset
void * fn_801CE0D8(void);

#pragma cplusplus off
f32 fn_801CE0E4(f32 farg0, f32 farg1);
#pragma cplusplus reset
f32 fn_801CE0E4(f32 farg0, f32 farg1);

#pragma cplusplus off
f32 fn_801CE0F4(f32 farg0, f32 farg1);
#pragma cplusplus reset
f32 fn_801CE0F4(f32 farg0, f32 farg1);

#pragma cplusplus off
void * fn_801CE104(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void * fn_801CE104(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#pragma cplusplus off
void * fn_801CE1C4(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801CE1C4(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801CE230(void *arg0);
#pragma cplusplus reset
void fn_801CE230(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_80010E90(s32, s32);
extern "C" void fn_801CE254(void *arg0);

extern "C" M2C_UNK fn_801CE2F8(void *arg0);

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void * fn_801CE4B4(void *arg0, u32 arg1);
#pragma cplusplus reset
void * fn_801CE4B4(void *arg0, u32 arg1);
#pragma pop
#pragma cplusplus off
void * fn_801CE4DC(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801CE4DC(void *arg0, s32 arg1);

#pragma cplusplus off
void fn_801CE564(void *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2);
#pragma cplusplus reset
void fn_801CE564(void *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2);

#pragma cplusplus off
s32 fn_801CE60C(void *arg0, s32 arg1, s32 arg2, void *arg3);
#pragma cplusplus reset
s32 fn_801CE60C(void *arg0, s32 arg1, s32 arg2, void *arg3);
#pragma opt_lifetimes reset

#pragma cplusplus off
f32 fn_801CEB3C(s32 arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801CED8C(void *arg0);
#pragma cplusplus reset
void fn_801CED8C(void *arg0);
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma cplusplus on

extern "C" void fn_801CEF94(void *arg0, f32 *arg1, const f32 *arg2, s32 arg3);

extern "C" f32 fn_801CF128(void *arg0,u32 arg1,s32 arg2);

#pragma cplusplus reset
#pragma cplusplus off
void * fn_801CF340(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void * fn_801CF340(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus reset

#pragma cplusplus off
void * fn_801CF410(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801CF410(void *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void fn_801CF47C(void *arg0, void *arg1);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801CF53C(void *arg0);
#pragma cplusplus reset
void fn_801CF53C(void *arg0);

#pragma global_optimizer off
#pragma cplusplus off
void fn_801CF5A4(void *arg0);
#pragma cplusplus reset
void fn_801CF5A4(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801CFAAC(void *arg0);
#pragma cplusplus reset
void fn_801CFAAC(void *arg0);

#pragma cplusplus off
void fn_801CFC7C(void *arg0);
#pragma cplusplus reset
void fn_801CFC7C(void *arg0);

#pragma optimization_level 2
#pragma cplusplus off
void fn_801CFE44(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma cplusplus reset
void fn_801CFE44(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma optimization_level reset
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801CFFB0(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_801CFFB0(void *arg0, s32 arg1, f32 farg0);

#pragma cplusplus off
void fn_801CFFDC(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801CFFDC(s32 arg0, s32 arg1);

#pragma cplusplus off
M2C_UNK fn_801CFFEC(s32 arg0,s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801CFFEC(s32 arg0,s32 arg1);

#pragma cplusplus off
#pragma cplusplus off
void * fn_801D0128(void *arg0, M2C_UNK arg1);
#pragma cplusplus reset
void * fn_801D0128(void *arg0, M2C_UNK arg1);

#pragma cplusplus off
#pragma cplusplus off
void * fn_801D0194(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801D0194(void *arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_801D020C(void *arg0);
#pragma cplusplus reset
void fn_801D020C(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_80011F78(s32);
extern "C" M2C_UNK fn_801D3028();
extern "C" void *fn_80095D1C(s32);
extern "C" M2C_UNK fn_801D0244(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801D062C(void *arg0);
#pragma cplusplus reset
void fn_801D062C(void *arg0);

#pragma cplusplus off
void fn_801D06F0(void *arg0);
#pragma cplusplus reset
void fn_801D06F0(void *arg0);
#pragma dont_inline on

#pragma cplusplus off
s32 fn_801D082C(void *arg0);
#pragma cplusplus reset
s32 fn_801D082C(void *arg0);

#pragma cplusplus off
void fn_801D0B54(PosVelObj *self);
#pragma cplusplus reset
void fn_801D0B54(PosVelObj *self);

#pragma pop

#pragma cplusplus off
f32 fn_801D0C38(void *arg0);
#pragma cplusplus reset
f32 fn_801D0C38(void *arg0);

#pragma cplusplus off
s32 fn_801D0C5C(void *arg0);
#pragma cplusplus reset
s32 fn_801D0C5C(void *arg0);

#pragma cplusplus off
void fn_801D0C90(void *arg0);
#pragma cplusplus reset
void fn_801D0C90(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus off
void fn_801D0E9C(void *arg0);
#pragma cplusplus reset
void fn_801D0E9C(void *arg0);

#pragma cplusplus off
void fn_801D0EE4(void *arg0);
#pragma cplusplus reset
void fn_801D0EE4(void *arg0);

#pragma push
#pragma dont_inline on
#pragma cplusplus off
void fn_801D0F50(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_801D1618(void *arg0);
#pragma cplusplus reset
void fn_801D1618(void *arg0);
#pragma cplusplus off
void fn_801D1A60(void *arg0);
#pragma cplusplus reset
void fn_801D1A60(void *arg0);
#pragma cplusplus reset

#pragma pop
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801D0330(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 *arg4);
#pragma cplusplus reset
s32 fn_801D0330(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 *arg4);
#pragma cplusplus on
#pragma cplusplus reset
 #pragma global_optimizer reset

#pragma cplusplus on
extern "C" void fn_80188C68(void *arg0);
#pragma cplusplus reset

#pragma cplusplus on
typedef struct { s32 v[4]; } Q4;
#pragma opt_common_subs off
extern "C" void fn_8018F1C8(void *arg0);
#pragma opt_common_subs reset
#pragma cplusplus reset
#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const f32 lbl_805738B8 = 0.5f;  /* 0x805738B8 */
__declspec(section ".sdata2") f32 lbl_805738BC = 0.0f;  /* 0x805738BC */
__declspec(section ".sdata2") f32 lbl_805738C0 = 1.0f;  /* 0x805738C0 */
__declspec(section ".sdata2") f32 lbl_805738C4 = 10430.3779f;  /* 0x805738C4 */
__declspec(section ".sdata2") f32 lbl_805738C8 = -1.0f;  /* 0x805738C8 */
__declspec(section ".sdata2") f32 lbl_805738CC = 10000.0f;  /* 0x805738CC */
__declspec(section ".sdata2") f32 lbl_805738D0 = -10000.0f;  /* 0x805738D0 */
__declspec(section ".sdata2") f32 lbl_805738D4 = 0.00100000005f;  /* 0x805738D4 */
__declspec(section ".sdata2") f32 lbl_805738D8 = 0.850000024f;  /* 0x805738D8 */
__declspec(section ".sdata2") f32 lbl_805738DC = 2.0f;  /* 0x805738DC */
__declspec(section ".sdata2") f32 lbl_805738E0 = 50.0f;  /* 0x805738E0 */
__declspec(section ".sdata2") f32 lbl_805738E4 = -1000.0f;  /* 0x805738E4 */
__declspec(section ".sdata2") f32 lbl_805738E8 = 1000.0f;  /* 0x805738E8 (+4 pad) */
const u32 lbl_805738F0 __attribute__((aligned(8))) = 0;  /* 0x805738F0: colour constants used by other files */
const u32 lbl_805738F4 = 0xFFFFFFFF;  /* 0x805738F4 */
const u32 lbl_805738F8[2] = { 0xFF000000, 0 };  /* 0x805738F8 */
const char lbl_80573900[1] = "";  /* 0x80573900 */
const char lbl_80573904[3] = "tg";  /* 0x80573904 */
const char lbl_80573908[3] = "jm";  /* 0x80573908 */
const char lbl_8057390C[3] = "sg";  /* 0x8057390C */
const char lbl_80573910[3] = "rk";  /* 0x80573910 */
const char lbl_80573914[3] = "da";  /* 0x80573914 */
const char lbl_80573918[3] = "sb";  /* 0x80573918 */
const char lbl_8057391C[3] = "rc";  /* 0x8057391C */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const u32 lbl_803C4918[4] = {
    0, 0, 0, 0
};  /* 0x803C4918 size 0x10 */  /* no declaration in owner */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const struct Quat lbl_803C4928 = { { 0, 1065353216, 0, 0 } };
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const u32 lbl_803C4938[4] = {
    0, 0, 0x3F800000, 0
};  /* 0x803C4938 size 0x10 */  /* no declaration in owner */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const u32 lbl_803C4948[4] = {
    0, 0, 0, 0
};  /* 0x803C4948 size 0x10 */  /* no declaration in owner */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const u32 lbl_803C4958[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000
};  /* 0x803C4958 size 0x10 */  /* no declaration in owner */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const u32 lbl_803C4968[4] = {
    0, 0, 0, 0x3F800000
};  /* 0x803C4968 size 0x10 */  /* no declaration in owner */
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".rodata") char lbl_803C4978[312] = 
    "[SLG][File] Read start: dir=%s, file=%s, id=%d.\0"
    "[Error][SLG][File] Failed reading start: dir=%s, file=%s.\0"
    "[SLG][File] Retry read size request: id=%d.\0"
    "[Error][SLG][File] file size is over limit.\0"
    "[SLG][File] Retry alloc buffer: id=%d.\0"
    "[SLG][File] Retry read file request: id=%d.\0"
    "[SLG][File] Read end: id=%d.\0\0\0\0\0\0";
__declspec(section ".rodata") unsigned char lbl_803C4AB0[17] = "slg_protects.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AC8[16] = "slg_tactics.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AD8[23] = "slg_tactics_effect.arm";
__declspec(section ".rodata") unsigned char lbl_803C4AF0[15] = "slg_helpme.arm";
const char lbl_803C4B00[12] = "sabhelp.adx";  /* 0x803C4B00 */  /* no declaration in owner */
const char lbl_803C4B0C[332] = 
    "%s/S%02d\0"
    "def+SLG\0"
    "%s/S%02d/E\0"
    "slg_bs1_%02d.bs1\0"
    "slg_map_%02d_%02d.g3r\0"
    "slg_map_%02d_%02d.g3n\0"
    "slg_garden_%02d_%02d.gdr\0"
    "slg_garden_%02d_%02d.gdn\0"
    "slg_garden_%02d_%02d.gde\0"
    "%s.urs\0"
    "slg_infomation_%02d.arm\0"
    "slg_situation_%02d_%02d.arm\0"
    "slg_small_nc_%02d_%02d.arm\0"
    "sabcom%d.adx\0"
    "slg_st_%s_static.urs\0"
    "slg_st_%s_fy_static.urs\0"
    "slg_st_%s_f_static.urs\0";
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const char lbl_803C4C58[160] = 
    "[Error}[SLG][GameInfo] Not found same symbol: %s\0"
    "(%f,%f,%f,%f)\0"
    "(0x%x,0x%x,0x%x,0x%x)\0"
    "(%f,%f,%f)\0"
    "((%f,%f,%f),%f)\0"
    "((%f,%f,%f), (%f,%f,%f),%f)\0"
    "((%f,%f,%f), %f)\0\0\0";
#pragma pop

#pragma push
#pragma cplusplus off
s32 lbl_80570018 = 0;
void *lbl_8057001C = 0;
#pragma pop

#pragma push
#pragma cplusplus off
char lbl_8044B538[256] = {0};
char lbl_8044B638[256] = {0};
char lbl_8044B738[256] = {0};
#pragma pop

#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
s32 lbl_8056F528 = (s32)&lbl_803C4B00;
#pragma pop
