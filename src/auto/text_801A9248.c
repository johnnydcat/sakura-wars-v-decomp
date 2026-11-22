/* Functions from 0x801A9248 to 0x801A9A14, a part of text_801A789C.c cut where an original source file begins (its data is first in its sections). */
#pragma function_align 4
#include "common.h"
extern void *lbl_80406718[20];  /* defined below with the file's .data */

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

void fn_80197728(void *arg0);

#pragma global_optimizer on
void fn_80197718(void *arg0, s32 arg1);
#pragma global_optimizer reset

#pragma dont_inline on
void fn_80197728(void *arg0);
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
#pragma cplusplus off
s32 fn_801A789C(void *arg0);
#pragma cplusplus reset
s32 fn_801A789C(void *arg0);

#pragma cplusplus off
s32 fn_801A78F0(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801A78F0(void *arg0);
#pragma cplusplus reset
s32 fn_801A78F0(void *arg0);

#pragma push
#pragma global_optimizer off
#pragma cplusplus off
s32 fn_801A7A0C(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801A7A0C(void *arg0);
#pragma cplusplus reset
s32 fn_801A7A0C(void *arg0);

#pragma cplusplus off
s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801A7D74(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801A7D74(void *arg0, void *arg1);

#pragma cplusplus off
s32 fn_801A7E28(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801A7E28(void *arg0, void *arg1);
#pragma cplusplus reset
s32 fn_801A7E28(void *arg0, void *arg1);

#pragma global_optimizer reset
#pragma cplusplus off
s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_801A8D50(void *arg0);
#pragma cplusplus reset
s32 fn_801A8D50(void *arg0);

#pragma cplusplus off
s32 fn_801A8DE0(void *arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void * fn_801A8EBC(s32 selfArg);
#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
void * fn_801A8EBC(s32 selfArg);
#pragma pop

#pragma cplusplus off
s32 fn_801A9228(s32 arg0);
#pragma cplusplus reset
#pragma cplusplus off
s32 fn_801A9228(s32 arg0);
#pragma cplusplus reset
s32 fn_801A9228(s32 arg0);

#pragma cplusplus off
void * fn_801A9248(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801A9248(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void * fn_801A9248(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
void *fn_801A9248(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803C2F90[];
    s32 i;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406718;
    M2C_FIELD(arg0, void **, 0x34) = (u8 *)lbl_80406718 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    for (i = 0; i < 99; i++) {
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x50) = 0;
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x1E8) = 0;
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x378) = 0;
        M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x50C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x508) = 0;
    M2C_FIELD(arg0, s32 *, 0x698) = 0;
    M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x374) = 0;
    M2C_FIELD(arg0, s32 *, 0x504) = 0;
    M2C_FIELD(arg0, s32 *, 0x69C) = 0;
    fn_8000ECA8(lbl_803C2F90);
    M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    return arg0;
}

#pragma cplusplus off
void fn_801A9444(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9444(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9444(void *arg0);
#pragma cplusplus reset
void fn_801A9444(void *arg0) {
    extern M2C_UNK fn_8000ECA8(const char *, ...);
    extern void fn_801AA414(void *, s32);
    extern const char lbl_803C2F90[];

    fn_801AA414(arg0, -1);
    fn_8000ECA8(lbl_803C2F90 + 0x1F);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus off
void fn_801A9494(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9494(void *arg0);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9494(void *arg0);
#pragma cplusplus reset
void fn_801A9494(void *arg0) {
    extern void *lbl_8056FFBC;
    extern void fn_801A9504();
    void *temp;

    temp = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp != NULL) {
        fn_801A9504(arg0, temp);
    }
}

#pragma cplusplus off
void fn_801A94AC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A94AC(void *arg0, s32 arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A94AC(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_801A94AC(void *arg0, s32 arg1) {
    extern void fn_801AA414(void *, s32);

    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x20000000);
    } else {
        fn_801AA414(arg0, -1);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xDFFFFFFF);
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801A9504(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9504(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9504(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_801A9504(void *arg0, void *arg1) {
extern void *lbl_8056FFBC,*lbl_8056FF88;
s32 fn_8019F284(void*,s32);
void fn_801A9A14(void*,s32,s32);
void fn_801606E4(s32,void**,s32);
struct {void **p;} list;
s32 i;
struct {u32 value;} count;
s32 j,found;
void *o,*res;
s32 n;
u32 lhs,rhs;
void *sp8[99];
if(M2C_FIELD(arg1,s32*,0x3b4)==1) {
list.p=(void**)((u8*)lbl_8056FFBC+0xbb4);
count.value=M2C_FIELD(lbl_8056FFBC,u32*,0xbb0);
for(i=0;i<count.value;i++) {
if(list.p[i] && list.p[i]!=arg1) {
found=0;
for(j=0;j<99;j++) {
o=M2C_FIELD((u8*)arg0+j*4,void**,0x1e8);
if(o) {
res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(o,s32*,0xd8));
if(res) {
lhs=M2C_FIELD(res,u32*,0x90);rhs=M2C_FIELD(list.p[i],u32*,0x90);
if(rhs==lhs){found=1;break;}
}
}
}
if(!found)fn_801A9A14(arg0,(s32)list.p[i],5);
}
}
for(i=0;i<99;i++) {
o=M2C_FIELD((u8*)arg0+i*4,void**,0x1e8);
if(o) {
res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(o,s32*,0xd8));
if(res && res!=arg1) {
found=0;
for(j=0;j<count.value;j++) {
o=list.p[j];
if(o){lhs=M2C_FIELD(o,u32*,0x90);rhs=M2C_FIELD(res,u32*,0x90);if(lhs==rhs){found=1;break;}}
}
if(!found) {
o=M2C_FIELD((u8*)arg0+i*4,void**,0x1e8);
if(o) {
#pragma cplusplus on
((Vt10Obj*)o)->v0B();
#pragma cplusplus reset
M2C_FIELD((u8*)arg0+i*4,void**,0x1e8)=NULL;
}
M2C_FIELD(arg0,s32*,0x374)--;
}
}
}
}
if((lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL)!=NULL) {
n=0;
for(i=0;i<99;i++) {
o=M2C_FIELD((u8*)arg0,void**,0x1e8);
if(o && (res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(o,s32*,0xd8)))!=NULL) {
sp8[n]=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(M2C_FIELD((u8*)arg0,void**,0x1e8),s32*,0xd8));n++;
} else sp8[i]=NULL;
arg0=(u8*)arg0+4;
}
fn_801606E4(M2C_FIELD((lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x88):NULL),s32*,0x90),sp8,n);
}
}
}
#pragma use_lmw_stmw reset


#pragma push
#pragma auto_inline off
#pragma cplusplus off
void fn_801A9764(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9764(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9764(void *arg0, void *arg1);
#pragma cplusplus reset
void fn_801A9764(void *arg0, void *arg1) {
    void fn_801A9790(void *, void *, s32);
    s32 state;

    if (M2C_FIELD(arg1, s32 *, 0xA8) & 1) {
        state = M2C_FIELD(arg1, s32 *, 0x3B4);
        if (state == 0 || state == 3) {
            fn_801A9790(arg0, arg1, 1);
        }
    }
}

#pragma use_lmw_stmw on
#pragma cplusplus off
void fn_801A9790(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9790(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
#pragma cplusplus off
void fn_801A9790(void *arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
void fn_801A9790(void *arg0, void *arg1, s32 arg2) {
extern s32 lbl_8056FF68;
void fn_801A9A14(void *, s32, s32);
u8 *base, *p, *q;
u32 i, k;
s32 j, found, valid;
void *obj, *res, *table;
s32 *entry;
if (!arg1) return;
table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
entry=table ? (s32*)((u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17c) : NULL;
valid=entry ? *entry : 0;
if (!valid) return;
base=M2C_FIELD(arg1,void**,0x8c);
p=base;
for(i=0;i<M2C_FIELD(base,u32*,0xce4);p+=4,i++) {
void **ref=M2C_FIELD(p,void***,0xce8);
if(ref && *ref!=arg1) {
q=arg0; found=0;
for(j=0;j<99;j++,q+=4) {
if(arg2==1) { obj=M2C_FIELD(q,void**,0x378); if(!obj)continue; res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(obj,s32*,0xd8)); }
else { obj=M2C_FIELD(q,void**,0x50c); if(!obj)continue; res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(obj,s32*,0xd8)); }
if(res && M2C_FIELD(*M2C_FIELD(p,void***,0xce8),u32*,0x90)==M2C_FIELD(res,u32*,0x90)) { found=1; break; }
}
if(!found)fn_801A9A14(arg0,(s32)*M2C_FIELD(p,void***,0xce8),arg2);
}
}
p=arg0;
for(j=0;j<99;j++,p+=4) {
if(arg2==1) { obj=M2C_FIELD(p,void**,0x378); if(!obj)continue; res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(obj,s32*,0xd8)); }
else { obj=M2C_FIELD(p,void**,0x50c); if(!obj)continue; res=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(obj,s32*,0xd8)); }
if(!res || res==arg1) continue;
q=base; found=0;
for(k=0;k<M2C_FIELD(base,u32*,0xce4);k++,q+=4) {
void **ref=M2C_FIELD(q,void***,0xce8);
if(ref && M2C_FIELD(*ref,u32*,0x90)==M2C_FIELD(res,u32*,0x90)) {found=1; break;}
}
if(!found) {
if(arg2==1) {
if(M2C_FIELD(p,void**,0x378)) {
#pragma cplusplus on
((Vt10Obj*)M2C_FIELD(p,void**,0x378))->v0B();
#pragma cplusplus reset
M2C_FIELD(p,void**,0x378)=NULL;
}
M2C_FIELD(arg0,s32*,0x504)--;
} else {
if(M2C_FIELD(p,void**,0x50c)) {
#pragma cplusplus on
((Vt10Obj*)M2C_FIELD(p,void**,0x50c))->v0B();
#pragma cplusplus reset
M2C_FIELD(p,void**,0x50c)=NULL;
}
M2C_FIELD(arg0,s32*,0x698)--;
}
}
}
}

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

/* ---- functions from auto/text_801A9A14.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */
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
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
#pragma opt_common_subs on
#pragma opt_common_subs on
#pragma scheduling on
#pragma scheduling on
#pragma scheduling on
#pragma opt_dead_code on
#pragma opt_dead_code on
#pragma optimization_level 4
#pragma optimization_level 4
#pragma opt_propagation on
#pragma opt_propagation on
#pragma opt_propagation on
#pragma opt_propagation on
#pragma opt_propagation on
#pragma opt_propagation on
#pragma opt_propagation on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma opt_loop_invariants on
#pragma peephole on
#pragma peephole on


#pragma push
#pragma dont_inline off
#pragma always_inline on

#pragma pop
#pragma push
#pragma dont_inline off
#pragma always_inline on

#pragma pop

#pragma push
#pragma global_optimizer off
#pragma dont_inline off

#pragma pop

#define SWCALL_801C9A28 fn_801C9A28

#include "ActorSpawnVt.h"
/* first declared in a C region of the file this was cut from: keeps C linkage */

#pragma push
#pragma dont_inline off
#pragma always_inline on

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on

#pragma push
#pragma dont_inline off

#pragma pop
#pragma push
#pragma dont_inline off
#pragma global_optimizer off

#pragma pop

#pragma push
#pragma dont_inline off
#pragma always_inline on

#pragma pop

#pragma cplusplus reset

#pragma push
#pragma dont_inline off

#pragma pop

#pragma global_optimizer on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma global_optimizer reset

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

#pragma push
#pragma global_optimizer off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_loop_invariants off

#pragma pop

#pragma scheduling 604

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

#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma push
#pragma auto_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma cplusplus on

#pragma dont_inline on

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma opt_lifetimes off

#pragma opt_lifetimes reset

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma global_optimizer off

#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw off
#pragma global_optimizer off

#pragma cplusplus reset

#pragma global_optimizer on
#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off

#pragma opt_strength_reduction off

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma global_optimizer off
#pragma cplusplus on

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus reset

#pragma opt_dead_code off

#pragma opt_dead_code reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma optimization_level reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma exceptions off

#pragma push
#pragma global_optimizer off

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma push
#pragma opt_common_subs off
#pragma opt_pointer_aliasing off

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

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma use_lmw_stmw on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus reset

#pragma global_optimizer off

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

#pragma global_optimizer reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma cplusplus reset
#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma dont_inline off

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_dead_code off

#pragma opt_dead_code reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma global_optimizer off
#pragma cplusplus on

#pragma cplusplus reset
#pragma global_optimizer reset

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

#pragma use_lmw_stmw on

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

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset
#pragma opt_dead_code off

#pragma opt_dead_code reset
#pragma cplusplus reset

#pragma cplusplus off
#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma auto_inline on
#pragma inline_depth 8

#pragma pop

#pragma push
#pragma global_optimizer off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma global_optimizer off

#pragma pop
#pragma opt_common_subs off

#pragma push
#pragma cplusplus off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma opt_propagation reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma push
#pragma dont_inline off

#pragma pop

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma cplusplus reset
#pragma global_optimizer off
#pragma opt_lifetimes off

#pragma pop

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on
#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma scheduling 750

#pragma cplusplus reset
#pragma cplusplus off
#pragma opt_dead_code off

#pragma opt_dead_code reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma push
#pragma cplusplus reset
#pragma dont_inline off
#pragma global_optimizer off

#pragma pop

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline off
#pragma cplusplus off
#pragma global_optimizer on

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus off

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma dont_inline on

#pragma dont_inline off

#pragma push
#pragma global_optimizer off
#pragma push
#pragma opt_lifetimes off

#pragma pop
#pragma pop

#pragma cplusplus on

#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma global_optimizer off
#pragma dont_inline off

#pragma optimization_level 4
#pragma global_optimizer off

#pragma global_optimizer reset

#pragma dont_inline off
#pragma cplusplus reset
#pragma dont_inline reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma dont_inline off
#pragma cplusplus off
#pragma opt_propagation off
#pragma opt_strength_reduction off

#pragma cplusplus reset
#pragma pop

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma global_optimizer on

#pragma global_optimizer reset

#pragma push
#pragma opt_common_subs off

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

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

#pragma global_optimizer reset

#pragma cplusplus reset
#pragma opt_dead_code off

#pragma opt_dead_code reset
#pragma cplusplus reset

#pragma cplusplus reset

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

#pragma cplusplus on
#pragma cplusplus reset
#pragma pop
#pragma opt_propagation reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma global_optimizer off

#pragma dont_inline on

#pragma global_optimizer reset

#pragma dont_inline off

#pragma cplusplus reset
#pragma global_optimizer off

#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus on

#pragma opt_common_subs off
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma opt_common_subs reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_store_scheduling off

#pragma opt_store_scheduling reset

#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus on
#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus on

#pragma push
#pragma auto_inline off

#pragma dont_inline on
#pragma pop
#pragma push
#pragma auto_inline off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off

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
#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma global_optimizer off

#pragma optimization_level reset
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma global_optimizer on
#pragma cplusplus on
#pragma dont_inline off
#pragma dont_inline off

#pragma exceptions off
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_strength_reduction reset
#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma push
#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs off

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma global_optimizer on
#pragma cplusplus on

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma optimization_level 3
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_propagation off

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_propagation reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus on

#pragma scheduling reset
#pragma opt_lifetimes on
#pragma push
#pragma scheduling 750
#pragma opt_common_subs off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma pop

#pragma pop

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma optimization_level 3
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma scheduling 601
#pragma cplusplus off

#pragma cplusplus reset

#pragma scheduling reset
#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus off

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

#pragma push
#pragma dont_inline off

#pragma pop

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_strength_reduction off

#pragma opt_strength_reduction reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma global_optimizer reset
#pragma cplusplus on

#pragma cplusplus on

#pragma scheduling 750

#pragma scheduling reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma cplusplus on

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma push
#pragma opt_propagation off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_pointer_based_aliasing off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#include "ActorSpawnVt.h"

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma push
#pragma dont_inline on
#pragma opt_common_subs off

#pragma pop

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off

#pragma pop

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on

#pragma dont_inline off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus reset
#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus reset
#pragma opt_lifetimes off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma dont_inline reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma always_inline on

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801A9A14(void *arg0, s32 arg1, s32 arg2) {
    void fn_801AA414(void *, s32);
    void *fn_801AAA24(void *);
    void *fn_801AE04C();
    void *fn_801AE7A8();
    void *fn_801AE838(void *, void *);
    void *fn_801AED48();
    void *fn_801AEE0C(void *, void *);
    void *fn_801AD110();
    M2C_UNK fn_803A1010();
    s32 fn_801C113C();
    extern const char lbl_803C2F90[];
    
    struct { void *p; } camera;
    struct {
        void *owner;
        void *base;
        void *actor;
        s32 kind;
        s32 type;
        struct V4 pos;
    } param;
    struct V4 tmp;
    struct { void *p; } object;
    void *stage;
    u8 *e;
    s32 v;
    s32 found;
    u32 i;
    u32 j;
    f32 z, t, x, y;
    struct { u32 value; } id;
    void *base;
    BOOL cond;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 1)) {
        return;
    }
    param.owner = arg0;
    base = arg0;
    if (arg0 != NULL) {
        base = (u8 *)arg0 + 0x34;
    }
    param.base = base;
    param.actor = (void *)arg1;
    param.kind = M2C_FIELD(arg0, s32 *, 0x48);
    param.type = arg2;
    param.pos.x = 0.0f;
    param.pos.y = 0.0f;
    param.pos.z = 0.0f;
    param.pos.w = 1.0f;
    camera.p = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (camera.p == NULL || arg1 == 0) {
        return;
    }
    fn_801C8D28(camera.p);
    tmp.x = M2C_FIELD(camera.p, f32 *, 0x29C);
    tmp.y = M2C_FIELD(camera.p, f32 *, 0x2A0);
    tmp.z = M2C_FIELD(camera.p, f32 *, 0x2A4);
    tmp.w = M2C_FIELD(camera.p, f32 *, 0x2A8);
    switch (arg2) {
    case 0:
        fn_801AA414(arg0, arg2);
        if (M2C_FIELD(camera.p, s32 *, 0x3B4) != 0 && M2C_FIELD(camera.p, s32 *, 0x3B4) != 3) {
            break;
        }
        if (M2C_FIELD(camera.p, s32 *, 0x3B8) == 3) {
            param.pos.x = tmp.x;
            param.pos.y = tmp.y;
            param.pos.z = tmp.z;
            param.pos.w = tmp.w;
        } else if (M2C_FIELD(arg0, void **, 0x508) != NULL) {
            fn_803A1010(&param.pos, M2C_FIELD(arg0, u8 **, 0x508) + 0x4C);
        } else {
            fn_803A1010(&param.pos, &tmp);
        }
        fn_803A1010(&param.pos, &tmp);
        object.p = fn_8001787C(0xEC);
        if (object.p != NULL) {
            object.p = fn_801AE04C(object.p, &param);
        }
        M2C_FIELD(arg0, void **, 0x4C) = object.p;
        break;
    case 1:
        if (camera.p == (void *)arg1) {
            break;
        }
        cond = fn_801C113C(camera.p) == 1;
        if (!cond) {
            break;
        }
        if (M2C_FIELD(arg1, s32 *, 0x48) == 0 || M2C_FIELD(arg1, s32 *, 0x48) == 2) {
            break;
        }
        if (M2C_FIELD(camera.p, s32 *, 0x3B4) != 0 && M2C_FIELD(camera.p, s32 *, 0x3B4) != 3) {
            break;
        }
        if (M2C_FIELD(arg0, u32 *, 0x504) >= 99) {
            fn_8000ED4C((char *)lbl_803C2F90 + 0x3B, M2C_FIELD(arg0, u32 *, 0x504));
            break;
        }
        for (i = 0; i < 99; i++) {
            if (((void **)arg0)[0xDE + i] == NULL) {
                fn_803A1010(&param.pos, fn_801AAA24(arg0));
                object.p = fn_8001787C(0xE8);
                if (object.p != NULL) {
                    object.p = fn_801AED48(object.p, &param);
                }
                ((void **)arg0)[0xDE + i] = object.p;
                fn_8000ECA8((char *)lbl_803C2F90 + 0x73, i, ++M2C_FIELD(arg0, u32 *, 0x504));
                break;
            }
        }
        break;
    case 2:
        fn_801AA414(arg0, arg2);
        fn_803A1010(&param.pos, &tmp);
        object.p = fn_8001787C(0xE8);
        if (object.p != NULL) {
            object.p = fn_801AE838(object.p, &param);
        }
        M2C_FIELD(arg0, void **, 0x1E0) = object.p;
        fn_8000ECA8((char *)lbl_803C2F90 + 0xB2);
        break;
    case 3:
        fn_801AA414(arg0, arg2);
        fn_803A1010(&param.pos, &tmp);
        object.p = fn_8001787C(0xE8);
        if (object.p != NULL) {
            object.p = fn_801AE838(object.p, &param);
        }
        M2C_FIELD(arg0, void **, 0x1E4) = object.p;
        fn_8000ECA8((char *)lbl_803C2F90 + 0xDB);
        break;
    case 4:
        if (M2C_FIELD(arg0, u32 *, 0x1DC) >= 99) {
            fn_8000ED4C((char *)lbl_803C2F90 + 0x108, M2C_FIELD(arg0, u32 *, 0x1DC));
            break;
        }
        if (M2C_FIELD(camera.p, s32 *, 0x3B8) == 3) {
            param.pos.x = tmp.x;
            param.pos.y = tmp.y;
            param.pos.z = tmp.z;
            param.pos.w = tmp.w;
        } else {
            fn_803A1010(&param.pos, fn_801AAA24(arg0));
        }
        object.p = fn_8001787C(0xE8);
        if (object.p != NULL) {
            object.p = fn_801AE7A8(object.p, &param);
        }
        ((void **)arg0)[0x14 + M2C_FIELD(arg0, u32 *, 0x1DC)] = object.p;
        fn_8000ECA8((char *)lbl_803C2F90 + 0x13C, ++M2C_FIELD(arg0, u32 *, 0x1DC));
        break;
    case 5:
        if (M2C_FIELD(arg0, u32 *, 0x374) >= 99) {
            fn_8000ED4C((char *)lbl_803C2F90 + 0x16D, M2C_FIELD(arg0, u32 *, 0x374));
            break;
        }
        for (i = 0; i < 99; i++) {
            if (((void **)arg0)[0x7A + i] == NULL) {
                cond = fn_801C113C(camera.p) == 0;
                if (cond) {
                    fn_803A1010(&param.pos, &tmp);
                } else {
                    fn_801C8D28((void *)arg1);
                    param.pos.x = M2C_FIELD(arg1, f32 *, 0x29C);
                    param.pos.y = M2C_FIELD(arg1, f32 *, 0x2A0);
                    param.pos.z = M2C_FIELD(arg1, f32 *, 0x2A4);
                    param.pos.w = M2C_FIELD(arg1, f32 *, 0x2A8);
                }
                object.p = fn_8001787C(0xE8);
                if (object.p != NULL) {
                    object.p = fn_801AE7A8(object.p, &param);
                }
                ((void **)arg0)[0x7A + i] = object.p;
                fn_8000ECA8((char *)lbl_803C2F90 + 0x1A5, ++M2C_FIELD(arg0, u32 *, 0x374));
                break;
            }
        }
        break;
    case 6:
        object.p = M2C_FIELD(arg0, void **, 0x508);
        if (object.p != NULL) {
#pragma cplusplus on
            ((ActorVt *)object.p)->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x508) = NULL;
        }
        fn_803A1010(&param.pos, &tmp);
        object.p = fn_8001787C(0x154);
        if (object.p != NULL) {
            object.p = fn_801AD110(object.p, &param);
        }
        M2C_FIELD(arg0, void **, 0x508) = object.p;
        break;
    case 7:
        stage = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        e = stage != NULL ? M2C_FIELD(stage, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C : NULL;
        v = e != NULL ? *(s32 *)e : 0;
        if (v == 0) {
            break;
        }
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x90) == 0) {
            break;
        }
        found = 0;
        for (j = 0; j < 99; j++) {
            object.p = ((void **)arg0)[0x143 + j];
            if (object.p != NULL) {
                id.value = M2C_FIELD(fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(object.p, s32 *, 0xD8)), u32 *, 0x90);
                if (id.value == M2C_FIELD(param.actor, u32 *, 0x90)) {
                found = 1;
                break;
            }
            }
        }
        if (found) {
            break;
        }
        if (M2C_FIELD(arg0, u32 *, 0x698) >= 99) {
            break;
        }
        for (i = 0; i < 99; i++) {
            if (((void **)arg0)[0x143 + i] == NULL) {
                arg1 = (s32)param.actor;
                fn_801C8D28((void *)arg1);
                param.pos.x = M2C_FIELD(arg1, f32 *, 0x29C);
                param.pos.y = M2C_FIELD(arg1, f32 *, 0x2A0);
                param.pos.z = M2C_FIELD(arg1, f32 *, 0x2A4);
                param.pos.w = M2C_FIELD(arg1, f32 *, 0x2A8);
                object.p = fn_8001787C(0xE8);
                if (object.p != NULL) {
                    object.p = fn_801AED48(object.p, &param);
                }
                ((void **)arg0)[0x143 + i] = object.p;
                fn_8000ECA8((char *)lbl_803C2F90 + 0x1DA, i, ++M2C_FIELD(arg0, u32 *, 0x698));
                break;
            }
        }
        break;
    case 8:
        object.p = M2C_FIELD(arg0, void **, 0x69C);
        if (object.p != NULL) {
#pragma cplusplus on
            ((ActorVt *)object.p)->v11();
#pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x69C) = NULL;
        }
        if (M2C_FIELD(camera.p, s32 *, 0x3B4) != 2) {
            break;
        }
        fn_801C8D28((void *)arg1);
        z = 0.5f * (M2C_FIELD(arg1, f32 *, 0x280) + M2C_FIELD(arg1, f32 *, 0x290));
        t = M2C_FIELD(arg1, f32 *, 0x27C);
        t = t > M2C_FIELD(arg1, f32 *, 0x28C) ? t : M2C_FIELD(arg1, f32 *, 0x28C);
        y = M2C_FIELD(arg1, f32 *, 0x298) + t;
        x = 0.5f * (M2C_FIELD(arg1, f32 *, 0x278) + M2C_FIELD(arg1, f32 *, 0x288));
        param.pos.z = z;
        param.pos.y = y;
        param.pos.x = x;
        param.pos.w = 1.0f;
        object.p = fn_8001787C(0xE8);
        if (object.p != NULL) {
            object.p = fn_801AEE0C(object.p, &param);
        }
        M2C_FIELD(arg0, void **, 0x69C) = object.p;
        break;
    default:
        fn_8000ED4C((char *)lbl_803C2F90 + 0x21D, arg2);
        break;
    }
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AA14C(void *arg0) {
    extern void *lbl_8056FFBC;
    void fn_801AA414(void *, s32);
    void fn_801A9A14(void *, s32, s32);
    void **head;
    void *value;
    void *cur;
    s32 entry;
    u8 *q;
    u8 *p;
    u32 i;

    p = (u8 *) lbl_8056FFBC + 0x64;
    head = M2C_FIELD(lbl_8056FFBC, void ***, 0xD40);
    value = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (head != NULL) {
        cur = *head;
    } else {
        cur = NULL;
    }
    if (value == NULL || p == NULL || cur == NULL) {
        return;
    }
    if (!(M2C_FIELD(value, s32 *, 0xA4) & 0x40000000)) {
        fn_801AA414(arg0, 4);
        q = p;
        for (i = 0; i < M2C_FIELD(p, u32 *, 0xB4C); i++) {
            entry = M2C_FIELD(q, s32 *, 0xB50);
            if (entry != 0 && M2C_FIELD(entry, u32 *, 0x90) != M2C_FIELD(cur, u32 *, 0x90)
                && i < M2C_FIELD(p, u32 *, 0xB4C)) {
                fn_801A9A14(arg0, entry, 4);
            }
            q += 4;
        }
    }
}
#pragma use_lmw_stmw reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AA21C(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 fn_801C113C();
    void fn_801A9A14(void *, s32, s32);
    u8 *q;
    u8 *p;
    u32 i;
    s32 check;
    s32 value;

    p = (u8 *) lbl_8056FFBC + 0x64;
    value = M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
    if (value == 0 || p == NULL) {
        return;
    }
    check = fn_801C113C(value) == 0;
    if (!check) {
        q = p;
        for (i = 0; i < M2C_FIELD(p, u32 *, 0xCE4); i++) {
            if (M2C_FIELD(q, s32 **, 0xCE8) != NULL) {
                fn_801A9A14(arg0, *M2C_FIELD(q, s32 **, 0xCE8), 1);
            }
            q += 4;
        }
    }
}

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
M2C_UNK fn_801AA2C8(void *arg0) {
 void fn_801AA414(void *, s32);
 void fn_801A9A14(void *, s32, s32);
    extern void *lbl_8056FFBC;
 void *obj; u32 id; void *p; u32 other;
 obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
 if (obj && M2C_FIELD(obj,s32 *,0x3B4)==1) {
 fn_801AA414(arg0,0); fn_801AA414(arg0,1); fn_801AA414(arg0,4); fn_801AA414(arg0,6); fn_801AA414(arg0,8);
 p=M2C_FIELD(arg0,void **,0x1E0);
 if (!p || (other=M2C_FIELD(fn_8019F284((u8 *)lbl_8056FFBC+0x64,M2C_FIELD(p,s32 *,0xD8)),u32 *,0x90),other!=M2C_FIELD(obj,u32 *,0x90))) {
 fn_801AA414(arg0,2); fn_801A9A14(arg0,(s32)obj,2);
 }
 if (!M2C_FIELD(arg0,void **,0x1E4) || (id=M2C_FIELD(fn_8019F630((u8 *)lbl_8056FFBC+0x64,0),u32 *,0x90), (other=M2C_FIELD(fn_8019F284((u8 *)lbl_8056FFBC+0x64,M2C_FIELD(M2C_FIELD(arg0,void **,0x1E4),s32 *,0xD8)),u32 *,0x90),other!=id))) {
 fn_801AA414(arg0,3); fn_801A9A14(arg0,(s32)fn_8019F630((u8 *)lbl_8056FFBC+0x64,0),3);
 }
   ((M2C_UNK (*)()) fn_801A9504)(arg0,obj);
 }
}

#pragma cplusplus on
extern "C" void fn_801AA414(void *arg0,s32 arg1){
extern const char lbl_803C2F90[];
M2C_UNK fn_8000ED4C(const char*,...);
s32 i; u8 *walk; Vt10Obj *p;
switch(arg1){
case -1:
p=M2C_FIELD(arg0,Vt10Obj**,0x4C);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x4C)=0;}
walk=(u8*)arg0; for(i=0;i<99;i++,walk+=4){
p=M2C_FIELD(walk,Vt10Obj**,0x50);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x50)=0;}
p=M2C_FIELD(walk,Vt10Obj**,0x1E8);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x1E8)=0;}
p=M2C_FIELD(walk,Vt10Obj**,0x378);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x378)=0;}
p=M2C_FIELD(walk,Vt10Obj**,0x50C);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x50C)=0;}
}
p=M2C_FIELD(arg0,Vt10Obj**,0x1E0);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x1E0)=0;}
p=M2C_FIELD(arg0,Vt10Obj**,0x1E4);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x1E4)=0;}
p=M2C_FIELD(arg0,Vt10Obj**,0x508);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x508)=0;}
p=M2C_FIELD(arg0,Vt10Obj**,0x69C);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x69C)=0;}
M2C_FIELD(arg0,s32*,0x1DC)=0;
M2C_FIELD(arg0,s32*,0x374)=0;
M2C_FIELD(arg0,s32*,0x504)=0;
M2C_FIELD(arg0,s32*,0x698)=0;
break;
case 0:
p=M2C_FIELD(arg0,Vt10Obj**,0x4C);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x4C)=0;}
break;
case 1:
walk=(u8*)arg0;for(i=0;i<99;i++,walk+=4){
p=M2C_FIELD(walk,Vt10Obj**,0x378);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x378)=0;}
}
M2C_FIELD(arg0,s32*,0x504)=0;
break;
case 2:
p=M2C_FIELD(arg0,Vt10Obj**,0x1E0);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x1E0)=0;}
break;
case 3:
p=M2C_FIELD(arg0,Vt10Obj**,0x1E4);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x1E4)=0;}
break;
case 4:
walk=(u8*)arg0;for(i=0;i<99;i++,walk+=4){
p=M2C_FIELD(walk,Vt10Obj**,0x50);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x50)=0;}
}
M2C_FIELD(arg0,s32*,0x1DC)=0;
break;
case 5:
walk=(u8*)arg0;for(i=0;i<99;i++,walk+=4){
p=M2C_FIELD(walk,Vt10Obj**,0x1E8);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x1E8)=0;}
}
M2C_FIELD(arg0,s32*,0x374)=0;
break;
case 6:
p=M2C_FIELD(arg0,Vt10Obj**,0x508);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x508)=0;}
break;
case 7:
walk=(u8*)arg0;for(i=0;i<99;i++,walk+=4){
p=M2C_FIELD(walk,Vt10Obj**,0x50C);if(p){p->v0B();M2C_FIELD(walk,Vt10Obj**,0x50C)=0;}
}
M2C_FIELD(arg0,s32*,0x698)=0;
break;
case 8:
p=M2C_FIELD(arg0,Vt10Obj**,0x69C);if(p){p->v0B();M2C_FIELD(arg0,Vt10Obj**,0x69C)=0;}
break;
default:fn_8000ED4C(lbl_803C2F90+0x21D,arg1);break;
}
}
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AA7DC(void *arg0,s32 arg1) {
u8 *p; void *child; s32 i;
if(arg1) {
child=M2C_FIELD(arg0,void **,0x4C); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
for(i=0;i<99;i++) {
child=M2C_FIELD((u8*)arg0+i*4,void **,0x50); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x1E8); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x378); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x50C); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
}
child=M2C_FIELD(arg0,void **,0x1E0); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
child=M2C_FIELD(arg0,void **,0x1E4); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
child=M2C_FIELD(arg0,void **,0x508); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
child=M2C_FIELD(arg0,void **,0x69C); if(child) M2C_FIELD(child,u32 *,0x18)|=0x0EF08000;
} else {
child=M2C_FIELD(arg0,void **,0x4C); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
for(i=0;i<99;i++) {
child=M2C_FIELD((u8*)arg0+i*4,void **,0x50); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x1E8); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x378); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
child=M2C_FIELD((u8*)arg0+i*4,void **,0x50C); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
}
child=M2C_FIELD(arg0,void **,0x1E0); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
child=M2C_FIELD(arg0,void **,0x1E4); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
child=M2C_FIELD(arg0,void **,0x508); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
child=M2C_FIELD(arg0,void **,0x69C); if(child) M2C_FIELD(child,u32 *,0x18)&=~0x0EF08000;
}
}

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void *fn_801AAA24(void *arg0) {
    extern u8 lbl_8056B6A0[16];
    u8 *p;

    p = M2C_FIELD(arg0, u8 **, 0x4C);
    if (p != NULL) {
        return p + 0x4C;
    }
    p = M2C_FIELD(arg0, u8 **, 0x69C);
    if (p != NULL) {
        return p + 0x4C;
    }
    return lbl_8056B6A0;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AAA58(void *arg0,void *arg1) {
void fn_801A9764(void*,void*);
extern void *lbl_8056FFBC,*lbl_8056FFE8;
void *v;
if(M2C_FIELD(arg0,s32*,4)&0x08000000) return;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x90)!=0) {
if(lbl_8056FFE8) v=M2C_FIELD(lbl_8056FFE8,void**,0x140); else v=NULL;
fn_801A9790(arg0,v,7);
} else {
if(arg1==NULL || M2C_FIELD(M2C_FIELD(arg1,void**,0x8C),void**,4)!=arg1) return;
fn_801A9764(arg0,arg1);
}
}

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AAAB8(void *arg0,u32 arg1) {
#pragma dont_inline on
void fn_801AABD8(void *);
void fn_801AAC28(void *);
void fn_801AAE50(void *);
void fn_801AAF1C(void *);
void fn_801AB02C(void);
void fn_801AB030(void *);
void fn_801AB0F0(void *);
extern void *lbl_8056FFBC;
void *p=M2C_FIELD(lbl_8056FFBC,void **,0x68);
switch(arg1) {
case 9: fn_801AABD8(arg0); break;
case 28: fn_801AAC28(arg0); break;
case 29: fn_801AAE50(arg0); break;
case 30: fn_801AAF1C(arg0); break;
case 32: fn_801AB02C(); break;
case 2: case 67: case 73: case 87: case 92: fn_801AA7DC(arg0,1); break;
case 3: case 68: case 91: case 94: fn_801AA7DC(arg0,0); break;
case 74: fn_801AA7DC(arg0,0); if(M2C_FIELD(p,s32*,0x3b4)==1) fn_801AA2C8(arg0); break;
case 99: fn_801AA7DC(arg0,1); fn_801A9A14(arg0,(s32)p,6); break;
case 100: fn_801A9A14(arg0,(s32)p,0); fn_801AA414(arg0,6); fn_801AA414(arg0,7); fn_801AA7DC(arg0,0); break;
case 111: fn_801AB030(arg0); break;
case 114: fn_801AB0F0(arg0); break;
case 10: case 121: fn_801AA414(arg0,7); break;
}
}

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AABD8(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_801AA414(void *, s32);
    extern const char lbl_803C2F90[];

    fn_801AA414(arg0, -1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFFE);
    fn_8000ECA8(lbl_803C2F90 + 0x24D);
}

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

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AAC28(void *arg0)
{
  s32 fn_8019F284(void *, s32);
  s32 fn_801C113C(void *);
  s8 *new_var6;
  void fn_801A9A14(void *, s32, s32);
  void *world = ((u8 *) lbl_8056FFBC) + 0x64;
  void *entry;
  void *p;
  void **ref;
  void *actor;
  void *cur;
  void *iw;
  void *jw;
  u32 i;
  u32 j;
  s32 found;
  s32 check;
  u32 mask = 0xf10f7fff;
  actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
  if (actor)
  {
    switch (M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3b4))
    {
      case 0:

      case 3:
        fn_801AA14C(arg0);
        fn_801A9764(arg0, actor);
        check = fn_801C113C(actor) == 0;
        if (!check)
      {
        iw = arg0;
        for (i = 0; i < 99; i++)
        {
          p = M2C_FIELD(iw, void **, 0x378);
          if (p)
          {
            entry = (void *) fn_8019F284(((u8 *) lbl_8056FFBC) + 0x64, M2C_FIELD(p, s32 *, 0xd8));
            if (entry)
            {
              found = 0;
              if (M2C_FIELD(arg0, s32 *, 0x4c))
              {
                ref = M2C_FIELD(lbl_8056FFBC, void ***, 0xd40);
                if ((ref) ? (*ref) : (0))
                {
                  p = (ref) ? (*ref) : (0);
                  if ((M2C_FIELD(p, u32 *, 0x90)) == (M2C_FIELD(entry, u32 *, 0x90)))
                  {
                    found = 1;
                  }
                }
              }
              if (!found)
              {
                new_var6 = entry;
                jw = arg0;
                for (j = 0; j < 99; j++)
                {
                  p = M2C_FIELD(((u8 *) jw), void **, 0x50);
                  if (p)
                  {
                    void *q = (void *) fn_8019F284(((u8 *) lbl_8056FFBC) + 0x64, M2C_FIELD(p, s32 *, 0xd8));
                    if ((M2C_FIELD(q, u32 *, 0x90)) == (*((u32 *) (new_var6 + 0x90))))
                    {
                      found = 1;
                      break;
                    }
                  }
                  jw = ((u8 *) jw) + 4;
                }

              }
              if (found)
              {
                M2C_FIELD(M2C_FIELD(iw, void **, 0x378), u32 *, 0x18) |= 0x0ef08000;
              }
              else
              {
                M2C_FIELD(M2C_FIELD(iw, void **, 0x378), u32 *, 0x18) &= mask;
              }
            }
          }
          iw = ((u8 *) iw) + 4;
        }

      }
        break;

      case 1:
        fn_801AA2C8(arg0);
        break;

      case 2:
      {
        void *child = M2C_FIELD(arg0, void **, 0x69c);
        if (child)
        {
          ref = M2C_FIELD(world, void ***, 0xcdc);
          if (ref) cur = *ref; else cur = 0;
          if (((void *) fn_8019F284(world, M2C_FIELD(child, s32 *, 0xd8))) == cur)
          {
            goto done;
          }
        }
        ref = M2C_FIELD(lbl_8056FFBC, void ***, 0xd40);
        fn_801A9A14(arg0, (s32) ((ref) ? (*ref) : (0)), 8);
        done:
        fn_801AA14C(arg0);

        break;
      }

    }

  }
}
#pragma opt_loop_invariants reset

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AAE50(void *arg0) {
    void fn_801AA414(void *, s32);
    s32 fn_801C113C(void *);
    extern void *lbl_8056FFBC;
    void *temp;
    s32 i;
    s32 state;
    s32 check;

    fn_801AA414(arg0, 4);
    temp = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp != NULL) {
        state = M2C_FIELD(temp, s32 *, 0x3B4);
        if (state == 0 || state == 3) {
            check = fn_801C113C(temp) == 0;
            if (!check) {
                for (i = 0; i < 99; i++) {
                    if (((void **) arg0)[i + 0xDE] != NULL) {
                        M2C_FIELD(((void **) arg0)[i + 0xDE], s32 *, 0x18) &= 0xF10F7FFF;
                    }
                }
            }
        }
    }
}

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AAF1C(void *arg0) {
    extern void *lbl_8056FFBC;
    void fn_801AA414(void *, s32);
    void fn_801A9A14(void *, s32, s32);
    M2C_UNK fn_801AA2C8(void *);
    void *obj;
    void *entry;
    s32 offset;
    u32 i;
    s32 state;

    if (M2C_FIELD(arg0, s32 *, 4) & 1) {
        obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        if (obj != NULL) {
            state = M2C_FIELD(obj, s32 *, 0x3B4);
            switch (state) {
            case 0:
            case 3:
                fn_801AA414(arg0, -1);
                fn_801A9A14(arg0, (s32) obj, 0);
                break;
            case 1:
                fn_801AA2C8(arg0);
                break;
            case 2:
                fn_801AA414(arg0, -1);
                fn_801A9A14(arg0, (s32) obj, 8);
                if (!(M2C_FIELD(obj, s32 *, 0xA4) & 0x40000000)) {
                    i = 0;
                    offset = 0;
                    for (; i < M2C_FIELD(M2C_FIELD(obj, void **, 0x8C), u32 *, 0xB4C); offset += 4, i++) {
                        entry = (void *) M2C_FIELD((u8 *) M2C_FIELD(obj, void **, 0x8C) + offset, s32 *, 0xB50);
                        if (entry != obj) {
                            fn_801A9A14(arg0, (s32) entry, 4);
                        }
                    }
                }
                break;
            }
        }
    }
}

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AB02C(void) {
    M2C_UNK fn_801AA2C8();
    fn_801AA2C8();
}

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AB030(void *arg0) {
    void fn_801A9A14(void *, s32, s32);
    extern void *lbl_8056FF88;
    void *mgr;
    void *obj;
    void *owner;
    void *result;
    void *child;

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
    if (result != NULL) {
        if (M2C_FIELD(arg0, void **, 0x508) == NULL) {
            fn_801A9A14(arg0, (s32) result, 6);
        }
        child = M2C_FIELD(arg0, void **, 0x508);
        if (child != NULL && result != NULL) {
            M2C_FIELD(child, s32 *, 0xD8) = M2C_FIELD(result, s32 *, 0x90);
        }
    }
}

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AB0F0(void *arg0) {
    void fn_801A9A14(void *, s32, s32);
    M2C_UNK fn_801AA2C8(void *);
    void fn_801AA21C(void *);
    void fn_801AA14C(void *);
    extern void *lbl_8056FFBC;
    s32 *p;
    s32 v;

    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 1);
    fn_801A9A14(arg0, M2C_FIELD(lbl_8056FFBC, s32 *, 0x68), 0);
    fn_801AA2C8(arg0);
    p = M2C_FIELD(lbl_8056FFBC, s32 **, 0xD40);
    if (p != NULL) {
        v = *p;
    } else {
        v = 0;
    }
    fn_801A9A14(arg0, v, 8);
    fn_801AA21C(arg0);
    fn_801AA14C(arg0);
}

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void *fn_801AB174(void *arg0, s32 arg1) {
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

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AB1DC(s32 arg0, s32 arg1) {
    void *fn_801AB174(void *, s32);
    fn_801AB174((void *) (arg0 - 0x34), arg1);
}

#pragma cplusplus off

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset
void fn_801AB1E4(s32 arg0, u32 arg1) {
    void fn_801AAAB8(void *, u32);
    fn_801AAAB8((void *)(arg0 - 0x34), arg1);
}

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus on

#pragma push
#pragma auto_inline off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
#pragma auto_inline off
#pragma opt_register_coloring off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma push
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma scheduling on
#pragma cplusplus off

#pragma cplusplus reset

#pragma scheduling reset
#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer on
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma scheduling 604
#pragma opt_lifetimes off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_common_subs off
#pragma opt_strength_reduction off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_common_subs off

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma push
#pragma scheduling 750
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_lifetimes off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

#pragma opt_strength_reduction off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer on

#pragma dont_inline on
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset

#pragma cplusplus on

#pragma cplusplus on
#pragma opt_lifetimes off

#pragma opt_lifetimes reset
#pragma push
#pragma opt_lifetimes off

#pragma pop
#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma dont_inline on
#pragma push
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma always_inline on

#define SEEKW801B4C0C(w, obj, src) { (w).v = fn_803AD5E0((src), 0); M2C_FIELD(obj, Word801CE *, 0x14).i.lo = (w).i.lo; M2C_FIELD(obj, Word801CE *, 0x14).i.hi = (w).i.hi; }

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma dont_inline off
#pragma scheduling 750
#pragma cplusplus off

#pragma cplusplus reset

#pragma scheduling reset
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma global_optimizer on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation on
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer on
#pragma opt_common_subs off
#pragma opt_propagation on
#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma dont_inline on
#pragma cplusplus reset
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma inline_depth 8

#pragma dont_inline reset
#pragma inline_depth reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma global_optimizer reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma scheduling on
#pragma opt_propagation off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma opt_strength_reduction off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma push
#pragma optimization_level 3
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus on

#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on

#pragma push
#pragma dont_inline on
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma opt_common_subs off

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma global_optimizer reset

#pragma push
#pragma opt_dead_code off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_dead_code reset
#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma cplusplus on
#pragma dont_inline off

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma global_optimizer on
#pragma dont_inline off
#pragma opt_common_subs off
#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_common_subs reset
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_propagation off
#pragma cplusplus off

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
#pragma opt_propagation reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma cplusplus on

#pragma cplusplus reset
#pragma pop

#pragma cplusplus on

#pragma dont_inline off
#pragma auto_inline off
#pragma dont_inline off
#pragma auto_inline off
#pragma dont_inline off
#pragma auto_inline off

#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma opt_lifetimes off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_lifetimes reset

#pragma push
#pragma dont_inline off
#pragma cplusplus off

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
#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma global_optimizer off

#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus on
#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_lifetimes off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_lifetimes reset

#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_propagation off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma push
#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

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

#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset

#pragma global_optimizer reset
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma opt_strength_reduction off
#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma push
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma opt_propagation off

#pragma pop
#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_common_subs on
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma use_lmw_stmw on

#pragma use_lmw_stmw on
#pragma cplusplus on

#pragma push
#pragma opt_lifetimes off

#pragma pop

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma opt_propagation off
#pragma opt_lifetimes off

#pragma opt_lifetimes on

#pragma push
#pragma cplusplus on

#pragma push
#pragma cplusplus on
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_lifetimes on

#pragma opt_lifetimes reset
#pragma opt_strength_reduction reset
#pragma global_optimizer reset
#pragma cplusplus reset
#pragma pop
#pragma cplusplus reset

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
#pragma opt_propagation reset
#pragma push
#pragma opt_lifetimes off
#pragma always_inline on

#pragma pop
#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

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

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma peephole reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma push
#pragma dont_inline on

#pragma pop

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
#pragma cplusplus off

#pragma cplusplus reset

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

#pragma cplusplus off
#pragma pop
#pragma cplusplus off

#pragma push
#pragma cplusplus on

#pragma pop

#pragma pop

#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on
#pragma dont_inline reset
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma global_optimizer reset

#pragma cplusplus on
#pragma optimization_level 0

#pragma optimization_level reset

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

#pragma dont_inline off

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

#pragma use_lmw_stmw reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma cplusplus on
#pragma cplusplus reset

#pragma push
#pragma cplusplus off
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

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

#pragma cplusplus off
#pragma cplusplus off
#pragma push
#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma global_optimizer reset

#pragma opt_common_subs off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_common_subs reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw off
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw on
#pragma cplusplus off

#pragma cplusplus reset

#pragma use_lmw_stmw reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_propagation off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_propagation reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_aliasing on

#pragma dont_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_aliasing reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma auto_inline off
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer reset
#pragma auto_inline reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma pop
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_lifetimes reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma cplusplus off

#pragma cplusplus reset

#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma cplusplus on

#pragma cplusplus reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma optimization_level 2
#pragma cplusplus off

#pragma cplusplus reset

#pragma optimization_level reset
#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline on

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma push
#pragma dont_inline on
#pragma cplusplus off

#pragma cplusplus reset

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

#pragma pop
#pragma dont_inline off

#pragma cplusplus off
#pragma opt_lifetimes off
#pragma cplusplus on
#pragma cplusplus reset
#pragma opt_lifetimes reset
#pragma scheduling reset

#pragma global_optimizer reset
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus reset

#pragma pop

#pragma cplusplus off

#pragma cplusplus reset

#pragma dont_inline off
#pragma global_optimizer off
#pragma cplusplus off

#pragma cplusplus reset

#pragma cplusplus on
#pragma cplusplus reset
 #pragma global_optimizer reset

#pragma cplusplus on

#pragma cplusplus reset

#pragma cplusplus on

#pragma opt_common_subs off

#pragma opt_common_subs reset
#pragma cplusplus reset

extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80406718[20] = {
    0, 0, &fn_801AB174, &fn_803ABC60,
    &fn_803ABC64, &fn_801A9494, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801A9444, 0, 0,
    &fn_801AB1DC, &fn_8019A3D0, &fn_801AB1E4, &fn_801AAAB8
};  /* 0x80406718 size 0x50 */


#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
const char lbl_803C2F90[632] = 
    "[SLG][UnitCursor] Initialized.\0"
    "[SLG][UnitCursor] Released.\0"
    "[SLG][ERR][UnitCursor] m_uEnableFlyNum is overflow(%d).\0"
    "[SLG][LOG][UnitCursor] CursorEnableFly new.(index=%d, Num=%d).\0"
    "[SLG][LOG][UnitCursor] CursorCoopMy new.\0"
    "[SLG][LOG][UnitCursor] CursorCoopTarget new.\0"
    "[SLG][ERR][UnitCursor] m_uInvolNum is overflow(%d).\0"
    "[SLG][LOG][UnitCursor] CursorInvol new.(Num=%d).\0"
    "[SLG][ERR][UnitCursor] m_uInvolCoopNum is overflow(%d).\0"
    "[SLG][LOG][UnitCursor] CursorInvolCoop new.(Num=%d).\0"
    "[SLG][LOG][UnitCursor] CursorInfoBossParts new.(index=%d, Num=%d).\0"
    "[SLG][UnitCursor] _newCursor() nType error.(%d)\0"
    "[SLG][UnitCursor] EndUnitTurn() called\0\0\0\0";
#pragma pop

#pragma push
#pragma cplusplus off
void *lbl_8056FFE8 = 0;
#pragma pop
