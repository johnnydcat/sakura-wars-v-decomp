/* Functions from 0x801BE388 to 0x801C61A4, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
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
#pragma exceptions on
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
#pragma cplusplus off
void fn_801BE388(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801BE388(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 index;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x46C);
    if (temp_r5 == NULL || !(M2C_FIELD(arg0, s32 *, 0xAC) & 2) || !(M2C_FIELD(temp_r5, s32 *, 0xAC) & 4)) {
        return;
    }
    switch (M2C_FIELD(temp_r5, s32 *, 0x94)) {
    case 2:
        index = 0;
        break;
    case 3:
        index = 1;
        break;
    case 4:
        index = 2;
        break;
    case 5:
        index = 3;
        break;
    case 6:
        index = 4;
        break;
    default:
        return;
    }
    if (lbl_8056FF6C == 0) {
        *(s32 *) (lbl_8056FF68 + (index + 0x90) * 4) = arg1 != 0;
    }
}

#pragma cplusplus on
extern "C" void fn_801BE438(void *arg0, void *arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0xAC) & 2) && (arg1 != NULL)) {
        M2C_FIELD(arg0, void **, 0x46C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x470) = 0;
        fn_801B2C3C(arg0, 2, 0x45);
        fn_801B2C3C(arg0, 9, 0x45);
        fn_801B2C3C(arg0, 7, 0x45);
        fn_801B2C3C(arg0, 8, 0x45);
        fn_801B2C3C(arg0, 4, 0x45);
        M2C_FIELD(arg1, s32 *, 0xAC) |= 4;
        M2C_FIELD(arg0, s32 *, 0xAC) |= 2;
        ((ActorVt *) arg0)->v49();
        M2C_FIELD(arg0, s32 *, 0x54) &= ~0x10000;
        fn_801BE388(arg0, 1);
    }
}

extern "C" void fn_8039E528(f32 *, void *);
extern "C" void fn_801BE51C(void *arg0) {
    struct V4 v;
    void *obj;
    u8 *src;

    if (!(M2C_FIELD(arg0, u32 *, 0xAC) & 2)) {
        return;
    }
    if (M2C_FIELD(arg0, void **, 0x46C) == NULL) {
        return;
    }
    fn_801B2C3C(arg0, 2, 2);
    fn_801B2C3C(arg0, 9, 9);
    fn_801B2C3C(arg0, 7, 7);
    fn_801B2C3C(arg0, 8, 8);
    fn_801B2C3C(arg0, 4, 4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), u32 *, 0xAC) &= ~4;
    obj = M2C_FIELD(arg0, void **, 0x46C);
    if (obj != NULL) {
        fn_801C8D28(obj);
        src = (u8 *) obj + 0x150;
    } else {
        fn_801C8D28(arg0);
        src = (u8 *) arg0 + 0x150;
    }
    fn_8039E528((f32 *) &v, src);
    M2C_FIELD(arg0, f32 *, 0xBC) = v.x;
    M2C_FIELD(arg0, f32 *, 0xC0) = v.y;
    M2C_FIELD(arg0, f32 *, 0xC4) = v.z;
    M2C_FIELD(arg0, f32 *, 0xC8) = v.w;
    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
    M2C_FIELD(arg0, void **, 0x46C) = NULL;
    M2C_FIELD(arg0, s32 *, 0x470) = -1;
    M2C_FIELD(arg0, u32 *, 0xAC) &= ~2;
    M2C_FIELD(arg0, u32 *, 0x54) |= 0x10000;
    if (fn_801BFF68(arg0, 1) != 0) {
        ((ActorVt *) arg0)->v48();
    }
    fn_801BE388(arg0, 0);
    fn_801CBE8C(arg0);
    fn_801C8D28(arg0);
}

#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801BE694(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801BE694(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801BE694(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    if ((M2C_FIELD(arg1, s32 *, 0xAC) & 4) && (M2C_FIELD(arg0, s32 *, 0xAC) & 2) && ((u32) M2C_FIELD(arg1, u32 *, 0x90) == (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), u32 *, 0x90))) {
        return 1;
    }
    return 0;
}

#pragma push
#pragma cplusplus on
#pragma dont_inline off
extern "C" void fn_801BE6E0(ActorVt *arg0) {
    if (ActorHasFlag100(arg0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = 2;
        M2C_FIELD(arg0, s32 *, 0xAC) |= 0x120;
        fn_801C16CC(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3D4), s32 *, 0x84));
        arg0->v49();
        M2C_FIELD(arg0, s32 *, 0x54) &= 0xFFFEFFFF;
    }
}

#pragma cplusplus on
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *);
extern "C" void fn_801BE754(ActorVt *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) & 0x100) {
        fn_801C16CC(arg0, M2C_FIELD(arg0, s32 *, 0x458));
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0xAC) &= ~0x100;
        M2C_FIELD(arg0, s32 *, 0xAC) &= ~0x20;
        M2C_FIELD(arg0, s32 *, 0x54) |= 0x10000;
        if (fn_801BFF68(arg0, 0) != 0) {
            arg0->v48();
        }
        M2C_FIELD(arg0, f32 *, 0x3D8) = M2C_FIELD(arg0, s16 *, 0x6C);
        M2C_FIELD(arg0, f32 *, 0x3DC) = M2C_FIELD(arg0, s16 *, 0x72);
        fn_801C0774(arg0);
    }
}

extern "C" void fn_801BE824(void *arg0, s32 arg1) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8019F588(s32, s32);
    void fn_8019FC44(s32, s32, f32);
    void fn_801C04AC(void *, s32, s32);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801C6614(void *);
    extern s32 lbl_805738F8;
    extern const f32 lbl_80573830;
    extern u8 lbl_8044AF00[];
    Variant v;
    void *obj;
    s32 result;
    s32 count;
    s16 temp;

    if ((M2C_FIELD(arg0, u32 *, 0xAC) & 0x20) && !(M2C_FIELD(arg0, u32 *, 0xAC) & 0x100)) {
        fn_8019FC44(lbl_805738F8, 1, lbl_80573830);
        return;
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
        obj = v.obj;
        if (obj) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (!count) fn_8037D0E8(obj, 0);
        }
    }
    if (result == 0 || result == 2) {
        if (M2C_FIELD(arg0, s16 *, 0x84) != 0) {
            count = M2C_FIELD(arg0, s32 *, 0x98);
            if (count >= 0) {
                fn_8019F588(M2C_FIELD(arg0, s32 *, 0x8C), -count);
            }
        }
        fn_801BF154((u8 *) arg0);
        temp = M2C_FIELD(arg0, s16 *, 0x78);
        M2C_FIELD(arg0, s16 *, 0x7A) = temp;
        M2C_FIELD(arg0, s16 *, 0x7C) = temp;
        fn_801C04AC(arg0, 0, 0);
    }
    if (arg1 == 0 && fn_801C128C(arg0) != 0) {
        M2C_FIELD(lbl_8044AF00, s32 *, 0x630) = 0;
        fn_801C6614(arg0);
    }
}

#pragma cplusplus on
extern "C" s32 fn_801BEBE8(void *);
extern "C" void fn_801BE980(void *arg0) {
extern s32 lbl_8056FF68,lbl_8056FF6C;
void *p,*table,*data,*header; void *value; s32 id;
p=M2C_FIELD(arg0,void**,0x460);
if(p) { M2C_FIELD(p,u32*,4)&=~1; fn_801BAA1C(M2C_FIELD(arg0,void**,0x460)); }
p=M2C_FIELD(arg0,void**,0x468);
if(p) { ((ActorVt*)p)->v11(); M2C_FIELD(arg0,void**,0x468)=0; }
fn_801B3A84(arg0,0x27D8);
fn_801B3A84(arg0,0x29CC);
fn_801B1148((s32)arg0,2,0,-1);
table=M2C_FIELD(arg0,void**,0x21C); data=M2C_FIELD(table,void**,0x20);
if(!data || !(header=M2C_FIELD(table,void**,0x18)) || M2C_FIELD(header,u8*,0xC)<=2) value=0;
else value=M2C_FIELD(data,void**,8);
if(value) fn_801B3B30(arg0,value);
fn_800B4568(M2C_FIELD(arg0,void**,0x21C),2);
fn_800B469C(M2C_FIELD(arg0,void**,0x21C),2);
p=M2C_FIELD(arg0,void**,0x224);
if(p) { delete (DelObj*)p; M2C_FIELD(arg0,void**,0x224)=0; }
p=M2C_FIELD(arg0,void**,0x228);
if(p) { delete (DelObj*)p; M2C_FIELD(arg0,void**,0x228)=0; }
p=M2C_FIELD(arg0,void**,0x230);
if(p) { delete (DelObj4*)p; M2C_FIELD(arg0,void**,0x230)=0; }
p=M2C_FIELD(arg0,void**,0x234);
if(p) { delete (DelObj4*)p; M2C_FIELD(arg0,void**,0x234)=0; }
fn_801A67E0(arg0); fn_801BD2D4(arg0);
p=M2C_FIELD(arg0,void**,0x4BC);
if(p) { ((ActorVt*)p)->v11(); M2C_FIELD(arg0,void**,0x4BC)=0; }
fn_801A0730(M2C_FIELD(GetUnk9C(),s32*,0x4C));
fn_801BFED8(arg0,0); fn_801CBE8C(arg0);
M2C_FIELD(arg0,s32*,0x398)=0;
if(!(M2C_FIELD(arg0,u32*,0xAC)&0x10)) { M2C_FIELD(arg0,s32*,0x98)=fn_801BEBE8(arg0); M2C_FIELD(arg0,s32*,0xA0)=0; }
id=M2C_FIELD(arg0,s32*,0x90);
if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x20)=id;
((ActorVt*)arg0)->v18(9);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off
s32 fn_801BEBE8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801BEBE8(void *arg0);
#pragma cplusplus reset
s32 fn_801BEBE8(void *arg0) {
    s32 fn_80169618(s32, s32);
    s32 fn_801C0C48(void *);
    extern void *lbl_8056FFBC;
    s32 offset;
    s32 base;
    s32 total;
    void *cfg;
    s16 width;
    s16 rem;
    s32 pad;

    offset = M2C_FIELD(arg0, s16 *, 0x8A) + fn_80169618(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x94));
    base = M2C_FIELD(arg0, s16 *, 0x84);
    total = fn_801C0C48(arg0) + (base + offset);
    cfg = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    total = M2C_FIELD(cfg, s32 *, 0x1D4) - total;
    width = M2C_FIELD(arg0, s16 *, 0x7E);
    rem = M2C_FIELD(arg0, s16 *, 0x7C) % width;
    pad = rem != 0 ? rem : width;
    return (total + M2C_FIELD(arg0, s32 *, 0xA0)) - (s16) ((s16) (M2C_FIELD(arg0, s16 *, 0x7C) + (width - pad)) / width) / M2C_FIELD(cfg, s32 *, 0x1DC);
}

#pragma cplusplus off
s32 fn_801BECA8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801BECA8(void *arg0);
#pragma cplusplus reset
s32 fn_801BECA8(void *arg0) {
    extern s32 fn_8019F8C0(void *);
    extern void *lbl_8056FFBC;

    if (M2C_FIELD(arg0, s16 *, 0x84) <= 0
        || (M2C_FIELD(arg0, u32 *, 0xAC) & 0x200)
        || (M2C_FIELD(arg0, u32 *, 0xAC) & 8)) {
        return 0;
    }
    if (fn_8019F8C0((u8 *) arg0 + 0x34) == 0x15) {
        if ((M2C_FIELD(arg0, s32 *, 0x94) == 2
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC352, 0, lbl_8056FFBC) == 0)
            || (M2C_FIELD(arg0, s32 *, 0x94) == 3
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC353, 0, lbl_8056FFBC) == 0)
            || (M2C_FIELD(arg0, s32 *, 0x94) == 4
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC354, 0, lbl_8056FFBC) == 0)
            || (M2C_FIELD(arg0, s32 *, 0x94) == 5
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC355, 0, lbl_8056FFBC) == 0)
            || (M2C_FIELD(arg0, s32 *, 0x94) == 6
                && ((void *(*)(void *, s32, s32, void *)) fn_8019F2E8)((u8 *) lbl_8056FFBC + 0x64, 0xC356, 0, lbl_8056FFBC) == 0)) {
            return 0;
        }
    }
    return 1;
}

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off
s16 fn_801BEDF0(void *arg0, f32 *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s16 fn_801BEDF0(void *arg0, f32 *arg1);
#pragma cplusplus reset
s16 fn_801BEDF0(void *arg0, f32 *arg1) {
    s32 *fn_801C116C(void *);
    s32 fn_801C1198(void *);
    f32 fn_8039DF9C(f32, f32);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    f32 fn_803A10FC(f32 *, void *);
    f64 fn_80224578(f64);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    extern const f32 lbl_80573830, lbl_80573834, lbl_80573838, lbl_8057383C, lbl_80573840, lbl_80573844;
    f32 angle;

    switch (*fn_801C116C(arg0)) {
    case 0:
        angle = fn_8039DF9C(arg1[0] - M2C_FIELD(arg0, f32 *, 0xCC), arg1[2] - M2C_FIELD(arg0, f32 *, 0xD4));
        break;
    case 1:
    case 2: {
        struct V4 a, b, t1, t2;
        u8 *m;
        u8 *p;
        f32 d;
        f32 x;
        s32 ang;
        m = (u8 *)fn_801C116C(arg0) + 0x90;
        t1 = V4_Sub((struct V4 *)arg1, m);
        a.x = t1.x; a.y = t1.y; a.z = t1.z; a.w = t1.w;
        t2 = V4_Sub((struct V4 *)((s32)arg0 + 0xCC), m);
        b.x = t2.x; b.y = t2.y; b.z = t2.z; b.w = t2.w;
        p = (u8 *)fn_801C116C(arg0);
        if (fn_8039DF18(M2C_FIELD(p, f32 *, 0x80)) > lbl_80573834) {
            a.x = lbl_80573830;
            x = arg1[0];
            b.x = lbl_80573830;
            d = x - ((f32 *)arg0)[0xCC / 4];
        } else if (fn_8039DF18(M2C_FIELD(p, f32 *, 0x84)) > lbl_80573834) {
            a.y = lbl_80573830;
            x = arg1[1];
            b.y = lbl_80573830;
            d = x - ((f32 *)arg0)[0xD0 / 4];
        } else {
            a.z = lbl_80573830;
            x = arg1[2];
            b.z = lbl_80573830;
            d = x - ((f32 *)arg0)[0xD4 / 4];
        }
        fn_803A1100((struct Quat *)&a, (struct Quat *)&a);
        fn_803A1100((struct Quat *)&b, (struct Quat *)&b);
        ang = (s32)(lbl_80573838 * (f32)fn_80224578(fn_803A10FC((f32 *)&a, &b)));
        ang = (WrapAngle801BEDF0(ang) >= 0) ? WrapAngle801BEDF0(ang) : -WrapAngle801BEDF0(ang);
        angle = fn_8039DF9C(lbl_80573840 * M2C_FIELD(fn_801C1198(arg0), f32 *, 0x20) * (lbl_8057383C * fn_80381560(ang)) / lbl_80573844, d);
        break;
    }
    }
    return fn_80381544(angle / M2C_FIELD(arg0, f32 *, 0x3D0));
}
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801BF10C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801BF10C(void *arg0);
#pragma cplusplus reset
s32 fn_801BF10C(void *arg0) {
    s16 fn_801BEDF0();
    return fn_801BEDF0() < M2C_FIELD(arg0, s16 *, 0x7A);
}

#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off
M2C_UNK fn_801BF154(u8 *arg0);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801BF154(u8 *arg0);
#pragma cplusplus reset
M2C_UNK fn_801BF154(u8 *arg0) {
s32 fn_801CC084(s32);
s32 fn_80169784(s32,s32);
s16 fn_801697F4(s32,s32);
s16 fn_80169864(s32,s32);
s16 fn_801698D4(s32,s32);
s16 fn_80169944(s32,s32);
void fn_801B8538(s32);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
s32 stage;
u32 flag;
stage=M2C_FIELD(lbl_8056FFBC,s32*,0x50);
flag=fn_801CC084(M2C_FIELD(arg0,s32*,0x94))==0;
if(flag && !(M2C_FIELD(arg0,u32*,0x54)&0x100) &&
(M2C_FIELD(arg0,s32*,0x94)!=7 || *(s32*)lbl_8056FF68!=10)) {
M2C_FIELD(arg0,s16*,0x6C)=fn_801697F4(stage,M2C_FIELD(arg0,s32*,0x94));
M2C_FIELD(arg0,s16*,0x70)=fn_801698D4(stage,M2C_FIELD(arg0,s32*,0x94));
M2C_FIELD(arg0,s16*,0x72)=fn_80169864(stage,M2C_FIELD(arg0,s32*,0x94));
M2C_FIELD(arg0,s16*,0x76)=fn_80169944(stage,M2C_FIELD(arg0,s32*,0x94));
M2C_FIELD(arg0,s16*,0x78)=M2C_FIELD(arg0,s16*,0x7E)*fn_80169784(stage,M2C_FIELD(arg0,s32*,0x94));
}
ActorUpdate22(arg0);
fn_801B8538((s32)arg0);
ActorUpdate23(arg0);
}
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus on
extern "C" void fn_801BF250(void *arg0) {
    M2C_UNK fn_801B2D10(void *, s32);
    extern const f32 lbl_80573830, lbl_80573848, lbl_8057384C, lbl_80573850;
    void *obj;
    void *e;
    s32 st;
    s32 t, v;
    s32 f0, f1, f2, f3, f4;
    u32 bits;

    obj = M2C_FIELD(arg0, void **, 0x238);
    st = M2C_FIELD(arg0, s32 *, 0x3B4);
    bits = M2C_FIELD(obj, u32 *, 0x40);

    switch (st) {
    case 0:
        M2C_FIELD(arg0, s32 *, 0x3B8) = 0;
        f0 = bits & 1;
        f1 = bits & 2;
        M2C_FIELD(arg0, f32 *, 0x3A0) = M2C_FIELD(obj, f32 *, 0x2F0);
        f2 = bits & 4;
        f3 = bits & 8;
        f4 = bits & 0x10;
        M2C_FIELD(arg0, f32 *, 0x3A4) = M2C_FIELD(obj, f32 *, 0x2F4);
        bits = bits & 0x20;
        M2C_FIELD(arg0, f32 *, 0x3A8) = M2C_FIELD(obj, f32 *, 0x2F8);
        M2C_FIELD(arg0, f32 *, 0x3AC) = M2C_FIELD(obj, f32 *, 0x2FC);
        M2C_FIELD(arg0, void **, 0x398) = Actor_MotionRes(arg0,0x29);
        M2C_FIELD(arg0, void **, 0x39C) = Actor_MotionRes(arg0,0x28);
        M2C_FIELD(arg0, s32 *, 0x3B0) = M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) & 0xF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = (u8 *)M2C_FIELD(arg0,void**,0x238) + 0x98;
        break;
    case 3:
        if (((ActorVt*)arg0)->v37(1,1,0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x3B8) = 2;
        } else if (((ActorVt*)arg0)->v34(1,1,0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x3B8) = 3;
        } else if (((ActorVt*)arg0)->v38(1,1,0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x3B8) = 2;
        } else {
            M2C_FIELD(arg0, s32 *, 0x3B8) = 1;
        }
        if (M2C_FIELD(arg0, s32 *, 0x3B8) == 2) {
            f0 = 1; f1 = 0; f2 = 1; f3 = 1; f4 = 0; bits = 0;
            M2C_FIELD(arg0, f32 *, 0x3A0) = lbl_80573830;
            M2C_FIELD(arg0, f32 *, 0x3A4) = lbl_80573848;
            M2C_FIELD(arg0, f32 *, 0x3A8) = lbl_8057384C;
            M2C_FIELD(arg0, f32 *, 0x3AC) = lbl_8057384C;
            M2C_FIELD(arg0, void **, 0x398) = *fn_801C116C(arg0) != 2 ? Actor_MotionRes(arg0,0x2F) : Actor_MotionResSecond(arg0,0x2F);
            M2C_FIELD(arg0, void **, 0x39C) = Actor_MotionRes(arg0,0x2E);
            M2C_FIELD(arg0, s32 *, 0x3B0) = (M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) >> 8) & 0xF;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = NULL;
        } else if (M2C_FIELD(arg0, s32 *, 0x3B8) == 3) {
            f0 = 1; f1 = 0; f2 = 1; f3 = 1; f4 = 0; bits = 0;
            M2C_FIELD(arg0, f32 *, 0x3A0) = lbl_80573830;
            M2C_FIELD(arg0, f32 *, 0x3A4) = lbl_80573850;
            M2C_FIELD(arg0, f32 *, 0x3A8) = lbl_8057384C;
            M2C_FIELD(arg0, f32 *, 0x3AC) = lbl_8057384C;
            e = Actor_MotionResSecond(arg0,0x2C);
            M2C_FIELD(arg0, void **, 0x398) = e;
            M2C_FIELD(arg0, s32 *, 0x39C) = 0;
            M2C_FIELD(arg0, s32 *, 0x3B0) = 4;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = NULL;
        } else {
            f0 = bits & 0x40; f1 = bits & 0x80; f2 = bits & 0x100;
            f3 = bits & 0x200; f4 = bits & 0x400; bits = bits & 0x800;
            M2C_FIELD(arg0, f32 *, 0x3A0) = M2C_FIELD(obj, f32 *, 0x300);
            M2C_FIELD(arg0, f32 *, 0x3A4) = M2C_FIELD(obj, f32 *, 0x304);
            M2C_FIELD(arg0, f32 *, 0x3A8) = M2C_FIELD(obj, f32 *, 0x308);
            M2C_FIELD(arg0, f32 *, 0x3AC) = M2C_FIELD(obj, f32 *, 0x30C);
            M2C_FIELD(arg0, void **, 0x398) = Actor_MotionRes(arg0,0x2C);
            M2C_FIELD(arg0, void **, 0x39C) = Actor_MotionRes(arg0,0x2B);
            M2C_FIELD(arg0, s32 *, 0x3B0) = (M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) >> 4) & 0xF;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = (u8 *)M2C_FIELD(arg0,void**,0x238) + 0x188;
        }
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x3B8) = 4;
        f0 = 0; f1 = 1; f2 = 0; f3 = 0; f4 = 0; bits = 0;
        M2C_FIELD(arg0, f32 *, 0x3A0) = M2C_FIELD(obj, f32 *, 0x310);
        M2C_FIELD(arg0, f32 *, 0x3A4) = M2C_FIELD(obj, f32 *, 0x314);
        M2C_FIELD(arg0, f32 *, 0x3A8) = M2C_FIELD(obj, f32 *, 0x318);
        M2C_FIELD(arg0, f32 *, 0x3AC) = M2C_FIELD(obj, f32 *, 0x31C);
        M2C_FIELD(arg0, void **, 0x398) = Actor_MotionRes(arg0,0x31);
        M2C_FIELD(arg0, void **, 0x39C) = Actor_MotionRes(arg0,0x30);
        M2C_FIELD(arg0, s32 *, 0x3B0) = (M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) >> 0x10) & 0xF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = NULL;
        break;
    case 1:
        f0 = 1; f1 = 0; f2 = 1; f3 = 0; f4 = 0; bits = 0;
        M2C_FIELD(arg0, s32 *, 0x3B8) = 5;
        M2C_FIELD(arg0, s32 *, 0x398) = 0;
        M2C_FIELD(arg0, s32 *, 0x39C) = 0;
        M2C_FIELD(arg0, s32 *, 0x3B0) = (M2C_FIELD(M2C_FIELD(arg0,void**,0x238), u32 *, 0x4C) >> 0x14) & 0xF;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0x4E8) = NULL;
        break;
    }

    if (f0 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x20000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xDFFFFFFF;
    if (f1 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x40000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xBFFFFFFF;
    if (f2 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x80000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0x7FFFFFFF;
    if (f3 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x10000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xEFFFFFFF;
    if (f4 != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x08000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xF7FFFFFF;
    if (bits != 0) M2C_FIELD(arg0, u32 *, 0xA4) |= 0x04000000;
    else M2C_FIELD(arg0, u32 *, 0xA4) &= 0xFBFFFFFF;

    if (M2C_FIELD(arg0, u32 *, 0xAC) & 4) {
        v = M2C_FIELD(arg0, s32 *, 0x3B0);
        if (v & 2) M2C_FIELD(arg0, s32 *, 0x3B0) = (v & ~2) | 4;
        else if (v & 4) M2C_FIELD(arg0, s32 *, 0x3B0) = (v & ~4) | 2;
    }
    e=M2C_FIELD(arg0,void**,0x8C);
    if(M2C_FIELD(e,void**,4)==arg0)
        M2C_FIELD(M2C_FIELD(arg0,void* volatile*,0x8C),u32*,0x4E4)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x238)+M2C_FIELD(arg0,s32*,0x3B8)*4,u32*,0x70);
}
#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma cplusplus off
void fn_801BFB38(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801BFB38(void *arg0);
#pragma cplusplus reset
void fn_801BFB38(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 fn_801CC084(s32);
    s32 fn_801699D8(s32, s32);
    f32 fn_80381560(s32);
    s32 fn_801C113C(void *);
    s32 fn_801A64EC(Arg801A64EC, s32);
    f32 fn_800B4758(s32);
    s32 check;
    f32 speed;

    check = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 0;
    if (check) {
        speed = fn_80381560(M2C_FIELD(arg0, s16 *, 0x7E) * fn_801699D8(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x94)));
    } else {
        speed = fn_80381560(M2C_FIELD(arg0, s16 *, 0x78));
    }
    check = fn_801C113C(arg0) == 0;
    M2C_FIELD(arg0, f32 *, 0x3D0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), f32 *, 0x78C) / speed;
    M2C_FIELD(arg0, f32 *, 0x3CC) = fn_800B4758(fn_801A64EC(arg0, check == 0)) + M2C_FIELD(arg0, f32 *, 0x3D0) * (f32) M2C_FIELD(arg0, s16 *, 0x7A);
}

#pragma opt_propagation off
#pragma cplusplus off
void fn_801BFC14(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801BFC14(s32 arg0);
#pragma cplusplus reset
void fn_801BFC14(s32 arg0) {
    s32 fn_801C113C();
    s32 fn_801887C4(void);
    s32 fn_801C128C(void *);
    Ret801C8D28 fn_801C8D28(void *);
    s32 fn_803767F0(void *, void *);
    s32 fn_80377264(void *, void *);
    void fn_801B7C8C(s32);
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573830;
    void *self;
    void *p;
    void *obj;
    u32 count;
    s32 state;
    BOOL is0;

    self = (void *) arg0;
    state = M2C_FIELD(self, s32 *, 0x3B4);
    if ((u32) (state - 2) <= 1 || state == 0) {
#pragma cplusplus on
        ((ActorVt *) self)->v42();
#pragma cplusplus reset
    }
    if (fn_801C128C(self)) {
        p = M2C_FIELD(self, void **, 0x400);
        if (p != NULL) {
            M2C_FIELD(p, u32 *, 4) |= 0x08000000;
        }
    } else {
        if (fn_801887C4() == 0) {
            goto after_v27;
        }
#pragma cplusplus on
        if (((SelectVt *) self)->v27() == 0) {
            goto after_v27;
        }
#pragma cplusplus reset
        fn_801A5B18(self, 7, 0, 0, 1, lbl_80573830);
        return;
    after_v27:
#pragma cplusplus on
        if (((SelectVt *) self)->v31() == 0) {
#pragma cplusplus reset
            fn_801A5B18(self, 6, 0, 0, 1, lbl_80573830);
            return;
        }
        switch (M2C_FIELD(self, s32 *, 0x3B4)) {
        case 0:
        case 2:
        case 3:
            fn_801B7C8C(arg0);
            count = M2C_FIELD(lbl_8056FFBC, s32 *, 0xD40);
            if (count != 0) {
                fn_801A5B18(self, 9, 0, count, 1, lbl_80573830);
                return;
            }
            break;
        case 1:
            obj = M2C_FIELD(self, void **, 0x8C);
            if (M2C_FIELD(obj, s32 *, 0x2F20) != 0) {
                is0 = fn_801C113C(self) == 0;
                if (is0) {
                    void **list;
                    u32 k;
                    void *f;
                    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
                    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
                    for (k = 0; k < count; list++, k++) {
                        f = *list;
#pragma cplusplus on
                        if (((ActorVt *) self)->v43(f) != 0) {
#pragma cplusplus reset
                            fn_801C8D28(f);
                            if (fn_803767F0((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F24, (u8 *) f + 0x278) != 0) {
                                obj = M2C_FIELD(self, void **, 0x8C);
                                fn_801A5B18(self, 9, M2C_FIELD(obj, s32 *, 0x2F10), M2C_FIELD(obj, s32 *, 0x2F14), 1, lbl_80573830);
                                return;
                            }
                        }
                    }
                } else {
                    u8 *q;
                    u32 k;
                    void **list;
                    void *f;
                    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
                    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
                    obj = M2C_FIELD(self, void **, 0x8C);
                    q = (u8 *) obj + 0x2F64;
                    for (k = 0; k < count; list++, k++) {
                        f = *list;
#pragma cplusplus on
                        if (((ActorVt *) self)->v43(f) != 0) {
#pragma cplusplus reset
                            fn_801C8D28(f);
                            if (fn_80377264(q, (u8 *) f + 0x278) != 0) {
                                obj = M2C_FIELD(self, void **, 0x8C);
                                fn_801A5B18(self, 9, M2C_FIELD(obj, s32 *, 0x2F10), M2C_FIELD(obj, s32 *, 0x2F14), 1, lbl_80573830);
                                return;
                            }
                        }
                    }
                }
            }
            break;
        }
        fn_801A5B18(self, 6, 0, 0, 1, lbl_80573830);
    }
}
#pragma opt_propagation reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma cplusplus on
extern "C" M2C_UNK fn_801BFED8(void *arg0, s32 arg1) {
    FrameActor *self;
    s16 unit;
    s16 limit;

    self = (FrameActor *) arg0;
    unit = self->unk7E;
    limit = RoundUpToMultiple(self->unk7C, unit);
    if (arg1 >= limit) {
        self->unk7A = 0;
    } else {
        self->unk7A = RoundUpToMultiple(limit - arg1, unit);
    }
    self->unk7C = self->unk7A;
    self->v18(0x54);
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on
extern "C" s32 fn_801BFF68(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 flags;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x60) == 0) {
        return 0;
    }
    flags = M2C_FIELD(arg0, s32 *, 0x54);
    if (!(flags & 0x10000)) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xAC) & 1) && !(flags & 0x1000)) {
        return 0;
    }
    if (arg1 != 0 && ((ActorVt *) arg0)->v25() == 0) {
        return 0;
    }
    return 1;
}

#pragma dont_inline off
#pragma auto_inline off
#pragma dont_inline off
#pragma auto_inline off
#pragma dont_inline off
#pragma auto_inline off
extern "C" void fn_801BFFF8(void *arg0) {
 extern void *lbl_8056FF88;
 s32 ready;
 void *other;
 void *mgr;
 if(!(M2C_FIELD(arg0,u32*,0xB4)&1)) {
 ready=fn_80175CA0(M2C_FIELD(lbl_8056FFBC,s32*,0x60),(u8*)arg0+0x2E0,0,M2C_FIELD(arg0,s32*,0x454));
 if(ready) M2C_FIELD(arg0,u32*,0xB4)|=1;
 } else ready=1;
 mgr=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x80):0;
 if(mgr) {
 other=(void*)fn_801866F0(mgr,M2C_FIELD(arg0,s32*,0x454));
 if(other) {
 if(ready) {
 if(!Actor_IsOne(arg0)||!Actor_IsType3(M2C_FIELD(arg0,s32*,0x94))||(M2C_FIELD(arg0,u32*,0xA4)&0x300000)) {
 if(!(M2C_FIELD(arg0,u32*,0xB4)&0x20)) {
 if(((ActorVt*)arg0)->v24()) {
 s32 result=fn_80143794(other,(u8*)arg0+0x2E0,1,0,0);
 M2C_FIELD(arg0,void**,0x350)=other;
 if(result) M2C_FIELD(arg0,u32*,0xB4)|=0x20;
 }
 } else if(!((ActorVt*)arg0)->v24()) {
 fn_801751E8((u8*)arg0+0x2E0);
 M2C_FIELD(arg0,void**,0x350)=0;
 M2C_FIELD(arg0,u32*,0xB4)&=~0x20;
 }
 }
 } else if(M2C_FIELD(arg0,u32*,0xB4)&0x20) {
 fn_801751E8((u8*)arg0+0x2E0);
 M2C_FIELD(arg0,void**,0x350)=0;
 M2C_FIELD(arg0,u32*,0xB4)&=~0x20;
 }
 }
 }
}

#pragma cplusplus off
#pragma cplusplus off
void fn_801C01AC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C01AC(void *arg0);
#pragma cplusplus reset
void fn_801C01AC(void *arg0) {
    M2C_UNK fn_80175CB0(s32, u8 *, s32);
    M2C_UNK fn_801751E8(void *);
    s32 fn_801866F0(void *, s32);
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 1) {
        fn_80175CB0(M2C_FIELD(lbl_8056FFBC, s32 *, 0x60), (u8 *) arg0 + 0x2E0, 0);
        M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFFE;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x20) {
        p = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x80) : NULL;
        if (p != NULL && fn_801866F0(p, M2C_FIELD(arg0, s32 *, 0x454)) != 0) {
            fn_801751E8((char *) arg0 + 0x2E0);
            M2C_FIELD(arg0, s32 *, 0x350) = 0;
            M2C_FIELD(arg0, s32 *, 0xB4) = M2C_FIELD(arg0, s32 *, 0xB4) & 0xFFFFFFDF;
        }
    }
}

#pragma cplusplus off
void fn_801C0258(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C0258(void *arg0);
#pragma cplusplus reset
void fn_801C0258(void *arg0) {
    s32 fn_801C113C();
    void fn_801BD9C4(void *);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    s32 check;

    switch (M2C_FIELD(arg0, s32 *, 0x3B4)) {
    case 0:
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x8C) + 0x4EC, M2C_FIELD(arg0, s32 *, 0x238) + 0x98, 0x630);
        break;
    case 3:
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x8C) + 0x4EC, M2C_FIELD(arg0, s32 *, 0x238) + 0x188, 0x630);
        break;
    case 1:
        check = fn_801C113C(arg0) == 0;
        if (check) {
            fn_801BD9C4(arg0);
        }
        break;
    }
}

#pragma cplusplus reset
extern "C" M2C_UNK fn_8036B39C(void *, f32);
extern "C" f32 fn_80381588(u32);
extern "C" void fn_801C02F0(void *arg0, s32 arg1) {
    typedef struct {
        u8 pad0[0xB0];
        s32 unkB0;
        u8 pad1[0x1A8 - 0xB4];
        void *unk1A8;
        u8 pad2[0x1D4 - 0x1AC];
        f32 unk1D4;
        f32 unk1D8;
        u32 unk1DC;
    } Timer;
    extern const f32 lbl_80573860;
    Timer *self;

    self = (Timer *) arg0;
    if (self->unk1DC == M2C_FIELD(self->unk1A8, u32 *, 0x40)) {
        if (arg1 == 0) {
            self->unk1D4 = lbl_80573860;
        } else {
            self->unk1D4 = lbl_80573860 / fn_80381588(arg1);
        }
        self->unk1D8 = self->unk1D4;
        fn_8036B39C(self->unk1A8, self->unk1D4);
        self->unkB0 |= 0x10000000;
    }
}

#pragma cplusplus reset

#pragma cplusplus off
void fn_801C0370(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C0370(void *arg0);
#pragma cplusplus reset
void fn_801C0370(void *arg0) {
    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_8036AF68(s32, f32);
    extern const f32 lbl_80573830;

    M2C_FIELD(arg0, f32 *, 0x1C8) = lbl_80573830;
    fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x1A8), lbl_80573830);
    M2C_FIELD(arg0, f32 *, 0x1D0) = lbl_80573830;
    fn_8036AF68(M2C_FIELD(arg0, s32 *, 0x1A8), lbl_80573830);
    M2C_FIELD(arg0, s32 *, 0xB0) |= 0x80;
}

typedef struct {
    u32 pad : 24;
    u32 hi : 4;
    u32 lo : 4;
} Bits;
#pragma cplusplus on
extern "C" s32 fn_801C03C4(void *arg0) {
    extern s32 lbl_8056FF68;
    s32 var_r3;
    u32 a;
    u32 lo;

    if (((ActorVt *) arg0)->v24() != 0) {
        return 1;
    }
    var_r3 = 0;
    a = *(u32 *) (lbl_8056FF68 + (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 0xB0) * 4);
    lo = a & 0xF;
    a = (a >> 4) & 0xF;
    if (lo == (*(u32 *) (lbl_8056FF68 + (M2C_FIELD(arg0, s32 *, 0x454) + 0xB0) * 4) & 0xF) && a == ((*(u32 *) (lbl_8056FF68 + (M2C_FIELD(arg0, s32 *, 0x454) + 0xB0) * 4) >> 4) & 0xF)) {
        var_r3 = 1;
    }
    return var_r3;
}
#pragma cplusplus reset


#pragma opt_lifetimes off
#pragma cplusplus off
s32 fn_801C0458(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C0458(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801C0458(void *arg0, void *arg1) {
    extern s32 lbl_8056FF68;
    s32 ret;
    s32 ib;
    s32 ia;
    u32 b;
    u32 a;
    u32 *tbl;

    ret = 0;
    ib = M2C_FIELD(arg1, s32 *, 0x454) + 0xB0;
    ia = M2C_FIELD(arg0, s32 *, 0x454) + 0xB0;
    tbl = (u32 *) lbl_8056FF68;
    b = tbl[ib];
    arg0 = (void *) tbl[ia];
    a = (u32) arg0;
    if ((a & 0xF) == (b & 0xF)) {
        b = (b >> 4) & 0xF;
        if (((a >> 4) & 0xF) == b) {
            ret = 1;
        }
    }
    return ret;
}
#pragma opt_lifetimes reset

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2) {
void *p;
void *created;
 s32 zero;
  Ret801C548C fn_801C548C(Arg801C548C);
void *fn_801B3780(void *,s32,s32,s32,s32);
void fn_801B3040(void *,s32,s32);
void fn_801B8538(s32);
void fn_801B7C8C(s32);
extern const f32 lbl_80573830;
if (M2C_FIELD(arg0,s32*,0x3B4)==1) {
p=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):NULL;
if(p) M2C_FIELD(p,u32*,0x4C)&=~4;
}
M2C_FIELD(arg0,s32*,0x3B4)=arg1;
if(arg1==1) {
M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0x2F14)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0x2F58)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0x2F10)=0;
fn_801C548C(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL);
}
if(arg1==3) {
if(!Actor_IsType3(M2C_FIELD(arg0,s32*,0x94))) {
zero=Actor_IsZero(arg0);
created=fn_801B3780(arg0,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),zero ? 12:13,0x27D8,0);
if(created) {
fn_801B3040(created,M2C_FIELD(arg0,s32*,0x90),-1);
#pragma cplusplus on
((ClipObj*)((u8*)created+0x14))->v03(6,1);
#pragma cplusplus reset
}
}
if(arg2) {
p=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL;
fn_801A0C20(M2C_FIELD(p,s32*,0x48),9,0,1,-1,lbl_80573830);
}
} else {
fn_801B43D8(arg0,0x258);
if(arg2) {
p=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x9C):NULL;
fn_801A0C20(M2C_FIELD(p,s32*,0x48),10,0,1,-1,lbl_80573830);
}
}
#pragma cplusplus on
((ActorVt*)arg0)->v22();
#pragma cplusplus reset
fn_801B8538((s32)arg0);
#pragma cplusplus on
((ActorVt*)arg0)->v42();
#pragma cplusplus reset
fn_801B7C8C((s32)arg0);
#pragma cplusplus on
((ActorVt*)arg0)->v18(30);
#pragma cplusplus reset
}

#pragma pop
#pragma cplusplus on
extern "C" Ret801C548C fn_801C548C(Arg801C548C);
extern "C" void fn_801C06D0(ActorVt *arg0, s32 arg1) {
    extern void *lbl_8056FF88;

    M2C_FIELD(arg0, s32 *, 0x3B4) = arg1;
    if (arg1 == 1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x2F14) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x2F58) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x2F10) = 0;
        fn_801C548C(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL);
    }
    arg0->v22();
    fn_801B8538((s32) arg0);
    arg0->v42();
    fn_801B7C8C((s32) arg0);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801CC50C(void *,s32,s32 *);
extern "C" ActorDeltaReturn fn_801C0774(ActorVt *actor) {
    void *settings;
    void *list[99];
    s32 filter[8];
    s16 limit;
    s16 dy, next, first;
    ActorVt *arg0=actor;
    s16 dx, value, low;
    s32 flag;
    f32 f, scale;
    u32 kind, count, n;
    s16 cap;
    void **it;
    void *p, *linked;
    settings = M2C_FIELD(lbl_8056FFBC,void**,0x50);
    extern const f32 lbl_80573830;
    f64 fn_802240F0(f32);
    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    if (M2C_FIELD(arg0,f32*,0x3D8) < lbl_80573830) {
        flag=fn_801CC084(M2C_FIELD(arg0,s32*,0x94)) == 0;
        if (flag)
            scale = (M2C_FIELD(arg0,u32*,0xA4)&4) ? M2C_FIELD(settings,f32*,0x9C) : M2C_FIELD(settings,f32*,0x98);
        else
            scale = (M2C_FIELD(arg0,u32*,0xA4)&4) ? M2C_FIELD(settings,f32*,0xA4) : M2C_FIELD(settings,f32*,0xA0);
        M2C_FIELD(arg0,f32*,0x3DC) -= M2C_FIELD(arg0,f32*,0x3D8)*scale;
    }
    f=M2C_FIELD(arg0,f32*,0x3D8);
    f=f<lbl_80573830 ? -(f32)fn_802240F0(-f) : (f32)fn_802240F0(f);
    dx=fn_80381544(f);
    first=M2C_FIELD(arg0,s16*,0x6E)+dx;
    limit=M2C_FIELD(arg0,s16*,0x6C);
    low=first<limit?first:limit;
    value=low>-1?(s16)(first<limit?first:limit):-1;
    M2C_FIELD(arg0,s16*,0x6E)=value;
    f=M2C_FIELD(arg0,f32*,0x3DC);
    M2C_FIELD(arg0,f32*,0x3D8)=lbl_80573830;
    f=f<lbl_80573830 ? -(f32)fn_802240F0(-f) : (f32)fn_802240F0(f);
    dy=fn_80381544(f);
    next=M2C_FIELD(arg0,s16*,0x74)+dy;
    limit=M2C_FIELD(arg0,s16*,0x72);
    low=next<limit?next:limit;
    value=low>-1?(s16)(next<limit?next:limit):-1;
    M2C_FIELD(arg0,s16*,0x74)=value;
    M2C_FIELD(arg0,f32*,0x3DC)=lbl_80573830;
    kind=fn_801CC724(M2C_FIELD(arg0,s32*,0x94));
    if(kind<=4 || (s32)kind==6) {
        filter[3]=kind;
        filter[0]=0; filter[1]=0; filter[2]=-1; filter[4]=-1; filter[5]=0; filter[6]=-1; filter[7]=4;
        count=fn_801CC50C(list,99,filter);
        it=list;
        for(n=0;n<count;n++) {
            p=*it;
            if(p!=arg0) {
                cap=M2C_FIELD(p,s16*,0x72);
                low=next<cap?next:cap;
                value=low>-1?(s16)(next<cap?next:cap):-1;
                M2C_FIELD(p,s16*,0x74)=value;
            }
            it++;
        }
    }
    linked=M2C_FIELD(arg0,void**,0x464);
    if(linked) {
        fn_801B6B1C(linked,M2C_FIELD(arg0,s16*,0x6E),dx);
        fn_801B6CA4(M2C_FIELD(arg0,void**,0x464),M2C_FIELD(arg0,s16*,0x74),dy);
    }
}

extern "C" void fn_801CC49C(void *, s32 *);
extern "C" s32 lbl_8056FF6C;
extern "C" void fn_801C0A04(void *arg0, s32 arg1) {
    void *list[8];
    u32 count;
    void **p;
    void *actor;
    s32 team;
    u32 i;
    BOOL unset = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 0;
    if (unset) {
        actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        team = M2C_FIELD(actor, s32 *, 0x3B4);
        count = ((u32 (*)(void *, s32 *))fn_801CC49C)(list, 0);
        p = list;
        for (i = 0; i < count; p++, i++) {
            switch (arg1) {
            case 0:
                if (M2C_FIELD(actor, u32 *, 0x90) == M2C_FIELD(*p, u32 *, 0x90) && team == 2)
                    fn_801C04AC(actor, 0, 1);
                break;
            case 2:
                if (M2C_FIELD(actor, u32 *, 0x90) == M2C_FIELD(*p, u32 *, 0x90) && team == 3)
                    fn_801C04AC(actor, 0, 1);
                break;
            }
        }
        if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x18) = arg1;
        fn_801C3E70(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0);
    }
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma cplusplus off
s32 fn_801C0B18(const void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C0B18(const void *arg0);
#pragma cplusplus reset
s32 fn_801C0B18(const void *arg0) {
    extern s32 lbl_8056FF68;

    if (isUnset(M2C_FIELD(arg0, s32 *, 0x94))) {
        return M2C_FIELD(lbl_8056FF68, s32 *, 0x18);
    }
    return 1;
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus off
s32 fn_801C0B58(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C0B58(void *arg0);
#pragma cplusplus reset
s32 fn_801C0B58(void *arg0) {
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Entry;
    extern void *lbl_8056FFBC;
    s32 index;

    if (fn_8019F8C0((u8 *) arg0 + 0x34) <= 2) {
        return 0;
    }
    if (isUnset(M2C_FIELD(arg0, s32 *, 0x94)) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return ((Entry *) (M2C_FIELD(lbl_8056FFBC, s32 *, 0x50) + 0x224))[index].unk0;
}
#pragma push
#pragma dont_inline off
#pragma cplusplus off
s32 fn_801C0BD0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C0BD0(void *arg0);
#pragma cplusplus reset
s32 fn_801C0BD0(void *arg0) {
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Entry;
    extern void *lbl_8056FFBC;
    s32 index;

    if (fn_8019F8C0((u8 *) arg0 + 0x34) <= 2) {
        return 0;
    }
    if (isUnset(M2C_FIELD(arg0, s32 *, 0x94)) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return ((Entry *) (M2C_FIELD(lbl_8056FFBC, s32 *, 0x50) + 0x224))[index].unk4;
}
#pragma pop
#pragma cplusplus off
s32 fn_801C0C48(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C0C48(void *arg0);
#pragma cplusplus reset
s32 fn_801C0C48(void *arg0) {
    typedef struct { s32 unk0; s32 unk4; s32 unk8; s32 unkC; } Entry;
    extern void *lbl_8056FFBC;
    s32 index;

    if (fn_8019F8C0((u8 *) arg0 + 0x34) <= 2) {
        return 0;
    }
    if (isUnset(M2C_FIELD(arg0, s32 *, 0x94)) == 0) {
        return 0;
    }
    index = fn_801C0B18(arg0);
    return ((Entry *) (M2C_FIELD(lbl_8056FFBC, s32 *, 0x50) + 0x224))[index].unk8;
}

#pragma cplusplus off
void fn_801C0CC0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C0CC0(void *arg0);
#pragma cplusplus reset
void fn_801C0CC0(void *arg0) {
extern const f32 lbl_80573830, lbl_80573860;
extern void *lbl_8056FFC8;
f32 temp_f1, var_f31, temp_f30;
s32 flags, value;
u32 index;
void *table, *entry, *p;
if (M2C_FIELD(arg0,s32*,0x1E0)==0) {
 if(M2C_FIELD(arg0,s32*,0x3F8)==3) {
  if(!M2C_FIELD(arg0,void**,0x21C)) value=0;
  else {
   index=fn_801B2D10(arg0,6);
   table=M2C_FIELD(arg0,void**,0x21C);
   if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
   else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
   if(entry) { if(M2C_FIELD(entry,u8*,8)==0) value=0; else value=M2C_FIELD(entry,s32*,0); }
   else value=0;
  }
  if(value) { if(M2C_FIELD(arg0,s32*,0x1B4)!=6) fn_801B1148((s32)arg0,6,0,-1); }
  else goto normal;
 } else {
normal:
  if(M2C_FIELD(arg0,s32*,0x1B4)!=2 && M2C_FIELD(arg0,s32*,0x1B4)!=fn_801B2D10(arg0,2)) fn_801B1148((s32)arg0,2,0,-1);
 }
 temp_f1=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),f32*,0x794);
 if(lbl_80573860==temp_f1) M2C_FIELD(arg0,u32*,0xB0)|=0x08000000;
 else if(lbl_80573830!=temp_f1) M2C_FIELD(arg0,u32*,0xB0)|=0x20000000;
 if(Actor_IsOne(arg0)) M2C_FIELD(arg0,u32*,0xB0)|=0x08000000;
 p=M2C_FIELD(arg0,void**,0x238);
 if(lbl_80573860==M2C_FIELD(p,f32*,0x794)||M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=1) {
 flags=M2C_FIELD(arg0,s32*,0xB0); temp_f30=M2C_FIELD(p,f32*,0x794);
 if((flags&0x20000000)&&!(flags&0x40000000)&&temp_f30<lbl_80573860) {
 var_f31=lbl_80573830;
 if(temp_f30>var_f31) {
 var_f31=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000) ? lbl_80573830 : M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 if(temp_f30*var_f31>=((f32(*)(f32))fn_8039E128)(lbl_80573860)) M2C_FIELD(arg0,u32*,0xB0)|=0x40000000;
 }
 }
 }
}
}

#pragma cplusplus off
s32 fn_801C0EEC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C0EEC(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801C0EEC(void *arg0, s32 arg1) {
s32 fn_801699B4(s32);
s32 fn_801B2D10(void *,s32);
extern void *lbl_8056FFBC;
void *table,*entry;
s32 *item;
u32 index, choice;
s32 mode;
if(!M2C_FIELD(arg0,void**,0x21C)) return 0;
item=0;
switch(arg1) {
case 0:
if(!M2C_FIELD(arg0,void**,0x21C)) item=0;
else {
index=fn_801B2D10(arg0,0x2A);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(!M2C_FIELD(entry,u8*,8)) item=0;
else item=M2C_FIELD(entry,s32**,0);
} else item=0;
}
break;
case 3:
choice=0;
if(M2C_FIELD(arg0,s32*,0x94)==1) {
mode=fn_801699B4(M2C_FIELD(lbl_8056FFBC,s32*,0x50));
if(mode==1) choice=1;
else if(mode==2) choice=2;
}
if(!M2C_FIELD(arg0,void**,0x21C)) item=0;
else {
index=fn_801B2D10(arg0,0x2D);
table=M2C_FIELD(arg0,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) {
if(choice>=M2C_FIELD(entry,u8*,8)) item=0;
else item=(s32*)((u8*)M2C_FIELD(entry,void**,0)+choice*40);
} else item=0;
}
break;
}
if(item) return *item;
return 0;
}

#pragma use_lmw_stmw reset
#pragma cplusplus off
s32 fn_801C1074(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C1074(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801C1074(void *arg0, void *arg1) {
    s32 fn_801C113C();
    f32 fn_80377728(void *, void *);
    extern void *lbl_8056FFBC;
    f32 limit;
    f32 dist;
    f32 r0;
    f32 r1;
    BOOL flag;

    if (arg1 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0x454) != M2C_FIELD(arg1, u32 *, 0x454)) {
        return 0;
    }
    flag = fn_801C113C(arg0) == 0;
    if (flag) {
        limit = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0x24);
    } else {
        limit = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0x28);
    }
    dist = fn_80377728((u8 *) arg0 + 0xBC, (u8 *) arg1 + 0xBC);
    r0 = M2C_FIELD(arg0, f32 *, 0x264);
    r1 = M2C_FIELD(arg1, f32 *, 0x264);
    dist = dist - r0 - r1;
    if (dist > limit) {
        return 0;
    }
    return 1;
}

#pragma pop
#pragma cplusplus off
s32 fn_801C113C();
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C113C();
#pragma cplusplus reset
s32 fn_801C113C() {
    s32 *fn_801C116C();
    return *fn_801C116C() != 0;
}

#pragma cplusplus off
s32 * fn_801C116C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 * fn_801C116C(void *arg0);
#pragma cplusplus reset
s32 *fn_801C116C(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 index;
    void *temp_r3;

    index = M2C_FIELD(arg0, s32 *, 0x454);
    temp_r3 = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (temp_r3 != NULL) {
        return (s32 *) (M2C_FIELD(temp_r3, s32 *, 0x20) + (index * 0x17C));
    }
    return NULL;
}

#pragma cplusplus off
s32 fn_801C1198(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C1198(void *arg0);
#pragma cplusplus reset
s32 fn_801C1198(void *arg0) {
    if (M2C_FIELD(arg0, u32 *, 0x45C) <= 2U) {
        return (s32) ((u8 *) fn_801C116C(arg0) + (M2C_FIELD(arg0, s32 *, 0x45C) * 0x24) + 4);
    }
    return 0;
}

#pragma cplusplus off
s32 fn_801C11E8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C11E8(void *arg0);
#pragma cplusplus reset
s32 fn_801C11E8(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_801B5E54(void *, void *);
    void *var_r3;

    if (M2C_FIELD(arg0, void **, 0x464) == NULL) {
        var_r3 = fn_8001787C(0xB4);
        if (var_r3 != NULL) {
            var_r3 = fn_801B5E54(var_r3, arg0);
        }
        M2C_FIELD(arg0, void **, 0x464) = var_r3;
    }
    return M2C_FIELD(arg0, s32 *, 0x464);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801C123C(void *arg0) {
    ActorVt *child;

    child = M2C_FIELD(arg0, ActorVt **, 0x464);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0x464) = NULL;
    }
}
#pragma cplusplus reset

#pragma cplusplus off
s32 fn_801C128C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C128C(void *arg0);
#pragma cplusplus reset
s32 fn_801C128C(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) & 4) {
        return 1;
    }
    return ((u32) M2C_FIELD(arg0, u32 *, 0x54) >> 8U) & 1;
}

#pragma cplusplus off
void fn_801C12AC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C12AC(void *arg0);
#pragma cplusplus reset
void fn_801C12AC(void *arg0) {
    extern s32 lbl_8056FF68;
    void fn_801A23DC(s32, s32);

    s32 fn_801CC084(s32);
    s32 fn_801CC724(s32);
    s32 id = M2C_FIELD(arg0, s32 *, 0x94);
    BOOL flag;

    switch (M2C_FIELD(lbl_8056FF68, s32 *, 0x3C)) {
    case 3:
        fn_801A23DC(0x32, 1);
        break;
    case 1:
        flag = fn_801CC084(id) == 0;
        if (flag) {
            flag = ((s32 (*)(void *)) fn_801C113C)(arg0) == 0;
            if (flag) {
                fn_801A23DC(0x30, id);
            } else {
                fn_801A23DC(0x31, id);
            }
        } else {
            flag = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 3;
            if (flag) {
                fn_801A23DC(0xA0, fn_801CC724(id));
            }
        }
        break;
    case 2:
        fn_801A23DC(0x32, M2C_FIELD(lbl_8056FF68, s32 *, 0x30));
        fn_801A24E0(0x15, M2C_FIELD(lbl_8056FF68, s32 *, 0x30));
        break;
    }
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" s32 fn_801C13A8(void *arg0) {
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
s32 fn_801CC084(s32);s32 fn_801CC724(s32);
Variant a,b,c,d,e;
s32 value,index,check,count;
s32 id=M2C_FIELD(arg0,s32*,0x94);
void *obj;
s32 mode=M2C_FIELD(lbl_8056FF68,s32*,0x3C);
if(mode==3)goto mode3;
if(mode==1)goto mode1;
if(mode==2)goto mode2;
goto fallback;
mode3:
fn_800A6B68(&a,0,50);
if(a.type==0) id=a.value.i; else if(a.type==1)id=(s32)a.value.f;else id=0;
if((s32)&a.obj!=0){obj=a.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
return id&2;
mode1:
check=fn_801CC084(id)==0;
if(check){
check=((s32(*)(void*))fn_801C113C)(arg0)==0;
if(check){fn_800A6B68(&b,0,48);
if(b.type==0) value=b.value.i; else if(b.type==1)value=(s32)b.value.f;else value=0;
if((s32)&b.obj!=0){obj=b.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}return value&(1<<id);}
fn_800A6B68(&c,0,49);
if(c.type==0) value=c.value.i; else if(c.type==1)value=(s32)c.value.f;else value=0;
if((s32)&c.obj!=0){obj=c.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}return value&(1<<id);
}
check=fn_801CC084(M2C_FIELD(arg0,s32*,0x94))==3;
if(check){id=fn_801CC724(id);fn_800A6B68(&d,0,160);
if(d.type==0) value=d.value.i; else if(d.type==1)value=(s32)d.value.f;else value=0;
if((s32)&d.obj!=0){obj=d.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}return value&(1<<id);}
goto fallback;
mode2:
index=M2C_FIELD(lbl_8056FF68,s32*,0x30);
fn_800A6B68(&e,0,50);
if(e.type==0) id=e.value.i; else if(e.type==1)id=(s32)e.value.f;else id=0;
if((s32)&e.obj!=0){obj=e.obj;if(obj){count=M2C_FIELD(obj,s32*,8)-1;M2C_FIELD(obj,s32*,8)=count;if(!count)fn_8037D0E8(obj,0);}}
return id&(1<<index);
fallback:return 1;
#pragma cplusplus reset
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" s32 fn_801BFF68(void *, s32);
extern "C" void fn_801C16CC(ActorVt *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x458) = M2C_FIELD(arg0, s32 *, 0x454);
    M2C_FIELD(arg0, s32 *, 0x454) = arg1;
    if (fn_801BFF68(arg0, 1) != 0) {
        arg0->v48();
    } else {
        arg0->v49();
    }
}

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off
extern "C" s32 fn_801C173C(void *object) {
s16 value;
void *arg0=object;
extern const f32 lbl_80573860, lbl_80573830;
s32 fn_80007BA4(s32);
s16 n; s32 check; s32 result;
n = M2C_FIELD(arg0,s16*,0x6C);
if(n < 1) check=0;
else { value=M2C_FIELD(arg0,s16*,0x6E); f32 max=fn_80381560(n); f32 ratio=fn_80381560(value)/max;
if(ratio>lbl_80573860) ratio=lbl_80573860;
if(ratio<lbl_80573830) ratio=lbl_80573830;
check=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0xA8); }
if(check) {result=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),s32*,0x28); if(result>=0)return result;}
result=M2C_FIELD(M2C_FIELD(arg0,void**,0x238),s32*,0x24); if(result>=0)return result;
if(isUnset(M2C_FIELD(arg0,s32*,0x94))) {
n = M2C_FIELD(arg0,s16*,0x6C);
if(n < 1) check=0;
else { value=M2C_FIELD(arg0,s16*,0x6E); f32 max=fn_80381560(n); f32 ratio=fn_80381560(value)/max;
if(ratio>lbl_80573860) ratio=lbl_80573860;
if(ratio<lbl_80573830) ratio=lbl_80573830;
check=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0xA8); }
if(check) return 1;
result=M2C_FIELD(arg0,s32*,0x94);
if(result==1) {
if(((ActorVt*)arg0)->v37(0,1,1)||((ActorVt*)arg0)->v38(0,1,1)) return 2;

return 0;}
result=fn_80007BA4(result); return ((s32)~((result-2)|(2-result))>>31)&2;
}
if(Actor_IsType3(M2C_FIELD(arg0,s32*,0x94))) {
n = M2C_FIELD(arg0,s16*,0x6C);
if(n < 1) check=0;
else { value=M2C_FIELD(arg0,s16*,0x6E); f32 max=fn_80381560(n); f32 ratio=fn_80381560(value)/max;
if(ratio>lbl_80573860) ratio=lbl_80573860;
if(ratio<lbl_80573830) ratio=lbl_80573830;
check=ratio<=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),f32*,0xA8); }
if(check)return 1; return 0;
}
return 0;
}
#pragma cplusplus off
void fn_801C19C8(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C19C8(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801C19C8(void *arg0, s32 arg1) {
    extern s32 lbl_8056FFD0;
    void fn_801A2734(void *arg0, s32 arg1, f32 farg0);
    s32 v;
    u8 *entry;

    v = lbl_8056FFD0;
    entry = (u8 *) M2C_FIELD(arg0, s32 *, 0x238) + (arg1 * 8);
    if (v != 0 && M2C_FIELD(entry, s32 *, 0x60C) >= 0) {
        fn_801A2734((void *) v, M2C_FIELD(entry, s32 *, 0x60C), M2C_FIELD(entry, f32 *, 0x610));
    }
}

#pragma dont_inline on
#pragma cplusplus off
M2C_UNK fn_801C19FC(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801C19FC(s32 arg0);
#pragma cplusplus reset
M2C_UNK fn_801C19FC(s32 arg0) {
    extern s32 lbl_8056FFD0;
    s32 v;

    v = lbl_8056FFD0;
    if (v != 0) {
        return fn_801A2748((void *) v);
    }
    return v;
}

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C1A10(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C1A10(void *arg0);
#pragma cplusplus reset
s32 fn_801C1A10(void *arg0) {
    extern s32 lbl_8056FF68;
    s32 var_r3;

    var_r3 = *fn_801C116C(arg0);
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 9 && var_r3 == 2) {
        var_r3 = 1;
    }
    return var_r3;
}

#pragma cplusplus off
s32 fn_801C1A50(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C1A50(void *arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801C1A50(void *arg0, s32 arg1) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    void fn_801CCE4C(void *, s32, s32);
    s32 fn_801CD344(Arg801CD344, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803C4630[];
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_801CD344((Arg801CD344)M2C_FIELD(arg0, s32 *, 0x21C), 6);
    if (temp_r30 == NULL || *(s8 *) temp_r30 == 0) {
        return 0;
    }
    var_r31 = fn_8001787C(0x58);
    if (var_r31 != NULL) {
        var_r31 = fn_801CC8E8(var_r31, arg0, lbl_803C4630, (s32) temp_r30);
    }
    if (var_r31 != NULL) {
        if (arg1 != 0) {
            fn_801CCE4C(var_r31, fn_800116AC(), 0);
        } else {
            fn_801CCE20(var_r31, fn_800116AC(), 0);
        }
        return (s32) var_r31;
    }
    fn_8000ED4C((char *) lbl_803C4630 + 0xD);
    return 0;
}

#pragma cplusplus off
s32 fn_801C1B48(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C1B48(void *arg0);
#pragma cplusplus reset
s32 fn_801C1B48(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8039E28C(s32);
    void *temp;
    void *buf;

    temp = M2C_FIELD(arg0, void **, 0x184);
    if (temp != NULL) {
        fn_8037D0E8(temp, 0);
        M2C_FIELD(arg0, void **, 0x184) = NULL;
    }
    buf = fn_8037CF7C(0x30, 0);
    M2C_FIELD(arg0, void **, 0x184) = buf;
    if (buf == NULL) {
        return 0;
    }
    fn_8039E28C((s32) buf);
    return 1;
}

#pragma dont_inline off
#pragma cplusplus off
s32 fn_801C1BB8(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C1BB8(void *arg0);
#pragma cplusplus reset
s32 fn_801C1BB8(void *arg0) {
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r3_2 = M2C_FIELD(arg0, void **, 0x468);
    if (temp_r3_2 == NULL) {
        return 0;
    }
    temp_r3_3 = M2C_FIELD(temp_r3_2, void **, 0x50);
    if (temp_r3_3 == NULL) {
        return 0;
    }
    temp_r3 = M2C_FIELD(temp_r3_3, void **, 0x2C);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x30);
    }
    return 0;
}

#pragma cplusplus off
f32 fn_801C1BFC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_801C1BFC(void *arg0);
#pragma cplusplus reset
f32 fn_801C1BFC(void *arg0) {
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573850;
    u32 fn_801C1CD4(void *, void *);
    f32 fn_80377728(void *, void *);
    typedef struct {
        u8 pad[0xBC];
        u8 pos[12];
        u8 pad2[0x264 - 0xC8];
        f32 radius;
        u8 pad3[0x454 - 0x268];
        u32 group;
    } Obj;
    void **list;
    u32 count;
    u32 i;
    Obj *other;
    Obj *self;
    f32 radius;
    f32 best;
    f32 dist;
    s32 ge;

    self = arg0;
    best = lbl_80573850;
    i = 0;
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    for (; i < count; list++, i++) {
        other = *list;
        if (other != self && self->group == other->group && fn_801C1CD4(self, other) != 0) {
            radius = other->radius;
            dist = fn_80377728(self->pos, other->pos) - radius;
            ge = dist >= best;
            if (!ge) {
                best = dist;
            }
        }
    }
    return best;
}

#pragma cplusplus off
u32 fn_801C1CD4(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
u32 fn_801C1CD4(void *arg0, void *arg1);
#pragma cplusplus reset
u32 fn_801C1CD4(void *arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x48);
    if ((u32) (temp_r4 - 2) <= 1U) {
        return 0U;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        return (temp_r4 - 1) == 0;
    }
    return (u32) ((1 - temp_r4) | (temp_r4 - 1)) >> 0x1FU;
}

#pragma global_optimizer off
#pragma cplusplus off
void * fn_801C1D1C(void *arg0,s32 arg1,void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801C1D1C(void *arg0,s32 arg1,void *arg2);
#pragma cplusplus reset
void *fn_801C1D1C(void *arg0,s32 arg1,void *arg2) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
void *fn_8000D760(s32);
void *fn_8016C240(void *);
void *fn_80163F20(void *,s32,s32);
void fn_801C577C(void *);
M2C_UNK fn_8000ECA8(const char *,...);
M2C_UNK fn_8000ED4C(char *,...);
extern u8 lbl_80406FD8[];
extern const char lbl_803C4670[];
extern F32C801C lbl_80573868,lbl_8057386C;
extern void *lbl_80570010;
void *p; s32 parent; s32 parent4;
fn_800177E8(arg0,arg1);
fn_8019A248((s32)arg0+0x34,(s32)arg2);
M2C_FIELD(arg0,void**,0x10)=lbl_80406FD8;
M2C_FIELD(arg0,void**,0x34)=lbl_80406FD8+0x38;
M2C_FIELD(arg0,u32*,0)=0x534E5553;
lbl_80570010=arg0;
M2C_FIELD(arg0,void**,0x48)=(u8*)lbl_8056FFBC+0x64;
M2C_FIELD(arg0,f32*,0xAC)=1.0f;
M2C_FIELD(arg0,f32*,0xB0)=1.0f;
M2C_FIELD(arg0,f32*,0xA4)=1.0f;
M2C_FIELD(arg0,f32*,0xA8)=0.0f;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x7c)=0;
M2C_FIELD(arg0,s32*,0x78)=0;
M2C_FIELD(arg0,s32*,0x54)=0;
M2C_FIELD(arg0,s32*,0x80)=0;
M2C_FIELD(arg0,s32*,0x84)=0;
M2C_FIELD(arg0,s32*,0x8c)=0;
M2C_FIELD(arg0,s32*,0x90)=0;
M2C_FIELD(arg0,s32*,0x88)=0;
M2C_FIELD(arg0,s32*,0x68)=0;
M2C_FIELD(arg0,s32*,0x94)=0;
M2C_FIELD(arg0,s32*,0x70)=0;
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,f32*,0x64)=0.0f;
fn_8037EEDC(M2C_FIELD(arg0,void**,0x48),0,0x3020);
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x2F10)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,0xC)=1.0f;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x2F58)=0;
p=fn_8000D760(0x8C); if(p) p=fn_8016C240(p);
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0)=p;
if(!M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0)) goto fail;
p=fn_8000D760(0x48); if(p) {parent4=(s32)arg0; if(arg0) parent4=(s32)arg0+0x34; p=fn_801B99F0(p,parent4);}
M2C_FIELD(arg0,void**,0x7C)=p; if(!p) goto fail;
p=fn_8001787C(0x34); if(p) p=(void*)fn_800177E8(p,(s32)arg0);
M2C_FIELD(arg0,void**,0x74)=p; if(!p) goto fail;
p=fn_8001787C(0x34); if(p) p=(void*)fn_800177E8(p,(s32)arg0);
M2C_FIELD(arg0,void**,0x78)=p; if(!p) goto fail;
p=fn_8001787C(0x6A0); if(p) {parent=(s32)arg0; if(arg0) parent=(s32)arg0+0x34; p=fn_801A9248(p,(s32)arg0,parent);}
M2C_FIELD(arg0,void**,0x54)=p; if(!p) goto fail;
p=fn_8001787C(0x5C); if(p) {parent=(s32)arg0; if(arg0) parent=(s32)arg0+0x34; p=fn_80163F20(p,M2C_FIELD(arg0,s32*,0x74),parent);}
M2C_FIELD(arg0,void**,0x94)=p; if(!p) goto fail;
p=fn_8001787C(0x108); if(p) {parent=(s32)arg0; if(arg0) parent=(s32)arg0+0x34; p=fn_801A6888(p,(s32)arg0,parent);}
M2C_FIELD(arg0,void**,0x98)=p; if(!p) goto fail;
fn_8000ECA8(lbl_803C4670);
return arg0;
fail:
fn_801C577C(arg0);
fn_8000ED4C((char*)lbl_803C4670+0x1C);
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return arg0;
}
#pragma global_optimizer reset
#pragma cplusplus off
void fn_801C1F98(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C1F98(void *arg0);
#pragma cplusplus reset
void fn_801C1F98(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_801C577C(void *);
    extern const char lbl_803C4670[];
    extern void *lbl_80570010;

    fn_801C577C(arg0);
    lbl_80570010 = NULL;
    fn_8000ECA8(lbl_803C4670 + 0x4A);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus off
void fn_801C1FEC(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C1FEC(s32 arg0);
#pragma cplusplus reset
void fn_801C1FEC(s32 arg0) {
void fn_80149A94(void *);
void fn_8014C6B0(void *);
void fn_801A4B90(void *);
extern void *lbl_80570010;
s32 flag;
void *owner;
if(M2C_FIELD(arg0,u32 *,4)&0x20000000) {
owner=M2C_FIELD(M2C_FIELD(arg0,void **,0x48),void **,4);
if(owner) {
if(M2C_FIELD(arg0,void **,0x80)) {
fn_8014C6B0(M2C_FIELD(arg0,void **,0x80));
flag=0;
if((u32)(M2C_FIELD(M2C_FIELD(arg0,void **,0x80),s32 *,0x4C)-1)<=14) flag=1;
if(flag || fn_801A216C()) {
if(lbl_80570010) M2C_FIELD(lbl_80570010,u32 *,0x58)&=~1;
M2C_FIELD(owner,u32 *,0xA8)&=~1;
}
}
if(M2C_FIELD(arg0,void **,0x84)) fn_80149A94(M2C_FIELD(arg0,void **,0x84));
if(lbl_80570010) flag=M2C_FIELD(lbl_80570010,u32 *,0x58)&1;
else flag=0;
if(flag) {
M2C_FIELD(owner,u32 *,0xA8)|=1;
if(!fn_801C128C(owner)) fn_801A4B90(owner);
}
}
}
}

#pragma cplusplus off
void fn_801C20F4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C20F4(void *arg0);
#pragma cplusplus reset
void fn_801C20F4(void *arg0) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_801AFA4C(void *);
    void fn_801B9B68(s32);
    s32 fn_801C5910(void *);
          void fn_801C5D58();
      Ret801C548C fn_801C548C(Arg801C548C);
    void *temp_r4;
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        fn_801AFA4C(arg0);
        fn_801B9B68(M2C_FIELD(arg0, s32 *, 0x7C));
        temp_r4 = M2C_FIELD(arg0, void **, 0x50);
        if (temp_r4 != NULL) {
            if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 0x1A8), s32 *, 0x48) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = M2C_FIELD(temp_r4, s32 *, 0xB0) & 0x80000000;
            }
            if (var_r0 != 0) {
                M2C_FIELD(arg0, void **, 0x50) = NULL;
            }
        }
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 0) {
            if (fn_801C5910(arg0) != 0) {
                fn_801C5D58(arg0);
            }
            fn_801C548C(arg0);
        }
    }
}

#pragma cplusplus off
void fn_801C21A0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C21A0(void *arg0);
#pragma cplusplus reset
void fn_801C21A0(void *arg0) {
    M2C_UNK fn_801AFA4C(void *);
    void fn_801B9B68(s32);
    s32 fn_801C4220();
    M2C_UNK fn_801C5960(void *);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 & 0x20000000) {
        if ((temp_r4 & 2) && (fn_801C4220() != 0) && !(M2C_FIELD(arg0, s32 *, 4) & 4)) {
            fn_801C5960(arg0);
        }
        fn_801AFA4C(arg0);
        fn_801B9B68(M2C_FIELD(arg0, s32 *, 0x7C));
    }
}

#pragma cplusplus off
void fn_801C220C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C220C(void *arg0);
#pragma cplusplus reset
void fn_801C220C(void *arg0) {
    extern void *lbl_8056FFC8;
    extern F32C801C lbl_8057386C;
    extern void *lbl_8056FF7C;
    M2C_UNK fn_8001A7F8(void *, f32);
    f32 step;
    u32 masked;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_8057386C : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        if (lbl_8056FF7C != NULL) {
            fn_8001A7F8(lbl_8056FF7C, step);
        }
    }
}

#pragma opt_lifetimes off
#pragma cplusplus off
void fn_801C2254(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C2254(void *arg0);
#pragma cplusplus reset
void fn_801C2254(void *arg0) {
    extern void *lbl_8056FFBC;
    void *obj;
    u32 n;
    void **base;
    s32 i;
    u32 j;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        obj = M2C_FIELD(arg0, void **, 0x48);
        base = (void **) ((u8 *) obj + 0x34);
        n = M2C_FIELD(obj, u32 *, 0x1C0);
        for (i = 0; i < n; i++) {
            fn_801B3C70(base[i], 1);
        }
        for (i = 0; i < n; i++) {
            fn_801B0EA0(base[i]);
        }
        for (i = 1; i >= 0; i--) {
            if (i != 1) {
                for (j = 0; j < n; j++) {
                    if (M2C_FIELD(base[j], u32 *, 0xB0) & 0x800) {
                        fn_801B3C70(base[j], i);
                    }
                }
            }
        }
        fn_801AFA4C(arg0);
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) == 2) {
            fn_801B05AC(arg0);
        }
    }
}
#pragma opt_lifetimes reset

#pragma dont_inline on
#pragma cplusplus off
void fn_801C2348(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C2348(void *arg0);
#pragma cplusplus reset
void fn_801C2348(void *arg0) {
    M2C_UNK fn_80363004(s32);
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362BB0();
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    s32 temp_r31;
    f32 scale;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        fn_80363004(lbl_805709A0);
        fn_80362950(lbl_805709A0);
        M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(M2C_FIELD(lbl_805709A0, void **, 0x120), u16 *, 0x42);
        temp_r31 = lbl_805709A0;
        fn_80362BB0(temp_r31);
        M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1B58;
        fn_8019B310();
        scale = M2C_FIELD(lbl_8056FFBC, f32 *, 0x40);
        fn_801CDF04(lbl_805709A0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0xC) * scale);
    }
}

#pragma push
#pragma opt_propagation off
#pragma cplusplus off
void fn_801C23DC(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C23DC(void *arg0);
#pragma cplusplus reset
void fn_801C23DC(void *arg0) {
void fn_80175364(void *,s32);
void fn_801B1B48(void *,void *,void *,void *,void *);
M2C_UNK fn_80369B88(s32,void *);
M2C_UNK fn_80369B0C(s32,void *);
M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8036E2B0(void *);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,s32);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_80363074(s32);
extern s32 lbl_805709A0,lbl_8056FF68;
extern void *lbl_8056FF88;
extern F32C801C lbl_80573868,lbl_8057386C,lbl_80573870;
s32 params[5];
struct V4 direction,position,temp;
void *gfx;
u32 j,count;
u32 offset;
s32 offset1;
void *camera,*p,*entry,*owner;
s32 id;
if(M2C_FIELD(arg0,u32*,4)&0x20000000) {
p=M2C_FIELD(arg0,void**,0x48);
gfx=(void*)lbl_805709A0;
count=M2C_FIELD(p,u32*,0x1C0);
fn_8019B1C4();
{
u32 i;
for(i=0,offset1=0;i<count;offset1+=4,i++) {
p=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+offset1,void**,0x34);
if(M2C_FIELD(p,u32*,0xB0)&0x400) fn_801B1968(p);
}
}
fn_8019B20C();
camera=M2C_FIELD(M2C_FIELD(gfx,void**,0x180),void**,0xC);
if(camera) {
fn_80369B88((s32)camera,&direction);
fn_80369B0C((s32)camera,&temp);
position.w=temp.w;
position.x=lbl_8057386C;position.y=lbl_8057386C;position.z=lbl_8057386C;
} else {
direction.x=lbl_8057386C;direction.y=lbl_80573870;direction.z=lbl_8057386C;direction.w=lbl_80573868;
position.w=lbl_80573868;position.x=lbl_8057386C;position.y=lbl_8057386C;position.z=lbl_8057386C;
}
fn_803A1100((struct Quat*)&direction,(struct Quat*)&direction);
owner=0;
params[4]=0;params[0]=0;params[1]=0;params[2]=0;params[3]=0;
fn_80175364(params,5);
p=M2C_FIELD(lbl_8056FFBC,void**,0x60);
M2C_FIELD(p,u32*,0xF4)&=~8;
p=M2C_FIELD(lbl_8056FFBC,void**,0x60);
M2C_FIELD(p,u32*,0xF4)&=~16;
fn_8039E28C(fn_80362980(lbl_805709A0));
fn_80362BB0((s32)gfx);
p=M2C_FIELD(gfx,void**,0x120);
M2C_FIELD(p,u16*,0x42)=4000;
fn_8036E2B0(p);
fn_8036E4CC(1,1);
if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void**,0x7C);
p=M2C_FIELD(owner,void**,0x4C);
entry=M2C_FIELD(p,void**,0x48);
if(!entry || !M2C_FIELD(p,s32*,0x44)) id=0; else id=*(s32*)entry;
fn_8036E4D0(id,0);
for(offset=0,j=0;offset<count;j+=4,++offset) {
p=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+j,void**,0x34);
if(M2C_FIELD(p,u32*,0xB0)&0x1000) {
entry=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(entry) { id=M2C_FIELD(lbl_8056FF68,s32*,8)+0xB0; entry=(u8*)M2C_FIELD(entry,void**,0x40)+(((u32*)lbl_8056FF68)[(u32)id]&15)*0x28; }
else entry=0;
fn_801B1B48(p,entry,&direction,&position,params);
}
}
fn_8036E3A4();
fn_80362968(lbl_805709A0);
fn_80363074((s32)gfx);
}
}
#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus off
void fn_801C2630(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C2630(void *arg0);
#pragma cplusplus reset
void fn_801C2630(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    extern void *lbl_8056FF7C;
    extern void *lbl_8056FFC8;
    extern F32C801C lbl_80573868;
    extern F32C801C lbl_8057386C;
    f32 max;
    f32 speed;
    f32 t;
    register f32 v;
    void *p;
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x20000000) {
        fn_801B9C84(M2C_FIELD(arg0, void **, 0x7C));
        fn_801AFC94(arg0);
        if (lbl_8056FF7C != 0) fn_8001AAF0((s32)lbl_8056FF7C);
        v = lbl_8057386C;
        if (v != M2C_FIELD(arg0, f32 *, 0xA8)) {
            p = lbl_8056FFC8;
            v = (M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? v : M2C_FIELD(p, f32 *, 0x50);
            speed = M2C_FIELD(arg0, f32 *, 0xA8);
            max = lbl_80573868;
            t = speed * v + M2C_FIELD(arg0, f32 *, 0xA4);
            M2C_FIELD(arg0, f32 *, 0xA4) = t;
            if (t > max) {
                M2C_FIELD(arg0, f32 *, 0xA4) = max;
                M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0xC) = Lerp(M2C_FIELD(arg0, f32 *, 0xAC), M2C_FIELD(arg0, f32 *, 0xB0), M2C_FIELD(arg0, f32 *, 0xA4));
        }
        p = lbl_8056FFC8;
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x64) + ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? lbl_8057386C : M2C_FIELD(p, f32 *, 0x50));
    }
}
#pragma pop

#pragma cplusplus off
s32 fn_801C2730(void *arg0,s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C2730(void *arg0,s32 arg1);
#pragma cplusplus reset
s32 fn_801C2730(void *arg0,s32 arg1) {
s32 fn_8016CD64(void *,s32,void **);
void *fn_8014C320(void *,s32,void *);
void *fn_801499B8(void *,s32,void *);
void *fn_80156ED8(void *,s32,void *);
void *fn_8015FB5C(void *,s32,void *);
void fn_8014D488(void *,s32);
void fn_80149E6C(void *,s32);
void fn_8015FE88(void *,s32);
void *p;
void *parent;
void **data=M2C_FIELD(arg0,void***,0x48);
if(!fn_8016CD64(*data,arg1,data)) goto fail;
p=M2C_FIELD(arg0,void**,0x80);
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x80)=NULL;
}
p=fn_8001787C(0x1FC);
if(p) {
parent=arg0;
if(arg0) parent=(u8*)arg0+0x34;
p=fn_8014C320(p,M2C_FIELD(arg0,s32*,0x74),parent);
}
M2C_FIELD(arg0,void**,0x80)=p;
if(!p) goto fail;
p=M2C_FIELD(arg0,void**,0x84);
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x84)=NULL;
}
p=fn_8001787C(0x19C);
if(p) {
parent=arg0;
if(arg0) parent=(u8*)arg0+0x34;
p=fn_801499B8(p,M2C_FIELD(arg0,s32*,0x74),parent);
}
M2C_FIELD(arg0,void**,0x84)=p;
if(!p) goto fail;
p=M2C_FIELD(arg0,void**,0x8C);
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
p=fn_8001787C(0x228);
if(p) {
parent=arg0;
if(arg0) parent=(u8*)arg0+0x34;
p=fn_80156ED8(p,M2C_FIELD(arg0,s32*,0x74),parent);
}
M2C_FIELD(arg0,void**,0x8C)=p;
if(!p) goto fail;
p=M2C_FIELD(arg0,void**,0x90);
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x90)=NULL;
}
p=fn_8001787C(0x1A8);
if(p) {
parent=arg0;
if(arg0) parent=(u8*)arg0+0x34;
p=fn_8015FB5C(p,M2C_FIELD(arg0,s32*,0x74),parent);
}
M2C_FIELD(arg0,void**,0x90)=p;
if(!p) goto fail;
fn_8014D488(M2C_FIELD(arg0,void**,0x80),M2C_FIELD(*M2C_FIELD(arg0,void***,0x48),s32*,0x60));
fn_80149E6C(M2C_FIELD(arg0,void**,0x84),M2C_FIELD(*M2C_FIELD(arg0,void***,0x48),s32*,0x60));
fn_8015FE88(M2C_FIELD(arg0,void**,0x90),M2C_FIELD(*M2C_FIELD(arg0,void***,0x48),s32*,0x60));
return 1;
fail:
p=M2C_FIELD(arg0,void**,0x80);
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x80)=NULL;
}
p=M2C_FIELD(arg0,void**,0x84);
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x84)=NULL;
}
p=M2C_FIELD(arg0,void**,0x8C);
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x8C)=NULL;
}
p=M2C_FIELD(arg0,void**,0x90);
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x90)=NULL;
}
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return 0;
}

#pragma dont_inline off
#pragma cplusplus off
s32 fn_801C29B0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C29B0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_801C29B0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8016CFC0(s32, s32, s32, s32 *);
    s32 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, s32 **, 0x48);
    if (fn_8016CFC0(*temp_r6, arg1, arg2, temp_r6) != 0) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x40000000);
    return 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80164050(s32);
extern "C" void fn_801C2DEC(s32);
extern "C" M2C_UNK fn_8016C368(s32);
extern "C" M2C_UNK fn_801C2A04(s32 arg0) {
    ActorVt *a;
    ActorVt *b;
    ActorVt *c;
    ActorVt *d;

    fn_801A6D88(M2C_FIELD(arg0, void **, 0x98));
    fn_801A94AC(M2C_FIELD(arg0, void **, 0x54), 0);
    fn_80164050(M2C_FIELD(arg0, s32 *, 0x94));
    fn_801C2DEC(arg0);
    a = M2C_FIELD(arg0, ActorVt **, 0x80);
    if (a != NULL) {
        a->v11();
        M2C_FIELD(arg0, void **, 0x80) = NULL;
    }
    b = M2C_FIELD(arg0, ActorVt **, 0x84);
    if (b != NULL) {
        b->v11();
        M2C_FIELD(arg0, void **, 0x84) = NULL;
    }
    c = M2C_FIELD(arg0, ActorVt **, 0x8C);
    if (c != NULL) {
        c->v11();
        M2C_FIELD(arg0, void **, 0x8C) = NULL;
    }
    d = M2C_FIELD(arg0, ActorVt **, 0x90);
    if (d != NULL) {
        d->v11();
        M2C_FIELD(arg0, void **, 0x90) = NULL;
    }
    fn_8016C368(*M2C_FIELD(arg0, s32 **, 0x48));
}
#pragma cplusplus reset

#pragma cplusplus off
void fn_801C2AEC(void *arg0, const void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C2AEC(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_801C2AEC(void *arg0, const void *arg1) {
    M2C_UNK fn_80149EE8(s32, s32);
    M2C_UNK fn_8014D518(s32, s32);
    M2C_UNK fn_801578CC(s32, s32);
    M2C_UNK fn_8015FF18(s32, s32);

    fn_8014D518(M2C_FIELD(arg0, s32 *, 0x80), M2C_FIELD(arg1, const s32 *, 0x48));
    fn_80149EE8(M2C_FIELD(arg0, s32 *, 0x84), M2C_FIELD(arg1, const s32 *, 0x58));
    fn_801578CC(M2C_FIELD(arg0, s32 *, 0x8C), M2C_FIELD(arg1, const s32 *, 0x4C));
    fn_8015FF18(M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg1, const s32 *, 0x50));
}

#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801C2B50(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C2B50(void *arg0);
#pragma cplusplus reset
s32 fn_801C2B50(void *arg0) {
void *fn_80140C68(void*,void*,s32,void*,void*,s32);
extern s32 lbl_8056FF68; extern s32 lbl_8056FF6C;
extern const char lbl_803C4670[];
void fn_801C2DEC(s32);
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant v;
s32 stride, off; void *data; u32 i; s32 value; void *obj,*entry,*table,*resource,*base,*actor,*manager; u32 index,id;
data=*(void**)M2C_FIELD(arg0,void**,0x48);
if(!(M2C_FIELD(data,u32*,4)&0x20000000)) return 0;
if(M2C_FIELD((void*)lbl_8056FF68,u32*,0x20C)>=M2C_FIELD(data,u32*,0x5C)) {fn_8000ED4C((char*)lbl_803C4670+0x62);return 0;}
fn_801C2DEC((s32)arg0);
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x1C0)=M2C_FIELD(data,u32**,0x50)[M2C_FIELD((void*)lbl_8056FF68,u32*,0x20C)];
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x1C0)>99) {fn_8000ED4C((char*)lbl_803C4670+0x95,99,M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x1C0));M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x1C0)=99;}
fn_800A6B68(&v,1,5);
if(v.type==0)i=v.value.i;else if(v.type==1)i=(s32)v.value.f;else i=0;
if((s32)&v.obj!=0){obj=v.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
if((s32)i!=1 && lbl_8056FF6C==0)M2C_FIELD((void*)lbl_8056FF68,s32*,0x38)=99;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x350)=0;
for(i=0,stride=0,off=0;i<M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x1C0);stride+=0x54,off+=4,i++){
table=M2C_FIELD(data,void**,0x4C);index=M2C_FIELD((void*)lbl_8056FF68,u32*,0x20C);
if(!table || !(table=((void**)table)[index]) || i>=M2C_FIELD(data,u32**,0x50)[index])entry=NULL;else entry=(u8*)table+stride;
resource=M2C_FIELD(lbl_8056FFBC,void**,0x50);id=M2C_FIELD(entry,u32*,0x14);
if(resource)resource=(u8*)M2C_FIELD(resource,void**,0x20)+id*0x17C;else resource=NULL;
value=*(s32*)resource!=0;
base=arg0;if(arg0)base=(u8*)arg0+0x34;
actor=fn_80140C68(M2C_FIELD(arg0,void**,0x78),base,i,data,entry,value);
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+off,void**,0x34)=actor;
manager=M2C_FIELD(arg0,void**,0x48);actor=M2C_FIELD((u8*)manager+off,void**,0x34);
if(!actor || M2C_FIELD(actor,u32*,4)&0x40000000)goto fail;
M2C_FIELD((u8*)manager+M2C_FIELD(manager,u32*,0x350)*4,void**,0x1C4)=actor;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x350)++;
}
M2C_FIELD(arg0,u32*,4)|=0x20000000;return 1;
fail:
fn_801C2DEC((s32)arg0);return 0;
}
#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void fn_8037EEDC(void *, s32, s32);
extern "C" void fn_801C2DEC(s32 arg0) {
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 i;
    ActorVt *p;
    void *res;
    u32 flags;

    if (M2C_FIELD(lbl_8056FF68, s32 *, 0x284) != 0) {
        res = fn_8019F2E8((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x284), 0);
        if (res != NULL) {
            fn_801BD2D4(res);
        }
    }
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x284) = 0;
    }
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x288) = 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x1C0) != 0) {
        for (i = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x1C0) - 1; i >= 0; i--) {
            p = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48) + i * 4, ActorVt **, 0x34);
            if (p != NULL) {
                p->v11();
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x48) + i * 4, s32 *, 0x34) = 0;
            }
        }
    }
    fn_8037EEDC(M2C_FIELD(arg0, u8 **, 0x48) + 0x34, 0, 0x18C);
    fn_8037EEDC(M2C_FIELD(arg0, u8 **, 0x48) + 0x1C4, 0, 0x18C);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x1C0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x350) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xCDC) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F0C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x4E0) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xB4C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xCE4) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F5C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F60) = 0;
    flags = M2C_FIELD(arg0, u32 *, 4) & ~0x20000000;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, u32 *, 4) = flags;
}
#pragma cplusplus reset

#pragma cplusplus off
void fn_801C2F74(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C2F74(void *arg0);
#pragma cplusplus reset
void fn_801C2F74(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x48);
    if ((s32) M2C_FIELD(temp_r4, s32 *, 4) != 0) {
        M2C_FIELD(temp_r4, s32 *, 4) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xCDC) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xB4C) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xCE4) = 0;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800A6B68(void *,s32,s32);
extern "C" M2C_UNK fn_8037D0E8(void *,M2C_UNK);
extern "C" void fn_8016FB80(s32);
#pragma cplusplus on
extern "C" void fn_801C2FA8(void *arg0,s32 arg1,s32 arg2) {
extern const char lbl_803C4670[];
extern s32 lbl_8056FF6C;
extern s32 lbl_8056FF68;
extern void *lbl_8056FF88;
extern F32C801C lbl_8057386C;
#pragma opt_strength_reduction off
Variant v;
s32 result;
void *manager;
void *p;
u32 i,count;
s32 offset;
manager=M2C_FIELD(arg0,void**,0x48);
if((u8*)manager+0x1C4==NULL) {fn_8000ED4C((char*)lbl_803C4670+0xCA);return;}
void *obj=NULL;
count=M2C_FIELD(manager,u32*,0x1C0);
for(i=0,offset=0;i<count;i++,offset+=4) {
p=M2C_FIELD((void*)((u32)manager+offset),void**,0x34);
if((u32)arg1==M2C_FIELD(p,u32*,0x90)){obj=p;break;}
}
if(!obj){fn_8000ED4C((char*)lbl_803C4670+0x107);return;}
if(M2C_FIELD(obj,u32*,0xAC)&1){fn_8000ED4C((char*)lbl_803C4670+0x142);M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,4)=0;return;}
if(M2C_FIELD(obj,s32*,0x3F8)!=3){
M2C_FIELD(manager,void**,4)=obj;
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x1C)=arg1;
fn_800A6B68(&v,1,5);
if(v.type==0) result=v.value.i;else if(v.type==1) result=(s32)v.value.f;else result=0;
if(&v.obj!=NULL){void *ref=v.obj;if(ref){s32 refs=M2C_FIELD(ref,s32*,8)-1;M2C_FIELD(ref,s32*,8)=refs;if(!refs)fn_8037D0E8(ref,0);}}
if(result!=2 && (M2C_FIELD(obj,u32*,0x54)&0x4000)){fn_8019C7D0(lbl_8056FF88,M2C_FIELD(obj,s32*,0x454),0);fn_8016FB80(1);}
((StateObj*)((u8*)arg0+0x34))->SetState(8);
fn_801BE824(obj,arg2);
fn_801A5B18(obj,3,0,0,1,lbl_8057386C);
}
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma cplusplus off
void fn_801C319C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C319C(void *arg0);
#pragma cplusplus reset
void fn_801C319C(void *arg0) {
#pragma dont_inline on
extern void *lbl_8056FFBC;
s32 off;
u32 i;
u32 count;
void *item;
u32 pos;
s32 posoff;
u32 j;
void *other;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x4E0)=0;
count=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x350);
for(i=0,off=0;i<count;off+=4,i++) {
item=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+off,void**,0x1C4);
if(fn_801BECA8(item)) {
for(pos=0,posoff=0;pos<M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x4E0) && (other=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+posoff,s32*,0x354)),M2C_FIELD(item,s32*,0x98)>=M2C_FIELD(other,s32*,0x98));posoff+=4,pos++) {}
for(j=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x4E0);j>pos;j--) {
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+j*4,s32*,0x354)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+j*4,s32*,0x350);
}
M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+pos*4,s32*,0x354)=M2C_FIELD(item,s32*,0x90);
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x4E0)++;
}
}
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_801C2FA8(void *,s32,s32);
extern "C" M2C_UNK fn_801C6614(void *);
#pragma push
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_propagation off
extern "C" void fn_801C3378(void *arg0) {

extern const char lbl_803C4670[];
extern u8 lbl_8044AF00[];
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
void *obj;
s32 off;
s32 first;
u32 i;
s32 count;
s32 mode;
BOOL unset;
fn_801C319C(arg0);
mode=fn_8019F8C0((void*)((s32)arg0+0x34));
first=1;
for(;;) {
count=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x4E0);
for(i=0,off=0;i<(u32)count;off+=4,i++) {
obj=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+off,s32*,0x354));
if(M2C_FIELD(lbl_8056FF68,s32*,0x10)<=M2C_FIELD(obj,s32*,0x98)) {
((StateObj*)((s32)arg0+0x34))->SetState(7);
((StateObj*)((s32)arg0+0x34))->SetState(6);
}
if(fn_801C128C(obj)) {
M2C_FIELD(lbl_8044AF00,s32*,0x630)=0;
fn_801BF154((u8*)obj);
if(first) {
s16 value=M2C_FIELD(obj,s16*,0x78);
M2C_FIELD(obj,s16*,0x7A)=value;
M2C_FIELD(obj,s16*,0x7C)=value;
if(!fn_801C6614(obj)) {
M2C_FIELD(obj,s32*,0x98)=fn_801BEBE8(obj);
M2C_FIELD(obj,s32*,0x9C)++;
fn_8000ECA8(lbl_803C4670+0x178,M2C_FIELD(obj,s32*,0x90),M2C_FIELD(obj,s32*,0x94));
continue;
}
}else fn_801C6614(obj);
}
if(mode==0x15 && (unset=fn_801CC084(M2C_FIELD(obj,s32*,0x94))==0,unset) && !fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(obj,s32*,0x94)+0xC350,0)) {
M2C_FIELD(obj,s32*,0x98)=fn_801BEBE8(obj);
continue;
}
fn_801C319C(arg0);
fn_801C2FA8(arg0,M2C_FIELD(obj,s32*,0x90),1);
return;
}
if(first){first=0;fn_801C319C(arg0);}else break;
}
fn_8000ED4C((char*)lbl_803C4670+0x19E);
}
#pragma pop
#pragma cplusplus off
#pragma cplusplus off
VisibilityUpdateReturn fn_801C355C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
VisibilityUpdateReturn fn_801C355C(void *arg0);
#pragma cplusplus reset
VisibilityUpdateReturn fn_801C355C(void *arg0) {
 u32 n,i; void *first,*second,*p,*q;
 n=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x1C0);
 for(i=0;i<n;i++){p=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+i*4,void**,0x34); M2C_FIELD(p,u32*,0xB0)|=1;}
 first=0; second=0;
 if(M2C_FIELD(M2C_FIELD((u8*)lbl_8056FFBC+0x64,void**,4),s32*,0x3B4)==1){
 first=fn_8019F630((u8*)lbl_8056FFBC+0x64,0);
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x2F10)==1)second=fn_8019F630((u8*)lbl_8056FFBC+0x64,1);
 }
 { u32 off,j,count; count=0;
 for(j=0,off=0;j<n;j++,off+=4){
 p=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+off,void**,0x34);
 if(p==M2C_FIELD(lbl_8056FFBC,void**,0x68)){
 M2C_FIELD(p,u32*,0xB0)&=~1;
 q=M2C_FIELD(p,void**,0x46C);if(q)M2C_FIELD(q,u32*,0xB0)&=~1;
 }else if(p==first||p==second)M2C_FIELD(p,u32*,0xB0)&=~1;
 else if((M2C_FIELD(p,u32*,0xA4)&0x1000000)&&count<15){
 M2C_FIELD(p,u32*,0xB0)&=~1;q=M2C_FIELD(p,void**,0x46C);
 if(q){if(M2C_FIELD(q,volatile u32*,0xB0)&1){count++;M2C_FIELD(q,u32*,0xB0)&=~1;}}else count++;
 }else if(M2C_FIELD(p,u32*,0x54)&0x20)M2C_FIELD(p,u32*,0xB0)&=~1;
 }
 }
 for(i=0;i<n;i++){
 p=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+i*4,void**,0x34);
 if(M2C_FIELD(p,void**,0x46C)&&!(M2C_FIELD(M2C_FIELD(p,void**,0x46C),u32*,0xB0)&1))M2C_FIELD(p,u32*,0xB0)&=~1;
 }
}
#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
M2C_UNK fn_801C3858(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801C3858(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801C3858(void *arg0) {
    u32 count;
    u32 i;
    void *p;

    count = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u32 *, 0x1C0);
    for (i = 0; i < count; i++) {
        p = M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x48) + i * 4, void **, 0x34);
        M2C_FIELD(p, u32 *, 0xB0) &= 0xFFFFFFFE;
    }
}

#pragma cplusplus off
void fn_801C3994(void *arg0, f32 farg0, f32 farg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C3994(void *arg0, f32 farg0, f32 farg1);
#pragma cplusplus reset
void fn_801C3994(void *arg0, f32 farg0, f32 farg1) {
    extern F32C801C lbl_80573868;
    extern F32C801C lbl_8057386C;
    extern F32C801C lbl_80573874;

    if (farg1 <= lbl_80573874) {
        M2C_FIELD(arg0, f32 *, 0xA4) = lbl_80573868;
        M2C_FIELD(arg0, f32 *, 0xA8) = lbl_8057386C;
        M2C_FIELD(arg0, f32 *, 0xAC) = farg0;
        M2C_FIELD(arg0, f32 *, 0xB0) = farg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0xC) = farg0;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xB0) = farg0;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_8057386C;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80573868 / farg1;
}

#pragma global_optimizer off
#pragma cplusplus off
void * fn_801C39F0(void *arg0, s32 arg1, u32 arg2, s32 arg3, const Vec4Copy *arg4, const Vec4Copy *arg5, s32 arg6);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801C39F0(void *arg0, s32 arg1, u32 arg2, s32 arg3, const Vec4Copy *arg4, const Vec4Copy *arg5, s32 arg6);
#pragma cplusplus reset
void *fn_801C39F0(void *arg0, s32 arg1, u32 arg2, s32 arg3, const Vec4Copy *arg4, const Vec4Copy *arg5, s32 arg6) {

extern s32 lbl_8056FF6C;
extern s32 lbl_8056FF68;
extern F32C801C lbl_80573868;
extern const char lbl_803C4670[];
void *fn_80140C68(void *,void *,s32,void *,void *,s32);
struct { s32 zero; u32 entry[4]; s32 id; Vec4Copy pos; u32 rot[4]; Vec4Copy scale; s32 flag; s32 tail[2]; } data;

void *table;
void *resource;

void *manager;
void *counterManager;
void *actorBase;
void *initial;
void *base;
void *game;
void *entry;
s32 enabled;
f32 w,z,y,x;
u32 rw,rz,ry,rx;
u32 last;
s32 zero;
initial=M2C_FIELD(arg0,void**,0x48);
if((u32)(M2C_FIELD(initial,u32*,0x1C0)-1)>=99) return NULL;
game=lbl_8056FFBC;
table=M2C_FIELD(game,void**,0x64);
base=M2C_FIELD(table,void**,0x54);
if(!base || arg2>=M2C_FIELD(table,u32*,0x58)) entry=NULL;
else entry=(u8*)base+arg2*16;
if(!entry) { fn_8000ED4C((char*)lbl_803C4670+0x1CD,arg2); return NULL; }
base=M2C_FIELD(game,void**,0x50);
if(base) resource=(u8*)M2C_FIELD(base,void**,0x20)+arg3*0x17C; else resource=NULL;
fn_8037EEDC(((u8*)&data),0,0x54);
zero=0;
data.zero=zero;
x=arg4->x;
data.entry[0]=M2C_FIELD(entry,u32*,0);
y=arg4->y;
data.entry[1]=M2C_FIELD(entry,u32*,4);
z=arg4->z;
data.entry[2]=M2C_FIELD(entry,u32*,8);
w=arg4->w;
last=M2C_FIELD(entry,u32*,12);
rx=M2C_FIELD(arg5,u32*,0);ry=M2C_FIELD(arg5,u32*,4);rz=M2C_FIELD(arg5,u32*,8);rw=M2C_FIELD(arg5,u32*,12);
data.entry[3]=last;
data.id=arg3;
data.pos.x=x;data.pos.y=y;data.pos.z=z;data.pos.w=w;
data.rot[0]=rx;data.rot[1]=ry;data.rot[2]=rz;data.rot[3]=rw;
data.scale.x=lbl_80573868; data.scale.y=lbl_80573868; data.scale.z=lbl_80573868; data.scale.w=lbl_80573868;
data.flag=zero;
if((s32)(M2C_FIELD(resource,s32*,0)!=0)==1) fn_8019F690(arg3,((u8*)&data)+24,(s32*)(((u8*)&data)+72));
if(arg6<0) {arg6=M2C_FIELD((void*)lbl_8056FF68,s32*,0x38);if(!lbl_8056FF6C) M2C_FIELD((void*)lbl_8056FF68,s32*,0x38)=arg6+1;}
enabled=M2C_FIELD(resource,s32*,0)!=0;
actorBase=arg0;
if(arg0) actorBase=(u8*)arg0+0x34;
resource=fn_80140C68(M2C_FIELD(arg0,void**,0x78),actorBase,arg6,table,((u8*)&data),enabled);
if(!resource) return NULL;
manager=M2C_FIELD(arg0,void**,0x48);
M2C_FIELD((u8*)manager+M2C_FIELD(manager,u32*,0x1C0)*4,void**,0x34)=resource;
counterManager=M2C_FIELD(arg0,void**,0x48);
M2C_FIELD(counterManager,s32*,0x1C0)++;
manager=M2C_FIELD(arg0,void**,0x48);
M2C_FIELD((u8*)manager+M2C_FIELD(manager,u32*,0x350)*4,void**,0x1C4)=resource;
counterManager=M2C_FIELD(arg0,void**,0x48);
M2C_FIELD(counterManager,s32*,0x350)++;
M2C_FIELD(resource,s32*,0x4A4)=arg1;
M2C_FIELD(resource,u32*,0x4A8)=arg2;
M2C_FIELD(resource,s32*,0x98)=fn_801BEBE8(resource);
#pragma cplusplus on
if(fn_801BFF68(resource,1)) ((ActorVt*)resource)->v48();
#pragma cplusplus reset
return resource;
}
#pragma global_optimizer reset

#pragma cplusplus off
f32 fn_801C3C78(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7);
#pragma cplusplus reset
#pragma cplusplus off
f32 fn_801C3C78(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7);
#pragma cplusplus reset
f32 fn_801C3C78(void *arg0, s32 arg1, void *arg2, void *arg3, void *arg4, void *arg5, s32 arg6, s32 arg7) {
M2C_UNK fn_8016F50C(s32,s32,void *,void *,s32);
void fn_801CDD3C(void *,void *,s32,s32);
f32 fn_8036EC88(s32);
M2C_UNK fn_8036EEEC(s32,void *,void *,void *);
f32 fn_80377728(void *,void *);
f32 fn_8039DF9C(f32,f32);
extern void *lbl_8056FFBC;
extern s32 lbl_805709A0;
extern void *lbl_8056FFE8,*lbl_8056FF88;
f32 matrix[12];
struct V4 eye, target;
s32 ctx, cam, obj;
f32 distance;
fn_801C8D28(arg2);
M2C_FIELD(arg4,f32 *,0)=M2C_FIELD(arg2,f32 *,0x29C);
M2C_FIELD(arg4,f32 *,4)=M2C_FIELD(arg2,f32 *,0x2A0);
M2C_FIELD(arg4,f32 *,8)=M2C_FIELD(arg2,f32 *,0x2A4);
M2C_FIELD(arg4,f32 *,12)=M2C_FIELD(arg2,f32 *,0x2A8);
fn_801C8D28(arg3);
M2C_FIELD(arg5,f32 *,0)=M2C_FIELD(arg3,f32 *,0x29C);
M2C_FIELD(arg5,f32 *,4)=M2C_FIELD(arg3,f32 *,0x2A0);
M2C_FIELD(arg5,f32 *,8)=M2C_FIELD(arg3,f32 *,0x2A4);
M2C_FIELD(arg5,f32 *,12)=M2C_FIELD(arg3,f32 *,0x2A8);
if(arg6) *(f32 *)arg6=M2C_FIELD(arg2,f32 *,0x298);
if(arg7) *(f32 *)arg7=M2C_FIELD(arg3,f32 *,0x298);
if(!arg1) return fn_8039DF9C(M2C_FIELD(arg4,f32 *,0)-M2C_FIELD(arg5,f32 *,0),M2C_FIELD(arg4,f32 *,8)-M2C_FIELD(arg5,f32 *,8));
ctx=M2C_FIELD(lbl_805709A0,s32 *,0x28);
if(M2C_FIELD(lbl_8056FFBC,s32 *,0x90)) {
if(lbl_8056FFE8) cam=M2C_FIELD(lbl_8056FFE8,s32 *,0x140);
else cam=0;
} else cam=M2C_FIELD(lbl_8056FFBC,s32 *,0x68);
if(lbl_8056FF88) obj=M2C_FIELD(lbl_8056FF88,s32 *,0x8C);
else obj=0;
fn_8016F50C(obj,cam,&eye,&target,0);
fn_801CDD3C(matrix,&eye,(s32)&target,0);
fn_8036EEEC(ctx,matrix,arg4,arg4);
fn_8036EEEC(ctx,matrix,arg5,arg5);
if(arg6) {
distance=fn_80377728(&eye,arg4);
*(f32 *)arg6*=fn_8036EC88(ctx)/distance;
}
if(arg7) {
distance=fn_80377728(&eye,arg5);
*(f32 *)arg7*=fn_8036EC88(ctx)/distance;
}
return fn_80377728(arg4,arg5);
}

#pragma push
#pragma opt_common_subs on
#pragma cplusplus off
Ret801C3E70 fn_801C3E70(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
Ret801C3E70 fn_801C3E70(void *arg0);
#pragma cplusplus reset
Ret801C3E70 fn_801C3E70(void *arg0) {
    s32 fn_801C3EDC(void *, s32, void *);
    void *p;

    p = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F0C) = fn_801C3EDC(arg0, M2C_FIELD(p, s32 *, 4), (u8 *) p + 0x2EF0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F14) = 0;
    p = M2C_FIELD(arg0, void **, 0x48);
    if (M2C_FIELD(p, s32 *, 0x2F0C) != 0) {
        M2C_FIELD(p, s32 *, 0x2F18) = M2C_FIELD(p, s32 *, 0x2EF0);
    } else {
        M2C_FIELD(p, s32 *, 0x2F18) = 0;
    }
}
#pragma pop
#pragma cplusplus off
s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2);
#pragma cplusplus reset
s32 fn_801C3EDC(void *unused, s32 arg1, void *arg2) {
    u32 n;
    void **list;
    u32 count;
    u32 i;
    void *item;
    u32 keys[8];
    u32 j;
    u32 k;
    u32 d;

    count = 0;
    if (!arg1) {
        return 0;
    }
    if (!(M2C_FIELD(arg1, u32 *, 0x60) & 8)) {
        return 0;
    }
    n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
    list = (void **)((u8 *)lbl_8056FFBC + 0x228);
    for (i = 0; i < n; i++) {
        item = *list;
        if (item != (void *)arg1
            && M2C_FIELD(item, s32 *, 0x48) == M2C_FIELD(arg1, s32 *, 0x48)
            && M2C_FIELD(arg1, u32 *, 0x454) == M2C_FIELD(item, u32 *, 0x454)
            && (M2C_FIELD(item, u32 *, 0x60) & 8)
            && !(M2C_FIELD(item, u32 *, 0xAC) & 0x30D)) {
            d = fn_80169A2C(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), M2C_FIELD(arg1, s32 *, 0x94),
                            M2C_FIELD(item, s32 *, 0x94));
            for (j = 0; j < count && d <= keys[j]; j++) {
            }
            for (k = count; k > j; k--) {
                keys[k] = keys[k - 1];
                ((u32 *)arg2)[k] = ((u32 *)arg2)[k - 1];
            }
            keys[j] = d;
            ((u32 *)arg2)[j] = M2C_FIELD(item, s32 *, 0x90);
            count++;
        }
        list++;
    }
    return count;
}
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3);
#pragma cplusplus reset
void fn_801C410C(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
#pragma dont_inline on
s32 fn_801CC084(s32);
char *fn_801CD5DC(s32,s32);
void *fn_801CC8E8(void *,void *,const char *,s32);
void fn_801CCE20(void *,s32,s32);
void fn_801CCE4C(void *,s32,s32);
void *fn_8001787C(s32); s32 fn_800116AC(void);
extern void *lbl_8056FFBC; extern const char lbl_803C4670[];
void *p; s32 value; void *obj; s32 check;
M2C_FIELD(arg0,s32 *,0x9C)=arg1;
M2C_FIELD(arg0,s32 *,0xA0)=arg2;
p=(void *)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,arg1);
if(p) {
check=fn_801CC084(M2C_FIELD(p,s32 *,0x94))==0;
if(check) {
value=(s32)fn_801CD5DC(M2C_FIELD(p,s32 *,0x94),M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),u8 **,0x20),s32 *,arg2*0x17C)!=0);
obj=fn_8001787C(0x58);
if(obj) obj=fn_801CC8E8(obj,arg0,lbl_803C4670+0x202,value);
M2C_FIELD(arg0,void **,0x60)=obj;
if(arg3) fn_801CCE4C(M2C_FIELD(arg0,void **,0x60),fn_800116AC(),0);
else fn_801CCE20(M2C_FIELD(arg0,void **,0x60),fn_800116AC(),0);
M2C_FIELD(arg0,u32 *,4)|=2;
}
}
}

#pragma pop

#pragma cplusplus off
s32 fn_801C4220(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C4220(void *arg0);
#pragma cplusplus reset
s32 fn_801C4220(void *arg0) {
    void *p;
    s32 ret;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 2)) {
        return 1;
    }
    p = M2C_FIELD(arg0, void **, 0x60);
    ret = 1;
    if (p != NULL && (M2C_FIELD(p, u32 *, 4) & 0x80000000)) {
        ret = 0;
    }
    return ret;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801C4258(void *arg0) {
    s32 offset;
    u32 i;
    u32 count;
    ActorVt *obj;

    i = 0;
    offset = 0;
    count = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u32 *, 0x1C0);
    for (; i < count; i++) {
        obj = M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x48) + offset, ActorVt **, 0x34);
        if (obj != NULL) {
            if (fn_801BFF68(obj, 1) != 0) {
                obj->v48();
            } else {
                obj->v49();
            }
        }
        offset += 4;
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" s32 fn_801C42F8(void *arg0, u8 *arg1) {
    extern void *lbl_8056FFBC;
    ActorVt *obj;
    s32 offset;
    s32 pos;
    u32 i;
    u32 count;
    void *list;

    pos = 0;
    i = 0;
    offset = 0;
    *arg1 = pos;
    pos += 0x10;
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x224);
    for (; i < count; i++) {
        list = (u8 *) lbl_8056FFBC + 0x64;
        if (i >= M2C_FIELD(list, u32 *, 0x1C0)) {
            obj = 0;
        } else {
            obj = M2C_FIELD((u8 *) list + offset, ActorVt **, 0x34);
        }
        if (M2C_FIELD(obj, s32 *, 0x4A4) >= 0) {
            *arg1 += 1;
        }
        pos += (obj->v51(arg1 + pos) + 0xF) & ~0xF;
        pos += (obj->v53(arg1 + pos) + 0xF) & ~0xF;
        offset += 4;
    }
    return pos;
}

#pragma push
#pragma opt_lifetimes off
extern "C" s32 fn_801C43D8(s32 arg0, void *data) {
extern F32C801C lbl_8057386C;
void fn_801CAC58(void*);
void fn_801A5B18(void*,s32,s32,s32,s32,f32);
s32 fn_801C5960(void*);

s32 var_r31;
void *temp_r30;
s32 var_r29;
u32 var_r28;
u32 temp_r27;
void *var_r26;

u8 *arg1=(u8*)data;
    s32 id2, enabled, id1;
    s32 *var_r3_3;
    s32 *var_r3_4;
    void *temp_r23;
    s32 var_r23;
    void *var_r3_5;
    u32 temp_r24;
    void *temp_r23_2;
    u8 temp_r26;
    void *temp_r3_6;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;
    void *temp_r3_4;
    void *temp_r3_5;
    u32 var_r22;
    void *temp_r3_7;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r7_2;

    M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x350) = 0;
    var_r28 = 0U;
    var_r31 = 0;
    var_r29 = 0x10;
    temp_r27 = M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x1C0);
    while (var_r28 < temp_r27) {
        temp_r3 = (u8*)lbl_8056FFBC + 0x64;
        if (var_r28 >= (u32) M2C_FIELD(temp_r3,s32*,0x1C0)) {
            var_r26 = 0;
        } else {
            var_r26 = M2C_FIELD((u8*)temp_r3 + var_r31,void**,0x34);
        }
        if (var_r26 != 0) {
            temp_r3_2 = M2C_FIELD(arg0,void**,0x48);
            temp_r30 = arg1 + var_r29;
            M2C_FIELD((u8*)temp_r3_2 + M2C_FIELD(temp_r3_2,s32*,0x350)*4,void**,0x1C4) = var_r26;
            temp_r4 = M2C_FIELD(arg0,void**,0x48);
            M2C_FIELD(temp_r4,s32*,0x350) = (s32) (M2C_FIELD(temp_r4,s32*,0x350) + 1);
            if (isUnset(M2C_FIELD(var_r26,s32*,0x94))) {
                if ((M2C_FIELD(temp_r30,s32*,0xD8) & 0x100) &&
                    Actor_TypeIsSet(M2C_FIELD(temp_r30,s32*,0xF8)) != Actor_TypeIsSet(M2C_FIELD(temp_r30,s32*,0xFC))) {
                    fn_801C410C((void*)arg0, M2C_FIELD(var_r26,s32*,0x90), M2C_FIELD(temp_r30,s32*,0xFC), 1);
                    fn_801C5960((void*)arg0);
                    temp_r3_3 = (u8*)lbl_8056FFBC + 0x64;
                    if (var_r28 >= (u32) M2C_FIELD(temp_r3_3,s32*,0x1C0)) {
                        var_r26 = 0;
                    } else {
                        var_r26 = M2C_FIELD((u8*)temp_r3_3 + var_r31,void**,0x34);
                    }
                } else {
                    id1=M2C_FIELD(temp_r30,s32*,0xF8);
                    temp_r7_2 = M2C_FIELD(lbl_8056FFBC,void**,0x50);
                    if (temp_r7_2 != 0) {
                        var_r3_3 = (s32*)(M2C_FIELD(temp_r7_2,u8**,0x20) + (M2C_FIELD(temp_r30,s32*,0xF8) * 0x17C));
                    } else {
                        var_r3_3 = 0;
                    }
                    enabled=*var_r3_3 != 0;
                    id2=M2C_FIELD(var_r26,s32*,0x454);
                    if (temp_r7_2 != 0) {
                        var_r3_4 = (s32*)(M2C_FIELD(temp_r7_2,u8**,0x20) + (id2 * 0x17C));
                    } else {
                        var_r3_4 = 0;
                    }
                    if ((s32) (*var_r3_4 != 0) != enabled) {
                        fn_801C410C((void*)arg0, M2C_FIELD(var_r26,s32*,0x90), id1, 1);
                        fn_801C5960((void*)arg0);
                        temp_r3_4 = (u8*)lbl_8056FFBC + 0x64;
                        if (var_r28 >= (u32) M2C_FIELD(temp_r3_4,s32*,0x1C0)) {
                            var_r26 = 0;
                        } else {
                            var_r26 = M2C_FIELD((u8*)temp_r3_4 + var_r31,void**,0x34);
                        }
                    }
                }
            }
            if (M2C_FIELD(temp_r30,s32*,0xD8) & 1) {
                temp_r3_5 = (void*)fn_801C1A50(var_r26, 1);
                if (temp_r3_5 != 0) {
                    temp_r23 = M2C_FIELD(temp_r3_5,void**,0x3C);
                    fn_801A5D48(var_r26, temp_r23, ((s32 (*)(void*))fn_801C113C)(var_r26), 1, 6);
                    fn_801B1148((s32)var_r26, 5, 0, -1);
                    if (temp_r3_5 != 0) {
                        ((ActorVt*)temp_r3_5)->v11();
                    }
                }
                M2C_FIELD(var_r26,s32*,0x4) = (s32) (M2C_FIELD(var_r26,s32*,0x4) | 0x08000000);
            }
            var_r29 = var_r29 + ((((ActorVt*)var_r26)->v52(temp_r30) + 0xF) & 0xFFFFFFF0);
            var_r29 = var_r29 + ((((ActorVt*)var_r26)->v54(arg1 + var_r29) + 0xF) & 0xFFFFFFF0);
            if (M2C_FIELD(var_r26,s32*,0xAC) & 1) {
                fn_801B3BDC(var_r26);
                temp_r4_2 = M2C_FIELD(arg0,void**,0x48);
                M2C_FIELD(temp_r4_2,s32*,0x350) = (s32) (M2C_FIELD(temp_r4_2,s32*,0x350) - 1);
            }
            fn_801CAC58(var_r26);
        }
        var_r31 += 4;
        var_r28 += 1;
    }
    temp_r26 = *arg1;
    var_r22 = 0U;
    while (var_r22 < temp_r26) {
        temp_r23_2 = arg1 + var_r29;
        temp_r3_6 = fn_801C39F0((void*)arg0, M2C_FIELD(temp_r23_2,s32*,0x104), M2C_FIELD(temp_r23_2,s32*,0x108), M2C_FIELD(temp_r23_2,s32*,0xF8), (Vec4Copy*)temp_r23_2, (Vec4Copy*)((u8*)temp_r23_2 + 0x40), M2C_FIELD(temp_r23_2,s32*,0xC4));
        if (temp_r3_6 != 0) {
            var_r29 = var_r29 + ((((ActorVt*)temp_r3_6)->v52(temp_r23_2) + 0xF) & 0xFFFFFFF0);
            var_r29 = var_r29 + ((((ActorVt*)temp_r3_6)->v54(arg1 + var_r29) + 0xF) & 0xFFFFFFF0);
            fn_801CAC58(temp_r3_6);
        }
        var_r22 += 1;
    }
    var_r22 = 0U;
    var_r23 = 0;
    temp_r24 = M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x1C0);
    while (var_r22 < temp_r24) {
        temp_r3_7 = (u8*)lbl_8056FFBC + 0x64;
        if (var_r22 >= (u32) M2C_FIELD(temp_r3_7,s32*,0x1C0)) {
            var_r3_5 = 0;
        } else {
            var_r3_5 = M2C_FIELD((u8*)temp_r3_7 + var_r23,void**,0x34);
        }
        if (var_r3_5 != 0) {
            fn_801A5B18(var_r3_5,2, 0, 0, 1, lbl_8057386C);
        }
        var_r23 += 4;
        var_r22 += 1;
    }
    return var_r29;
}
#pragma pop

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_propagation off
#pragma opt_lifetimes off
extern "C" void fn_801C4808(void *arg0) {
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    s32 fn_801C0C48(void *);
    s32 fn_800B4718(void *);
    s32 fn_801C128C(void *);
    s32 fn_801A64EC(void *, s32);
    s32 fn_801C6614(void *);
    void fn_801C2FA8(void *, s32, s32);
    void fn_801C319C(void *);
    s32 fn_8019F8C0(void *);
    s32 fn_8019F284(void *, s32);
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_80169618(s32, s32);
    struct { s32 * value; } walk;
    struct { s32 value; } min;
    struct { u32 value; } count;
    struct { s32 * value; } base;
    struct { u32 value; } i;
    s32 offset;
    void *obj;
    s32 height;
    s32 total;
    void *cfg;
    s32 t;
    s32 cur;
    s32 x;
    u32 j;
    void *a;
    void *b;
    s32 st;
    s32 v;
    s32 k;

    for (k = 1; k < 8; k++) {
        ResetSlot_801C4808(k * 16 + 2);
        ResetSlot_801C4808(k * 16 + 1);
    }
    ResetSlot_801C4808(4);
    fn_801C319C(arg0);
    walk.value = (s32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x48) + 0x354);
    min.value = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1D4);
    count.value = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u32 *, 0x4E0);
    base.value = walk.value;
    i.value = 0;
    for (; i.value < count.value; walk.value++, i.value++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *walk.value);
        offset = M2C_FIELD(obj, s16 *, 0x8A) + fn_80169618(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), M2C_FIELD(obj, s32 *, 0x94));
        height = M2C_FIELD(obj, s16 *, 0x84);
        total = fn_801C0C48(obj) + (height + offset);
        cfg = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        t = fn_801A64EC(obj, 3);
        cur = (M2C_FIELD(cfg, s32 *, 0x1D4) - total) - fn_800B4718((void *) t);
        M2C_FIELD(obj, s32 *, 0x98) = cur;
        if (cur < min.value) min.value = cur;
    }
    while ((v = M2C_FIELD(lbl_8056FF68, s32 *, 0x10)) <= min.value) {
        min.value -= v;
        ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(6);
    }
    t = min.value - 1;
    x = t & ~(t >> 31);
    for (j = 0; j < count.value; j++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *base.value);
        M2C_FIELD(obj, s32 *, 0x98) -= x;
        base.value++;
    }
    if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x10) -= x;
    a = NULL;
    b = NULL;
    st = fn_8019F8C0((u8 *) arg0 + 0x34);
    if (st == 13) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x4E0) != 0) {
            a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x1388, 0);
            b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
        }
    } else if (st == 3) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x7530, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 16) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x4E39, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 21) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x4E0) != 0) {
            a = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x354));
        }
    } else if (st == 22) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0xC351, 0);
    } else if (st == 23) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else if (st == 25) {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 0x2729, 0);
        b = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    } else {
        a = fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, 1, 0);
    }
    if (a) M2C_FIELD(a, s32 *, 0x98) = 0;
    if (b) M2C_FIELD(b, s32 *, 0x98) = 0;
    fn_801C319C(arg0);
    if (a) {
        if (fn_801C128C(a) != 0) fn_801C6614(a);
        fn_801C2FA8(arg0, M2C_FIELD(a, s32 *, 0x90), 0);
    }
}
#pragma opt_lifetimes on

#pragma push
#pragma cplusplus on
extern "C" void *fn_801CE0D8(void);
#pragma push
#pragma cplusplus on
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_lifetimes on
extern "C" void fn_801C4BD0(void *arg0, u32 arg1) {
extern const char lbl_803C4670[];
extern F32C801C lbl_8057386C;
extern s32 lbl_8056FF6C;

void *obj;
void *p;
s32 id;
obj=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,arg1);
if(obj) {
fn_8000ECA8(lbl_803C4670+0x20F,((void*(*)(s32))fn_801CE0D8)(M2C_FIELD(obj,s32*,0x94)),M2C_FIELD(obj,s32*,0x90));
fn_801A5B18(obj,2,0,0,1,lbl_8057386C);
id=M2C_FIELD(obj,s32*,0x94);
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x24)=id;
((ActorVt*)obj)->v18(0x44);
if(obj==M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,4)){fn_801BE980(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,4));M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,4)=0;}
if(obj==M2C_FIELD(arg0,void**,0x50))M2C_FIELD(arg0,void**,0x50)=0;
p=M2C_FIELD(arg0,void**,0x48);
if(obj==M2C_FIELD(p,void**,8))M2C_FIELD(p,void**,8)=0;
p=M2C_FIELD(arg0,void**,0x48);
{void **e=M2C_FIELD(p,void***,0xCDC);
if(e&&*e==obj){M2C_FIELD(p,void**,0xCDC)=0;M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0xCE0)=-1;}}
{u32 off;void *q;u32 m,k;
q=M2C_FIELD(arg0,void**,0x48);m=M2C_FIELD(q,u32*,0xB4C);
for(k=0,off=0;k<m;off+=4,k++)if(M2C_FIELD((u8*)q+off,u32*,0xB50)==(u32)obj)break;
if(k<m){for(;k<m-1;k++)M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+k*4,u32*,0xB50)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+k*4,u32*,0xB50+4);M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0xB4C)--;}}
{u32 off;void *q;u32 m,k;
q=M2C_FIELD(arg0,void**,0x48);m=M2C_FIELD(q,u32*,0xCE4);
for(k=0,off=0;k<m;off+=4,k++)if(M2C_FIELD(M2C_FIELD((u8*)q+off,void**,0xCE8),u32*,0)==(u32)obj)break;
if(k<m){for(;k<m-1;k++)M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+k*4,u32*,0xCE8)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+k*4,u32*,0xCE8+4);M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0xCE4)--;}}
{u32 off;void *q;u32 m,k;
q=M2C_FIELD(arg0,void**,0x48);m=M2C_FIELD(q,u32*,0x2F0C);
for(k=0,off=0;k<m;off+=4,k++)if(M2C_FIELD((u8*)q+off,u32*,0x2EF0)==arg1)break;
if(k<m){for(;k<m-1;k++)M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+k*4,u32*,0x2EF0)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+k*4,u32*,0x2EF0+4);M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x2F0C)--;}}
{u32 off;void *q;u32 m,k;
q=M2C_FIELD(arg0,void**,0x48);m=M2C_FIELD(q,u32*,0x4E0);
for(k=0,off=0;k<m;off+=4,k++)if(M2C_FIELD((u8*)q+off,u32*,0x354)==arg1)break;
if(k<m){for(;k<m-1;k++)M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+k*4,u32*,0x354)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+k*4,u32*,0x354+4);M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x4E0)--;}}
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x350)--;
{u32 m;u32 k;u32 off;void *q;u32 j;
q=M2C_FIELD(arg0,void**,0x48);m=M2C_FIELD(q,u32*,0x350);
for(k=0,off=0;k<m;off+=4,k++)if(obj==M2C_FIELD((u8*)q+off,void**,0x1C4))break;
for(j=k;j<m;j++)M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+j*4,u32*,0x1C4)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+j*4,u32*,0x1C4+4);}
if(M2C_FIELD(obj,s32*,0x4A4)>=0){M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x1C0)--;
{u32 m;u32 k;u32 off;void *q;u32 j;
q=M2C_FIELD(arg0,void**,0x48);m=M2C_FIELD(q,u32*,0x1C0);
for(k=0,off=0;k<m;off+=4,k++)if(obj==M2C_FIELD((u8*)q+off,void**,0x34))break;
for(j=k;j<m;j++)M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+j*4,u32*,0x34)=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+j*4,u32*,0x34+4);}
if(obj)((ActorVt*)obj)->v11();
}}}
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
extern "C" void fn_801C548C(Arg801C548C arg0) {
  extern void *lbl_8056FFBC;
  extern void *lbl_80570010;
  Ret801C8D28 fn_801C8D28(void *);
  s32 fn_803767F0(void *,void *);
  s32 fn_80377264(void *,void *);
  struct Actor {void *p;} actorRef;
  struct Count { s32 *p; } count; s32 *countPtr;
  void **out;
  u32 n,i; void *self;
  void *other;
  void *mgr;
  self=(void *)arg0; mgr=lbl_8056FFBC;
  actorRef=*(struct Actor *)((u8 *)mgr+0x68);
  if(actorRef.p && M2C_FIELD(actorRef.p,s32 *,0x3B4)==1) {
  s32 enabled=0;
  M2C_FIELD(mgr,s32 *,0xBB0)=0;
  countPtr=(s32 *)((u8 *)mgr+0xBB0); count=*(struct Count *)&countPtr;
  out=(void **)((u8 *)mgr+0xBB4);
  if(lbl_80570010) enabled=M2C_FIELD(lbl_80570010,u32 *,0x58)&1;
  if(enabled) {
  void **p;
  n=M2C_FIELD(lbl_8056FFBC,u32 *,0x3B4);
  p=(void **)((u8 *)lbl_8056FFBC+0x228);
  for(i=0;i<n;i++) {
  other=p[i];
  if(other && other!=actorRef.p && PairCheck548C(actorRef.p,other) && M2C_FIELD(actorRef.p,u32 *,0x454)==M2C_FIELD(other,u32 *,0x454)) {
  if(Actor_IsZero(actorRef.p)) {
  fn_801C8D28(other);
  if(!fn_803767F0((u8 *)M2C_FIELD(self,void **,0x48)+0x2F24,(u8 *)other+0x278)) continue;
  goto add;
  } else {
  fn_801C8D28(other);
  if(fn_80377264((u8 *)M2C_FIELD(self,void **,0x48)+0x2F64,(u8 *)other+0x278)) goto add;
  }
  continue;
  add:
  out[*count.p]=other; (*count.p)++;
  }
  }
  }
  }
}
#pragma pop
#pragma cplusplus on
extern "C" s32 fn_801C55D4(void *arg0) {
    s32 offset;
    void *q;
    void **list;
    void *item;
    s32 m;
    s32 n;
    s32 i;
    s32 j;

    if (fn_80020690(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), s32 *, 0x74), 0, 1) == 0) {
        return 0;
    }
    if (fn_80020690(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), s32 *, 0x70), 0, 1) == 0) {
        return 0;
    }
    q = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0);
    m = M2C_FIELD(M2C_FIELD(q, void **, 0x6C), s32 *, 0x14);
    for (i = 0, offset = 0; i < m; i++, offset += 4) {
        list = M2C_FIELD(M2C_FIELD(q, void **, 0x6C), void ***, 0x18);
        if (list == NULL || (u32)i >= M2C_FIELD(M2C_FIELD(q, void **, 0x6C), u32 *, 0x14)) {
            item = NULL;
        } else {
            item = list[offset / 4];
        }
        if (M2C_FIELD(item, s32 *, 0x90) == 0) {
            return 0;
        }
    }
    n = M2C_FIELD(q, s32 *, 0x34);
    for (j = 0, offset = 0; j < n; j++, offset += 4) {
        list = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), void ***, 0x2C);
        if (list == NULL || (u32)j >= M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), u32 *, 0x34)) {
            item = NULL;
        } else {
            item = *(void **)((u8 *)list + offset);
        }
        if (fn_80020690((s32)item, 0, 1) == 0) {
            return 0;
        }
        list = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), void ***, 0x24);
        if (list == NULL || (u32)j >= M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), u32 *, 0x34)) {
            item = NULL;
        } else {
            item = *(void **)((u8 *)list + offset);
        }
        if (fn_800B065C((s32)item) == 0) {
            return 0;
        }
    }
    return 1;
}
#pragma cplusplus reset
extern "C" void fn_801C577C(void *arg0) {
 void *node,*next; ActorVt *p; DelObj *owned;
 fn_801C2A04((s32)arg0);
 node=M2C_FIELD(arg0,void **,0x88);
 while(node) {next=M2C_FIELD(node,void **,0x1C); if(node) fn_8000D810(node); node=next;}
 M2C_FIELD(arg0,void **,0x88)=0;
p=M2C_FIELD(arg0,ActorVt **,0x98); if(p) {p->v11(); M2C_FIELD(arg0,void **,0x98)=0;}
p=M2C_FIELD(arg0,ActorVt **,0x94); if(p) {p->v11(); M2C_FIELD(arg0,void **,0x94)=0;}
p=M2C_FIELD(arg0,ActorVt **,0x54); if(p) {p->v11(); M2C_FIELD(arg0,void **,0x54)=0;}
p=M2C_FIELD(arg0,ActorVt **,0x78); if(p) {p->v11(); M2C_FIELD(arg0,void **,0x78)=0;}
p=M2C_FIELD(arg0,ActorVt **,0x74); if(p) {p->v11(); M2C_FIELD(arg0,void **,0x74)=0;}
owned=M2C_FIELD(arg0,DelObj **,0x7C); if(owned) {delete owned; M2C_FIELD(arg0,void **,0x7C)=0;}
 owned=*M2C_FIELD(arg0,DelObj ***,0x48); if(owned) {delete owned; *M2C_FIELD(arg0,void ***,0x48)=0;}
 p=M2C_FIELD(arg0,ActorVt **,0x60); if(p) {p->v11(); M2C_FIELD(arg0,void **,0x60)=0;}
}
#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_801C5910(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801C5910(void *arg0);
#pragma cplusplus reset
s32 fn_801C5910(void *arg0) {
    void *temp_r3;
    s32 v;

    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) return 0;
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 4);
    if (temp_r3 == 0) return 0;
    v = M2C_FIELD(temp_r3, s32 *, 0x3F8);
    if (5 <= v && v <= 9) return 1;
    return 0;
}

#pragma cplusplus on
extern "C" s32 fn_801C5960(void *arg0) {
#pragma cplusplus off
void *fn_80140C68(void*,void*,s32,void*,void*,s32);
M2C_UNK fn_800A6B68(void*,s32,s32); M2C_UNK fn_8037D0E8(void*,s32);
extern f32 lbl_80573878;
struct {s32 zero;u32 entry[4];s32 id;Vec4Copy pos;u32 rot[4];Vec4Copy scale;s32 flag;s32 unk4C;s32 unk50;} data;
Variant v;
void *self; void *old; s32 enabled; void **list; void *table; void *actor; s32 value; s32 newflags;
void **walk; u32 i,count; void *p,*base;
self=arg0;
old=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,M2C_FIELD(self,u32*,0x9C));
if(!old)return 0;
{
s32 state,saved; s32 hp,mp,a,b; s32 flags,status,team; s32 index; void *info;
state=M2C_FIELD(old,s32*,0x3F8);saved=M2C_FIELD(old,s32*,0x3D4);
hp=M2C_FIELD(old,s16*,0x6E);mp=M2C_FIELD(old,s16*,0x74);a=M2C_FIELD(old,s16*,0x7A);b=M2C_FIELD(old,s16*,0x7C);
flags=M2C_FIELD(old,s32*,0xA4);status=M2C_FIELD(old,s32*,0xAC);team=M2C_FIELD(old,s32*,0x3B4);
fn_801B3BDC(old);
enabled=M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),void**,0x20),s32*,M2C_FIELD(self,s32*,0xA0)*0x17C)!=0;
fn_801A5D48(old,M2C_FIELD(M2C_FIELD(self,void**,0x60),void**,0x3C),enabled,1,1);
p=M2C_FIELD(self,void**,0x60);
if(p){
#pragma cplusplus on
((Vt10Obj*)p)->v0B();
#pragma cplusplus reset
M2C_FIELD(self,void**,0x60)=0;
}
index=0;count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);list=(void**)((u8*)lbl_8056FFBC+0x228);
walk=list;
for(i=0;i<count;walk++,i++){if(*walk && *walk==old){index=i;break;}}
info=M2C_FIELD(old,void**,0x240);table=M2C_FIELD(lbl_8056FFBC,void**,0x64);
data.entry[0]=M2C_FIELD(info,u32*,4);data.entry[1]=M2C_FIELD(info,u32*,8);data.entry[2]=M2C_FIELD(info,u32*,12);
data.id=M2C_FIELD(self,s32*,0xA0);
data.pos.x=M2C_FIELD(old,f32*,0xBC);data.pos.y=M2C_FIELD(old,f32*,0xC0);data.pos.z=M2C_FIELD(old,f32*,0xC4);data.pos.w=M2C_FIELD(old,f32*,0xC8);
data.rot[0]=M2C_FIELD(old,u32*,0xEC);data.rot[1]=M2C_FIELD(old,u32*,0xF0);data.rot[2]=M2C_FIELD(old,u32*,0xF4);data.rot[3]=M2C_FIELD(old,u32*,0xF8);
data.scale.x=lbl_80573878;data.scale.y=lbl_80573878;data.scale.z=lbl_80573878;data.scale.w=lbl_80573878;data.flag=0;
p=((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13];
#pragma cplusplus on
((ActorVt*)p)->v49();
#pragma cplusplus reset
p=((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13];
M2C_FIELD(p,u32*,0x54)&=~0x10000;
p=M2C_FIELD(self,void**,0x48);
if(M2C_FIELD(p,void**,4)==((void**)p)[M2C_FIELD(self,s32*,0x9C)+13])M2C_FIELD(p,void**,4)=0;
p=((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13];
if(p){
#pragma cplusplus on
((Vt10Obj*)p)->v0B();
#pragma cplusplus reset
((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13]=0;
}
base=self;if(self)base=(u8*)self+0x34;
((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13]=fn_80140C68(M2C_FIELD(self,void**,0x78),base,M2C_FIELD(self,s32*,0x9C),table,&data,enabled);
actor=((void**)M2C_FIELD(self,void**,0x48))[M2C_FIELD(self,s32*,0x9C)+13];
if(!actor)return 0;
list[index]=actor;
fn_800A6B68(&v,1,5);
if(v.type==0)value=v.value.i;else if(v.type==1)value=(s32)v.value.f;else value=0;
if(&v.obj!=NULL){p=v.obj;if(p){s32 n=M2C_FIELD(p,s32*,8)-1;M2C_FIELD(p,s32*,8)=n;if(!n)fn_8037D0E8(p,0);}}
if(value==0 && M2C_FIELD(M2C_FIELD(self,void**,0x48),s32*,4)==0){
fn_801C2FA8(self,M2C_FIELD(self,s32*,0x9C),0);
if(state==24 && team!=M2C_FIELD(actor,s32*,0x3B4))fn_801C04AC(actor,team,0);
}
if(fn_801BFF68(actor,1)){
#pragma cplusplus on
((ActorVt*)actor)->v48();
#pragma cplusplus reset
}
M2C_FIELD(actor,void**,0x240)=info;
M2C_FIELD(actor,s16*,0x6E)=hp;M2C_FIELD(actor,s16*,0x74)=mp;M2C_FIELD(actor,s16*,0x7A)=a;M2C_FIELD(actor,s16*,0x7C)=b;
newflags=(u16)flags|M2C_FIELD(actor,u32*,0xA4);M2C_FIELD(actor,u32*,0xA4)=newflags;M2C_FIELD(actor,u32*,0xAC)=status;
if(state==24){M2C_FIELD(actor,u32*,0xAC)|=0x20;M2C_FIELD(actor,s32*,0x3D4)=saved;}
M2C_FIELD(self,u32*,4)&=~2;
return 1;
}
}
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus off
void fn_801C5D58(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C5D58(void);
#pragma cplusplus reset
void fn_801C5D58(void) {

}

#pragma cplusplus off
void fn_801C5D5C(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C5D5C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801C5D5C(void *arg0, s32 arg1) {
    void fn_801C6070(void *);
    void fn_801C6048(void);
    void fn_801C5E74(void *);
    void fn_801C5EE0(void);
    void fn_801C604C(void);
    void fn_801C5EE4(void *);
    void fn_801C5FF8(void);
    void fn_801C6014(void *);
    void fn_801C602C(void *);
    void fn_801C6050(void *);
    void fn_801C6060(void *);
    void *p;

    switch (arg1) {
    case 1:
        fn_801C6070(arg0);
        break;
    case 6:
        fn_801C5E74(arg0);
        break;
    case 7:
        fn_801C5EE0();
        break;
    case 3:
        fn_801C6048();
        break;
    case 0xC:
        fn_801C5EE4(arg0);
        break;
    case 0xD:
        fn_801C5FF8();
        break;
    case 0xE:
        fn_801C6014(arg0);
        break;
    case 0xF:
        fn_801C602C(arg0);
        break;
    case 8:
        fn_801C604C();
        break;
    case 0x10:
        fn_801C6050(arg0);
        break;
    case 0x11:
        fn_801C6060(arg0);
        break;
    case 0x53:
    case 0x72:
        p = M2C_FIELD(arg0, void **, 0x54);
        M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
        break;
    case 0x57:
        p = M2C_FIELD(arg0, void **, 0x78);
        M2C_FIELD(p, u32 *, 0x18) |= 0x0ED00000;
        break;
    case 0x5B:
        p = M2C_FIELD(arg0, void **, 0x78);
        M2C_FIELD(p, u32 *, 0x18) &= 0xF12FFFFF;
        break;
    }
}

#pragma cplusplus off
void fn_801C5E74(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C5E74(void *arg0);
#pragma cplusplus reset
void fn_801C5E74(void *arg0) {
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern void *lbl_8056FFBC;
    s32 value;

    fn_8019F588(M2C_FIELD(arg0, s32 *, 0x48), -M2C_FIELD(lbl_8056FF68, s32 *, 0x10));
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x14)++;
    }
    value = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1D8);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x10) = value;
    }
}

#pragma cplusplus off
void fn_801C5EE0(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C5EE0(void);
#pragma cplusplus reset
void fn_801C5EE0(void) {

}

#pragma global_optimizer off
#pragma cplusplus off
void fn_801C5EE4(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C5EE4(void *arg0);
#pragma cplusplus reset
void fn_801C5EE4(void *arg0) {
s32 fn_801CC084(s32);
extern void *lbl_8056FFBC;
extern void *lbl_80570010;
extern s32 lbl_8056FF68;
extern s32 lbl_8056FF6C;
s32 id;
void *p;
M2C_FIELD(lbl_8056FFBC,s32 *,0x2FC0)=0;
M2C_FIELD(lbl_8056FFBC,s32 *,0x2FC4)=0;
if(lbl_80570010) M2C_FIELD(lbl_80570010,u32 *,0x58)|=2;
id=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),void **,4),s32 *,0x94);
if(!fn_801CC084(id) && !lbl_8056FF6C) ((s32 *)lbl_8056FF68)[id*16+2]=0;
if(M2C_FIELD(lbl_8056FF68,s32 *,0x284)) {
p=fn_8019F2E8((u8 *)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32 *,0x284),0);
if(!p || !fn_801BD37C(p)) {
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x284)=0;
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,0x288)=0;
}
}
M2C_FIELD(M2C_FIELD(arg0,void **,0x54),u32 *,0x18)|=0x0EF08000;
}
#pragma cplusplus off
void fn_801C5FF8(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C5FF8(void);
#pragma cplusplus reset
void fn_801C5FF8(void) {
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma peephole reset
    extern void *lbl_80570010;
    if ((void *) lbl_80570010 != NULL) {
        M2C_FIELD(lbl_80570010, s32 *, 0x58) = (s32) (M2C_FIELD(lbl_80570010, s32 *, 0x58) & 0xFFFFFFFD);
    }
}

#pragma cplusplus off
void fn_801C6014(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C6014(void *arg0);
#pragma cplusplus reset
void fn_801C6014(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 8) = 0;
}

#pragma cplusplus off
void fn_801C602C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C602C(void *arg0);
#pragma cplusplus reset
void fn_801C602C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x18) & 0xF10F7FFF);
}

#pragma cplusplus off
void fn_801C6048(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C6048(void);
#pragma cplusplus reset
void fn_801C6048(void) {
    Ret801C3E70 fn_801C3E70();
    fn_801C3E70();
}

#pragma cplusplus off
void fn_801C604C(void);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C604C(void);
#pragma cplusplus reset
void fn_801C604C(void) {
    Ret801C3E70 fn_801C3E70();

    fn_801C3E70();
}

#pragma cplusplus off
void fn_801C6050(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C6050(void *arg0);
#pragma cplusplus reset
void fn_801C6050(void *arg0) {
    VisibilityUpdateReturn fn_801C355C();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 1);
    fn_801C355C();
}

#pragma cplusplus off
void fn_801C6060(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C6060(void *arg0);
#pragma cplusplus reset
void fn_801C6060(void *arg0) {
    M2C_UNK fn_801C3858();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFFE);
    fn_801C3858();
}

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off
void fn_801C6070(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C6070(void *arg0);
#pragma cplusplus reset
void fn_801C6070(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_801A0730(s32);
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    void *temp_r4;
    void *mgr;

    mgr = lbl_8056FF88;
    if ((mgr != NULL ? M2C_FIELD(mgr, void **, 0x9C) : NULL) != NULL) {
        fn_801A0730(M2C_FIELD(mgr != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL, s32 *, 0x4C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        temp_r4 = M2C_FIELD(arg0, void **, 0x48);
        if (M2C_FIELD(temp_r4, s32 *, 4) != 0 && M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) == 5
            && (M2C_FIELD(temp_r4, s32 *, 0x2F5C) != 0 || M2C_FIELD(temp_r4, s32 *, 0x2F60) != 0)) {
            fn_8000CD34(0x1B, 0, 0);
        }
    }
}
#pragma pop
#pragma cplusplus off
M2C_UNK fn_801C612C(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_801C612C(s32 arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801C612C(s32 arg0, s32 arg1) {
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

#pragma cplusplus off
void fn_801C6194(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C6194(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801C6194(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C612C(s32, s32);
    fn_801C612C(arg0 - 0x34, arg1);
}

#pragma cplusplus off
void fn_801C619C(s32 arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801C619C(s32 arg0, s32 arg1);
#pragma cplusplus reset
void fn_801C619C(s32 arg0, s32 arg1) {
    void fn_801C5D5C(void *, s32);
    fn_801C5D5C((void *) (arg0 - 0x34), arg1);
}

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
Ret801C8D28 fn_801C8D28(void *arg0);

#pragma dont_inline off
#pragma cplusplus off
M2C_UNK fn_801C8F18(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801C8F18(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
void fn_801C92AC(void *actor,void *movement);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801CA40C(const void *arg0, const f32 *arg1);
#pragma cplusplus reset
s32 fn_801CA40C(const void *arg0, const f32 *arg1);
#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction);
#pragma cplusplus reset
s32 fn_801CA56C(void *actor,struct V4 *point,struct Quat *direction);

#pragma cplusplus off
void fn_801CAC58(void *arg0);
#pragma cplusplus reset
void fn_801CAC58(void *arg0);

#pragma cplusplus off
s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);
#pragma cplusplus reset
s32 fn_801CAD48(s32 arg0, struct V4 *arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4);

#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801CB5FC(void *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);
#pragma cplusplus reset
s32 fn_801CB5FC(void *actor,s32 id,void *pointArg,s32 outPosArg,s32 outDirArg,s32 matrix);
#pragma pop

#pragma global_optimizer reset

#pragma opt_common_subs off
#pragma cplusplus off
void fn_801CBC9C(void *arg0, const void *arg1);
#pragma cplusplus reset
void fn_801CBC9C(void *arg0, const void *arg1);

#pragma cplusplus off
void fn_801CBD98(void *arg0);
#pragma cplusplus reset
void fn_801CBD98(void *arg0);

#pragma opt_common_subs reset

#pragma cplusplus on
extern "C" M2C_UNK fn_801BFED8(void *, s32);
extern "C" void fn_801CBE8C(void *arg0);
#pragma cplusplus reset

#pragma cplusplus off
void fn_801CBF44(void *arg0);
#pragma cplusplus reset
void fn_801CBF44(void *arg0);

#pragma cplusplus off
void fn_801CBFB4(void *arg0);
#pragma cplusplus reset
void fn_801CBFB4(void *arg0);

#pragma cplusplus off
void fn_801CC03C(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801CC03C(void *arg0, s32 arg1);

#pragma use_lmw_stmw off
#pragma cplusplus off
void fn_801CC49C(void *arg0, s32 *arg1);
#pragma cplusplus reset
void fn_801CC49C(void *arg0, s32 *arg1);

#pragma use_lmw_stmw on
#pragma cplusplus off
M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2);
#pragma cplusplus reset
M2C_UNK fn_801CC50C(void *arg0, s32 arg1, s32 *arg2);
#pragma use_lmw_stmw reset

#pragma cplusplus off
void fn_8019ECE0(void *arg0, s32 arg1, s32 arg2, f32 farg0);
#pragma cplusplus reset
void fn_8019ECE0(void *arg0, s32 arg1, s32 arg2, f32 farg0);

#pragma cplusplus off
s32 fn_801CC084(s32 arg0);
#pragma cplusplus reset
s32 fn_801CC084(s32 arg0);

#pragma cplusplus off
s32 fn_801CC6C0(s32 arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_801CC724(s32 arg0);
#pragma cplusplus reset
s32 fn_801CC724(s32 arg0);

#pragma opt_propagation off
#pragma cplusplus off
s32 fn_801CC804(s32 arg0);
#pragma cplusplus reset
s32 fn_801CC804(s32 arg0);
#pragma opt_propagation reset
#pragma cplusplus off
s32 fn_801CC868(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_801CC868(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_801CC8E8(void *arg0, void *arg1, const char *arg2, s32 arg3);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_801CCE20(void *arg0, s32 arg1, s32 arg2);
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

#pragma cplusplus off
void * fn_801CCF5C(void *arg0, s32 arg1);
#pragma cplusplus reset
void * fn_801CCF5C(void *arg0, s32 arg1);

#pragma cplusplus off
s32 fn_801CCFB4(void *arg0, u32 arg1);
#pragma cplusplus reset
s32 fn_801CCFB4(void *arg0, u32 arg1);

#pragma cplusplus off
char * fn_801CD08C(s32 arg0);
#pragma cplusplus reset
char * fn_801CD08C(s32 arg0);

#pragma cplusplus off
char * fn_801CD0D8(u32 arg0);
#pragma cplusplus reset
char * fn_801CD0D8(u32 arg0);

#pragma cplusplus off
char * fn_801CD188(s32 arg0);
#pragma cplusplus reset
char * fn_801CD188(s32 arg0);

#pragma cplusplus off
char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char * fn_801CD1D4(s32 arg0, s32 arg1, s32 arg2);

#pragma cplusplus off
char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
char * fn_801CD270(s32 arg0, s32 arg1, s32 arg2);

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
s32 fn_801CD344(Arg801CD344 arg0, s32 arg1);
#pragma opt_aliasing reset
#pragma cplusplus off
char * fn_801CD488(s32 arg0);
#pragma cplusplus reset
char * fn_801CD488(s32 arg0);

#pragma cplusplus off
char * fn_801CD534(s32 arg0, s32 arg1);
#pragma cplusplus reset
char * fn_801CD534(s32 arg0, s32 arg1);

#pragma cplusplus off
char * fn_801CD584(s32 arg0);
#pragma cplusplus reset
char * fn_801CD584(s32 arg0);

#pragma cplusplus off
s32 fn_801CD5D4(void);
#pragma cplusplus reset
s32 fn_801CD5D4(void);

#pragma cplusplus off
char * fn_801CD5DC(s32 arg0, s32 arg1);
#pragma cplusplus reset
char * fn_801CD5DC(s32 arg0, s32 arg1);

#pragma cplusplus off
void * fn_801CD6E4(void *arg0);
#pragma cplusplus reset
void * fn_801CD6E4(void *arg0);

#pragma cplusplus off
M2C_UNK fn_801CD74C(void *arg0, s32 arg1);
#pragma cplusplus reset
M2C_UNK fn_801CD74C(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
#pragma cplusplus off
M2C_UNK fn_801CD7AC(void *arg0);
#pragma cplusplus reset
M2C_UNK fn_801CD7AC(void *arg0);
#pragma pop

#pragma auto_inline off
#pragma global_optimizer off
#pragma cplusplus off
u64 fn_801CD824(void *arg0, const void *arg1);
#pragma cplusplus reset
u64 fn_801CD824(void *arg0, const void *arg1);
#pragma global_optimizer reset
#pragma auto_inline reset
#pragma cplusplus off
s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2);
#pragma cplusplus reset
s32 fn_801CD8C4(void *arg0, s32 arg1, const char *arg2);

#pragma cplusplus off
s32 fn_801CD99C(void *arg0);
#pragma cplusplus reset
s32 fn_801CD99C(void *arg0);

#pragma cplusplus off
f32 fn_801CD9C0(void *arg0);
#pragma cplusplus reset
f32 fn_801CD9C0(void *arg0);

#pragma cplusplus off
void fn_801CD9E8(void *arg0, f32 *arg1);
#pragma cplusplus reset
void fn_801CD9E8(void *arg0, f32 *arg1);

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
extern u8 lbl_80406B44[];
extern f32 lbl_805736C4, lbl_805736C8;
#pragma cplusplus off
s32 fn_801CC1D4(s32 arg0);
#pragma cplusplus reset
s32 fn_801CC1D4(s32 arg0);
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