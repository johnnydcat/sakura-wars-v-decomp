/* Functions from 0x801836DC to 0x801D1B10, found by decomp-toolkit. */
#pragma function_align 4
#include "common.h"
typedef union Word801CE { s64 v; struct { s32 hi, lo; } i; } Word801CE;
typedef struct Pose801CE { f32 x, y, z, w; s32 flag; } Pose801CE;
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
static inline u32 Swap32_85888(u32 x) { return ((x >> 8) & 0xFF00) | (x >> 24) | (((x << 8) & 0xFF0000) | (x << 24)); }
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
extern u8 lbl_80405F50[];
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
static inline u8 *ScriptElem855E0(u32 index, void *obj) { return (u8 *) M2C_FIELD(obj, u8 **, 0x40) + index; }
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
static inline s32 SoundRequest_Type(void *p, s32 id, s32 kind) { s32 fn_801A1444(void *,s32); if(kind>=0) return kind; return fn_801A1444(p,id); }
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
static inline BOOL Actor_IsOne(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(void *p) { s32 fn_801C113C(); return fn_801C113C(p)==0; }
s32 fn_801B2D10(void *, s32);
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
static inline void *Actor_LinkedObject(void *p) {
    void *q;
    q = M2C_FIELD(p, void **, 0x1BC);
    if (M2C_FIELD(q, u8 *, 8)) return M2C_FIELD(q, void **, 0);
    return NULL;
}
M2C_UNK fn_80362BB0();

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;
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

typedef struct Big72 {
    u32 w[18];
} Big72;
typedef struct DrawQuad { u32 words[16]; } DrawQuad;

extern const DrawQuad lbl_803C4DF0;
M2C_UNK fn_801BC0DC(void *);
M2C_UNK fn_8036AF3C(s32, f32);
M2C_UNK fn_8036AF68(s32, f32);
M2C_UNK fn_8036B39C(void *, f32);

M2C_UNK fn_803ABC60();
M2C_UNK fn_801BFC14(s32);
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
struct V4 {
    f32 x, y, z, w;
};
struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);
static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }
static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }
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
extern "C" M2C_UNK fn_801C8D28(void *);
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
    virtual s32 v31(); virtual void v32(); virtual s32 v33(); virtual void v34();
    virtual s32 v35(s32, s32); virtual void v36(); virtual s32 v37(s32, s32, s32); virtual s32 v38(s32, s32, s32);
    virtual s32 v39(); virtual void v40(); virtual void *v41();
    virtual void v42();
    virtual s32 v43(void *arg); virtual void v44(s32, s32, s32);
    virtual void v45(s32 arg);
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual s32 v51(void *arg);
    virtual s32 v52(void *arg); virtual s32 v53(void *arg); virtual s32 v54(void *arg);
};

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

extern "C" { static inline void Actor_v44(void *p, s32 a, s32 b, s32 c) { ((ActorVt *) p)->v44(a, b, c); }
static inline void Actor_v50(void *p) { ((ActorVt *) p)->v50(); }
static inline void Actor_v45(void *p, s32 arg) { ((ActorVt *) p)->v45(arg); }
static inline s32 Actor_v20(void *p) { return ((ActorVt *)p)->v20(); }
static inline void Actor_v19(void *p) { ((ActorVt *)p)->v19(); } }
extern "C" { static inline void Actor_v18(void *p, s32 arg) { ((ActorVt *) p)->v18(arg); } }
extern "C" { static inline s32 Actor_v39(void *p) { return ((ActorVt *) p)->v39(); } }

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
extern "C" M2C_UNK fn_801C8D28(void *);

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
    if (!InRange(state, 0, 2)) {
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

#pragma global_optimizer off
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
    if (!mgr) goto fail;

    arg2 = fn_8000D760(0x18);
    if (arg2) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(arg2, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)arg2 + 4, parent);
        M2C_FIELD(arg2, void **, 0) = lbl_80404780;
        M2C_FIELD(arg2, void **, 4) = lbl_80404780 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x80) = fn_800A4098(mgr, arg2))) goto fail;

    arg2 = fn_8000D760(0x18);
    if (arg2) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(arg2, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)arg2 + 4, parent);
        M2C_FIELD(arg2, void **, 0) = lbl_80404D58;
        M2C_FIELD(arg2, void **, 4) = lbl_80404D58 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x84) = fn_800A4098(mgr, arg2))) goto fail;

    arg2 = fn_8000D760(0x18);
    if (arg2) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(arg2, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)arg2 + 4, parent);
        M2C_FIELD(arg2, void **, 0) = lbl_80403CB8;
        M2C_FIELD(arg2, void **, 4) = lbl_80403CB8 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x88) = fn_800A4098(mgr, arg2))) goto fail;

    arg2 = fn_8000D760(0x18);
    if (arg2) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(arg2, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)arg2 + 4, parent);
        M2C_FIELD(arg2, void **, 0) = lbl_80404270;
        M2C_FIELD(arg2, void **, 4) = lbl_80404270 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x8C) = fn_800A4098(mgr, arg2))) goto fail;

    arg2 = fn_8000D760(0x18);
    if (arg2) {
        parent = (s32)arg0; if (arg0) parent = (s32)arg0 + 0x34;
        M2C_FIELD(arg2, void **, 0) = lbl_803E7620;
        fn_8019A248((s32)arg2 + 4, parent);
        M2C_FIELD(arg2, void **, 0) = lbl_80403F68;
        M2C_FIELD(arg2, void **, 4) = lbl_80403F68 + 0x14;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x90) = fn_800A4098(mgr, arg2))) goto fail;

    if (mgr) M2C_FIELD(mgr, void **, 0x40) = (void *)fn_80184C34;
    fn_8000ECA8(lbl_803C1FE0);
    return arg0;
fail:
    fn_8000ED4C((char *)lbl_803C1FE0 + 0x1A);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return arg0;
}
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

#pragma global_optimizer off
void fn_80184408(void *arg0, u32 arg1) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68, lbl_8056FF6C;
    void fn_80184BB8(void *);
    void *p;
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
    case 9:
        p=M2C_FIELD(lbl_8056FFBC,void**,0x68);
        if (!p) break;
        if (M2C_FIELD(p,u32*,0xAC)&0x20) {
            if (!(M2C_FIELD(p,u32*,0xAC)&0x100)) break;
        }
       
            M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=8;
        break;
    case 14:
        if (lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x2A8)=0;
        break;
    case 15: M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x20; break;
    case 21: M2C_FIELD(lbl_8056FFBC,u32*,0x18)|=0x100; break;
    }
}
#pragma global_optimizer reset
void fn_80184590(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
 void *fn_8000D760(s32);
 void *fn_800C51D0(void *);
 void *fn_8000FBB0(s32);
 void fn_800C7B58(void *,void *,s32,s32);
 s32 fn_80184C40(void *,s32);
 void fn_8019AA9C(void *);
 char *fn_801CD0D8(u32);
 void fn_8021C474(s32,s32,s32);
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
 fn_8021C474((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x58),void**,0x7C)+0xA0,(s32)fn_801CD0D8(M2C_FIELD(lbl_8056FF68,u32*,0)),31);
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
    void fn_8021C474(s32, s32, s32);
    extern void *lbl_8056FFBC;

    fn_8021C474((s32) lbl_8056FFBC + 0x1C, arg1, 0x20);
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
    M2C_UNK fn_8018609C();
    extern const char lbl_803C20B8[];

    fn_8018609C(arg0);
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
    u32 index;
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
                offset = (M2C_FIELD(lbl_8056FF68, u32 *, (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 0xB0) * 4) & 0xF) * 0x28;
                elem = (u8 *) M2C_FIELD(obj, u8 **, 0x40) + offset;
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
    M2C_UNK fn_8018609C();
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
    fn_8018609C(arg0);
    return 0;
}

#pragma scheduling 750
M2C_UNK fn_8018609C(s32 arg0) {
 void fn_801867F0(void*);
 M2C_UNK fn_8000D82C(void*);
 M2C_UNK fn_8000D810(void*);
 void fn_80187B08(void*);
 M2C_UNK fn_8037D0E8(void*,s32);
 u32 i;
 void *p;
 fn_801867F0((void*)arg0);
 p=M2C_FIELD((void*)arg0,void**,0x54);
 if(p) {fn_8000D82C(p);M2C_FIELD((void*)arg0,void**,0x54)=0;}
 p=M2C_FIELD((void*)arg0,void**,0x58);
 if(p) {fn_8000D82C(p);M2C_FIELD((void*)arg0,void**,0x58)=0;}
 p=M2C_FIELD((void*)arg0,void**,0x60);
 if(p) {
  if(p) ((void(*)(void*,s32))(*(void***)((u8*)p+4))[2])(p,1);
  M2C_FIELD((void*)arg0,void**,0x60)=0;
 }
 M2C_FIELD((void*)arg0,s32*,0x5c)=0;
 p=M2C_FIELD(M2C_FIELD((void*)arg0,void**,0x48),void**,0);
 if(p) {
  if(p) ((void(*)(void*,s32))(*(void***)((u8*)p+0x10))[2])(p,1);
  M2C_FIELD(M2C_FIELD((void*)arg0,void**,0x48),void**,0)=0;
 }
 if(M2C_FIELD((void*)arg0,void***,0x84)) {
  for(i=0;i<M2C_FIELD((void*)arg0,u32*,0x80);i++) {
   p=M2C_FIELD((void*)arg0,void***,0x84)[i];
   if(p) {fn_8000D810(p);M2C_FIELD((void*)arg0,void***,0x84)[i]=0;}
  }
  p=M2C_FIELD((void*)arg0,void**,0x84);
  if(p) {fn_8000D82C(p);M2C_FIELD((void*)arg0,void**,0x84)=0;}
  M2C_FIELD((void*)arg0,u32*,0x80)=0;
 }
 if(M2C_FIELD((void*)arg0,void***,0xd4)) {
  for(i=0;i<M2C_FIELD((void*)arg0,u32*,0xd0);i++) {
   p=M2C_FIELD((void*)arg0,void***,0xd4)[i];
   if(p) {((void(*)(void*))(*(void***)((u8*)p+0x10))[5])(p);M2C_FIELD((void*)arg0,void***,0xd4)[i]=0;}
  }
  p=M2C_FIELD((void*)arg0,void**,0xd4);
  if(p) {fn_8000D82C(p);M2C_FIELD((void*)arg0,void**,0xd4)=0;}
  M2C_FIELD((void*)arg0,u32*,0xd0)=0;
 }
 p=M2C_FIELD((void*)arg0,void**,0xd8);
 if(p) {fn_80187B08(p);M2C_FIELD((void*)arg0,void**,0xd8)=0;}
 if(M2C_FIELD((void*)arg0,void***,0xe0)) {
  for(i=0;i<M2C_FIELD((void*)arg0,u32*,0xdc);i++) {
   p=M2C_FIELD((void*)arg0,void***,0xe0)[i];
   if(p) {
    if(p) ((void(*)(void*,s32))(*(void***)p)[2])(p,1);
    M2C_FIELD((void*)arg0,void***,0xe0)[i]=0;
   }
  }
  p=M2C_FIELD((void*)arg0,void**,0xe0);
  if(p) {fn_8000D82C(p);M2C_FIELD((void*)arg0,void**,0xe0)=0;}
 }
 p=M2C_FIELD((void*)arg0,void**,0xe4);
 if(p) {fn_8037D0E8(p,0);M2C_FIELD((void*)arg0,void**,0xe4)=0;}
 M2C_FIELD((void*)arg0,s32*,0xdc)=0;
 if(M2C_FIELD((void*)arg0,void***,0xf0)) {
  for(i=0;i<M2C_FIELD((void*)arg0,u32*,0xec);i++) {
   p=M2C_FIELD((void*)arg0,void***,0xf0)[i];
   if(p) {((void(*)(void*))(*(void***)((u8*)p+0x10))[13])(p);M2C_FIELD((void*)arg0,void***,0xf0)[i]=0;}
  }
  p=M2C_FIELD((void*)arg0,void**,0xf0);
  if(p) {fn_8000D82C(p);M2C_FIELD((void*)arg0,void**,0xf0)=0;}
 }
 M2C_FIELD((void*)arg0,s32*,0xe8)=0;
 M2C_FIELD((void*)arg0,s32*,0xec)=0;
 p=M2C_FIELD((void*)arg0,void**,0x6c);
 if(p) {fn_8037D0E8(p,0);M2C_FIELD((void*)arg0,void**,0x6c)=0;}
 M2C_FIELD((void*)arg0,u32*,4)&=0xDFFFFFFF;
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
 p=M2C_FIELD(lbl_8056FFBC,void **,0x50);
 p=(void *)(M2C_FIELD(arg0,u32 *,0x64)*16+(u32)p);
 M2C_FIELD(q,s32 *,0x90)=1;
 z2=M2C_FIELD(p,f32 *,0x9AC); y2=M2C_FIELD(p,f32 *,0x9A8); x2=M2C_FIELD(p,f32 *,0x9A4); w2=M2C_FIELD(p,f32 *,0x9B0);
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
        fn_8001A7F8((void *) M2C_FIELD(arg0, s32 *, 0xC4), var_f1);
        temp_r29_2 = (void *) lbl_805709A0;
        fn_80362BB0(temp_r29_2);
        M2C_FIELD(M2C_FIELD(temp_r29_2, void **, 0x120), u16 *, 0x42) = temp_r31 & 0xFFFF;
    }
}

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
    M2C_UNK fn_80187A18(void *, s32);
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
extern "C" M2C_UNK fn_80187A18(void *arg0, s32 arg1) {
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
 if(mode!=1 && mode!=2) {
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

#pragma exceptions on
void fn_801892E8(s32 arg0) {
    s32 v;

    v = arg0;
    fn_801BE33C(v);
}

#pragma optimization_level 0
void *fn_80189314(void *arg0) {
fn_801BE340(arg0);
return arg0;
}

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
    void *handle;
    u8 *table;
    s32 v;
    s32 r0;
    s32 r4v;

    a = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x64) = fn_801C113C(a);
    table = (u8 *) M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), void **, 0x20);
    M2C_FIELD(arg0, s32 *, 0x68) = M2C_FIELD(table + M2C_FIELD(M2C_FIELD(a, void **, 0x3D4), s32 *, 0x84) * 0x17C, s32 *, 0) != 0;
    handle = M2C_FIELD(M2C_FIELD(a, void **, 0x4BC), void **, 0x3C);
    p = fn_8000D760(0x7C);
    if (p != 0) {
        p = fn_800AF588(p, fn_800BE474(handle, 0), fn_800BE474(handle, 2));
    }
    M2C_FIELD(a, void **, 0x228) = p;
    while (fn_800B065C(M2C_FIELD(a, s32 *, 0x228)) == 0) {
        fn_80354900((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    p = (void *) fn_8001BB14(0x3C);
    if (p != 0) {
        p = fn_8001E1F0(p, fn_800BE474(handle, 1));
    }
    M2C_FIELD(a, void **, 0x234) = p;
    fn_8001FB40(M2C_FIELD(a, s32 *, 0x234), (s32) fn_800BE474(handle, 3), 0);
    while (fn_80020690(M2C_FIELD(a, s32 *, 0x234), (s32) fn_800BE474(handle, 1), 0) == 0) {
        fn_80354900((s64) ((*(u32 *) 0x800000F8 / 4) / 1000000));
    }
    fn_800B43DC(M2C_FIELD(a, void **, 0x21C), 8, M2C_FIELD(a, void **, 0x228));
    fn_800B4614(M2C_FIELD(a, void **, 0x21C), 8, M2C_FIELD(a, void **, 0x234));
    if ((M2C_FIELD(a, u32 *, 0xAC) & 0x20) == 0) {
        if (M2C_FIELD(lbl_8056FFBC, void **, 0x50) == 0) {
            v = 0;
        } else {
            v = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1F4);
        }
        M2C_FIELD(a, s32 *, 0xA0) += v;
        fn_801BFED8(a, 0);
    }
    fn_801CBE8C(a);
    if (lbl_80570010 != 0) {
        M2C_FIELD(lbl_80570010, u32 *, 0x58) |= 2;
    }
    ((void (*)(void *, s32)) (*(void ***) ((u8 *) a + 0x10))[18])(a, 0x49);
    v = fn_8019F8C0((u8 *) arg0 + 0x34);
    r0 = M2C_FIELD(M2C_FIELD(a, void **, 0x3D4), s32 *, 0x80);
    r4v = M2C_FIELD(M2C_FIELD(a, void **, 0x3D4), s32 *, 0x84);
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
    if ((M2C_FIELD(a, u32 *, 0xAC) & 0x20) == 0 && v == 6) {
        if ((r0 == 0 && r4v == 1) || (r0 == 1 && r4v == 0)) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0x2718, 3, 0);
        } else if ((r0 == 1 && r4v == 5) || (r0 == 5 && r4v == 1)) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0x2718, 4, 0);
        } else if ((r0 == 2 && r4v == 3) || (r0 == 3 && r4v == 2)) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0x2718, 0, 0);
        } else if ((r0 == 3 && r4v == 4) || (r0 == 4 && r4v == 3)) {
            M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0x2718, 1, 0);
        } else if (M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x240) == 0) {
            if ((r0 == 0 && r4v == 2) || (r0 == 2 && r4v == 0) || (r0 == 1 && r4v == 3) || (r0 == 3 && r4v == 1)) {
                M2C_FIELD(arg0, s32 *, 0x80) = (s32) fn_80189F14(arg0, 0xBBC, 5, 0);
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
extern "C" M2C_UNK fn_801BE14C(void *, s32, f32);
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

void fn_8018A458(void *arg0) {
    M2C_UNK fn_8018A680(void *);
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
extern "C" M2C_UNK fn_8018A680(void *arg0) {
    void *var_r30;
    void *temp_r28;
    s32 var_r29;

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
    s32 fn_801CD344(s32, s32);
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
    s32 fn_801C113C();
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    s32 fn_8039E1C8(s32);
    void fn_801B42C4(void *, s32, s32, s32, s32);
    void fn_8018D7CC(void *);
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

void fn_8018D578(void *arg0) {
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
void **list; u32 count; void *manager; void *resource; u32 i;
void *owner; void *actor; void *q; void *p; void *table; u32 index;
s32 mode,enabled,check; f32 scale,amount;
if(!(M2C_FIELD(arg0,u32*,0x48)&0x21)) {
q=lbl_8056FFBC;
p=lbl_8056FF88;
count=M2C_FIELD(q,u32*,0xbb0);
list=(void**)((u8*)q+0xbb4);
manager=p ? M2C_FIELD(p,void**,0x88):0;
if(manager) {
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
fn_801AF97C(manager,0);
for(i=0;i<count;list++,i++) {
actor=*list;
q=M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),void**,0x1bc);
if(M2C_FIELD(q,u8*,8)==0) p=0; else p=M2C_FIELD(q,void**,0);
if(p) scale=fn_80381588(M2C_FIELD(p,u32*,0x1c)>>16); else scale=lbl_805733A8;
mode=0; enabled=1;
check=fn_801CC084(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x94))==0;
if(check) {
check=fn_801C113C(M2C_FIELD(arg0,void**,0x4c))==1;
if(check) { mode=1; enabled=0; }
}
if(M2C_FIELD(arg0,s32*,0x7c)) enabled=0;
fn_801C128C(M2C_FIELD(arg0,void**,0x4c));
amount=fn_801AFD10((s32)manager,M2C_FIELD(arg0,void**,0x4c),actor,0,M2C_FIELD(arg0,s32*,0x60),1);
fn_801AF724((s32)manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x90),M2C_FIELD(actor,s32*,0x90),mode,enabled,scale,amount,lbl_805733A8);
if(!(M2C_FIELD(arg0,u32*,0x48)&0x81)) {
s32 id=M2C_FIELD(arg0,s32*,0x60);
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

#pragma cplusplus reset
#pragma global_optimizer off
void fn_8018D7CC(void *arg0) {
    void fn_801A2FA0(void*,s32);
    s32 fn_801A2CF0(void*,s32,s32,f32);
    f32 fn_8039E128(s32);
    extern void *lbl_8056FF88;
    extern const f32 lbl_805733AC,lbl_805733B0;
    s32 *selected;
    s32 *b;
    s32 *a;
    void *obj;
    u8 *data;
    s32 first,second;
    u32 mode;
    void *old;
    selected=NULL;
    obj=M2C_FIELD(arg0,void**,0x4C);
    data=M2C_FIELD(obj,u8**,0x238);
    if (!(M2C_FIELD(obj,u32*,0xAC)&4)) {
        mode=M2C_FIELD(arg0,u32*,0x60);
        if (mode==0) goto zero;
        if (mode==2) goto two;
        if (mode==4) goto four;
        goto chosen;
        zero: selected=(s32*)(data+0x554); goto chosen;
        two: first=1; second=2; goto choose;
        four: first=3; second=4;
        {
        choose:
            a=(s32*)(data+first*8+0x554);
            b=(s32*)(data+second*8+0x554);
            if (M2C_FIELD(a,s32*,0)>=0) {
                if (M2C_FIELD(b,s32*,0)>=0) {
                    if (((f32 (*)(f32))fn_8039E128)(lbl_805733AC)<lbl_805733B0) selected=a;
                    else a=b;
                    selected=a;
                } else selected=a;
            } else if (M2C_FIELD(b,s32*,0)>=0) selected=b;
        }
        chosen:
        if (selected) {
            old=M2C_FIELD(arg0,void**,0x80);
            if (old) fn_801A2FA0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,M2C_FIELD(old,s32*,0));
            fn_801A2CF0(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0xA8):0,M2C_FIELD(selected,s32*,0),0,M2C_FIELD(selected,f32*,4));
            M2C_FIELD(arg0,void**,0x80)=selected;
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
void *q; void *p; s32 value; s32 height;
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
q=M2C_FIELD(lbl_8056FFBC,void**,0x50); p=M2C_FIELD(arg0,void**,0x4C);
height=-M2C_FIELD(q,s16*,0x252);
M2C_FIELD(p,f32*,0x3DC)+=height;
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
s32 mode; f32 amount,scale; void **list; u32 count; s32 manager; void *resource; u32 i,index; void *owner,*actor,*p,*table,*source,*world,*mgr;
if(!(M2C_FIELD(arg0,u32*,0x48)&0x21)){
mgr=lbl_8056FF88;world=lbl_8056FFBC;
count=M2C_FIELD(world,u32*,0xBB0);list=(void**)((u8*)world+0xBB4);
if(mgr)manager=M2C_FIELD(mgr,s32*,0x88);else manager=0;
if(manager){
owner=M2C_FIELD(arg0,void**,0x4C);
if(!M2C_FIELD(owner,void**,0x21C))resource=0;
else{index=fn_801B2D10(owner,0x22);table=M2C_FIELD(owner,void**,0x21C);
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
M2C_UNK fn_801C8D28();
M2C_UNK fn_8039E270();
M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_8039E9C0(s32, s32, s32);

void fn_8018EE88(void) {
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
void fn_8018F0FC(void) {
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
 obj=M2C_FIELD(arg0,void**,0x80); if(obj) {
 delta2=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805733D8 : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); current2=M2C_FIELD(obj,f32*,0x4C);
 if(delta2+current2<((f32(*)(s32))fn_8036AF70)((s32)obj)-lbl_805733E8) {
 step=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805733D8 : M2C_FIELD(lbl_8056FFC8,f32*,0x50)); value=M2C_FIELD(M2C_FIELD(arg0,void**,0x80),f32*,0x4C); value+=step;
 } else value=((f32(*)(s32))fn_8036AF70)(M2C_FIELD(arg0,s32*,0x80))-lbl_805733E8;
 fn_8036AF3C(M2C_FIELD(arg0,s32*,0x80),value);
 }
 }
 elapsed=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805733D8 : M2C_FIELD(lbl_8056FFC8,f32*,0x50));
 M2C_FIELD(arg0,f32*,0x64)+=elapsed;
 }
}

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

void fn_80190DF4(void *arg0) {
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
    void *table;
    void *entry;
    u32 index;
    void *mgr;

    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733D8;
    if (Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C))) {
        p = fn_8000D760(0x150);
        if (p) p = fn_8036A790(p);
        M2C_FIELD(arg0, void **, 0x7C) = p;
        if (p) {
            p = M2C_FIELD(arg0, void **, 0x74);
            if (!M2C_FIELD(p, void **, 0x21C)) res = NULL;
            else {
                index = fn_801B2D10(p, 0x27);
                table = M2C_FIELD(p, void **, 0x21C);
                if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
                else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
                if (entry) {
                    if (M2C_FIELD(entry, u8 *, 8) == 0) res = NULL;
                    else res = M2C_FIELD(entry, void **, 0);
                } else res = NULL;
            }
            fn_8036AE90(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(res, s32 *, 0));
            fn_8036AEF4(M2C_FIELD(arg0, void **, 0x7C), M2C_FIELD(res, s32 *, 4));
            fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x7C), lbl_805733D8);
        }
        p = fn_8000D760(0x150);
        if (p) p = fn_8036A790(p);
        M2C_FIELD(arg0, void **, 0x80) = p;
        if (p) {
            p = M2C_FIELD(arg0, void **, 0x78);
            if (p) {
                if (!M2C_FIELD(p, void **, 0x21C)) res = NULL;
                else {
                    index = fn_801B2D10(p, 0x27);
                    table = M2C_FIELD(p, void **, 0x21C);
                    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
                    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
                    if (entry) {
                        if (M2C_FIELD(entry, u8 *, 8) == 0) res = NULL;
                        else res = M2C_FIELD(entry, void **, 0);
                    } else res = NULL;
                }
                fn_8036AE90(M2C_FIELD(arg0, void **, 0x80), M2C_FIELD(res, s32 *, 0));
                fn_8036AEF4(M2C_FIELD(arg0, void **, 0x80), M2C_FIELD(res, s32 *, 4));
                fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x80), lbl_805733D8);
            }
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u32 *, 0xB0) &= ~1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), u32 *, 0xB4) |= 2;
    if (M2C_FIELD(arg0, void **, 0x78)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0xB0) &= ~1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), u32 *, 0xB4) |= 2;
    }
    p = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(p, f32 *, 0xC4) = lbl_805733D8;
    M2C_FIELD(p, f32 *, 0xC0) = lbl_805733D8;
    M2C_FIELD(p, f32 *, 0xBC) = lbl_805733D8;
    M2C_FIELD(p, f32 *, 0xC8) = lbl_805733E8;
    p = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(p, s32 *, 0xF4) = 0;
    M2C_FIELD(p, s32 *, 0xF0) = 0;
    M2C_FIELD(p, s32 *, 0xEC) = 0;
    p = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
    p = M2C_FIELD(arg0, void **, 0x78);
    if (p) {
        M2C_FIELD(p, f32 *, 0xC4) = lbl_805733D8;
        M2C_FIELD(p, f32 *, 0xC0) = lbl_805733D8;
        M2C_FIELD(p, f32 *, 0xBC) = lbl_805733D8;
        M2C_FIELD(p, f32 *, 0xC8) = lbl_805733E8;
        p = M2C_FIELD(arg0, void **, 0x78);
        M2C_FIELD(p, s32 *, 0xF4) = 0;
        M2C_FIELD(p, s32 *, 0xF0) = 0;
        M2C_FIELD(p, s32 *, 0xEC) = 0;
        p = M2C_FIELD(arg0, void **, 0x78);
        M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
    }
    p = M2C_FIELD(arg0, void **, 0x74);
    if (M2C_FIELD(arg0, void **, 0x4C) != p) {
        fn_801A5B18(p, 0x1D, 0, 0, 1, lbl_805733D8);
    } else if ((p = M2C_FIELD(arg0, void **, 0x78)) != NULL) {
        fn_801A5B18(p, 0x1D, 0, 0, 1, lbl_805733D8);
    }
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x74), 0x26, 0, -1);
    if (M2C_FIELD(arg0, s32 *, 0x84)) {
        res = Actor_SubResource(M2C_FIELD(arg0, void **, 0x74), 0x48);
        p = M2C_FIELD(arg0, void **, 0x74);
        fn_801B38B0(p, res, 0x48, p);
        p = M2C_FIELD(arg0, void **, 0x74);
        if (!M2C_FIELD(p, void **, 0x21C)) res = NULL;
        else {
            index = fn_801B2D10(p, 0x48);
            table = M2C_FIELD(p, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) <= 1) res = NULL;
                else res = (u8 *)M2C_FIELD(entry, void **, 4) + 0xC;
            } else res = NULL;
        }
        p = M2C_FIELD(arg0, void **, 0x74);
        fn_801B38B0(p, res, 0x48, p);
    }
    if ((p = M2C_FIELD(arg0, void **, 0x78)) != NULL) {
        fn_801B1148((s32)p, 0x26, 0, -1);
    }
    mgr = lbl_8056FF88;
    fn_801AFCEC(mgr ? M2C_FIELD(mgr, void **, 0x88) : NULL);
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 0x11)) {
        s32 kind = Actor_IsOne(M2C_FIELD(arg0, void **, 0x4C)) ? 0x1B : 0x1A;
        mgr = lbl_8056FF88;
        fn_801A0C20(M2C_FIELD(mgr ? M2C_FIELD(mgr, void **, 0x9C) : NULL, s32 *, 0x48), kind, 0, 1, -1, lbl_805733D8);
    }
}

void fn_801912AC(void *arg0) {
    void fn_8019EE44(void *);
    void fn_801C12AC(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    ActorUpdateReturn fn_801C0CC0();
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    void fn_801C04AC(void *, s32, s32);
    M2C_UNK fn_801BFC14(s32);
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
 if (!(M2C_FIELD(arg0,u32*,4)&0x20000000)) {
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
 if (Actor_IsType1Or2(M2C_FIELD(arg0,void**,0x4C))) done=1;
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
}

#pragma cplusplus reset
void fn_80191700(s32 arg0) {
#pragma cplusplus reset
#pragma global_optimizer reset
    M2C_UNK fn_800F40EC(s32);
    fn_800F40EC(arg0 - 0x34);
}

void *fn_80191708(void *arg0) {
    M2C_UNK fn_801BE204();
    s32 fn_801CD344(s32, s32);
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
    if (fn_801CD344(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x21C), 2) == 0) {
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

#pragma push
#pragma cplusplus reset
#pragma global_optimizer off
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
 s32 actorId;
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
 s32 id=*value;
 item=items;
 for(k=0;k<count;k++,item++) {actorId=M2C_FIELD(*item,s32*,0x94); if(actorId==id) hits++;}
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

void fn_80192BB0(s32 arg0) {
    M2C_UNK fn_8011D900(s32);
    fn_8011D900(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" void *fn_80192BB8(void *arg0) {
    extern u8 lbl_80405854[];
    extern s32 lbl_8056FF48;
    extern f32 lbl_80573420;
    u8 *vtbl;
    s32 zero;
    void *obj;
    ActorVt *child;

    fn_801BE204(arg0);
    vtbl = lbl_80405854;
    zero = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = vtbl;
    M2C_FIELD(arg0, u8 **, 0x34) = vtbl + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x59525344;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    lbl_8056FF48 = (s32) arg0;
    M2C_FIELD(arg0, s32 *, 0x60) = zero;
    M2C_FIELD(arg0, s32 *, 0x64) = zero;
    M2C_FIELD(arg0, s32 *, 0x68) = zero;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_80573420;
    M2C_FIELD(arg0, s32 *, 0x6C) = zero;
    fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 2, 0, -1);
    Actor_fn_801B3A84(M2C_FIELD(arg0, void **, 0x4C), 0x283C);
    obj = M2C_FIELD(arg0, void **, 0x4C);
    child = M2C_FIELD(obj, ActorVt **, 0x468);
    if (child != 0) {
        child->v11();
        M2C_FIELD(obj, s32 *, 0x468) = zero;
    }
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x43);
    return arg0;
}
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
M2C_UNK fn_801C8D28(void *);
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
    extern struct { u8 primary[0x38]; u8 secondary[0x20]; } lbl_804058A8;
    extern f32 lbl_80573438;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, void **, 0x10) = &lbl_804058A8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804058A8.secondary;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E544445;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, f32 *, 0x64) = lbl_80573438;
    ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x56);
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
        value = M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0;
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
    extern f32 lbl_80573440;
    extern void *lbl_8056FFBC;
    void *obj;
    s32 val;

    fn_801BE204(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80405958;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80405958 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x54435246;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x68) = lbl_80573440;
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
    M2C_UNK fn_801BFC14(s32);
    s32 fn_801C113C();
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
            temp = fn_801C113C(M2C_FIELD(arg0, s32 *, 0x4C)) == 1;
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
    M2C_UNK fn_801BFC14(s32);
    s32 fn_801C113C();
    s32 var_r0;
    void *temp_r4;
    s32 temp;

    fn_803ABC60();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && fn_801B3688(M2C_FIELD(arg0, s32 *, 0x4C), 0x14) != 0) {
        temp = fn_801C113C(M2C_FIELD(arg0, s32 *, 0x4C)) == 1;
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
 u8 *slot;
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
 slot=(u8*)arg0+arg1*4;
 if(M2C_FIELD(slot,ActorVt**,0x6C)) { M2C_FIELD(slot,ActorVt**,0x6C)->v11(); M2C_FIELD(slot,void**,0x6C)=0; }
 obj=fn_8001787C(0x4C);
 if(obj) obj=fn_8014796C(obj,arg0);
 M2C_FIELD(slot,void**,0x6C)=obj;
 if(!M2C_FIELD(manager,s32**,0x4C)||!M2C_FIELD(manager,s32*,0x50)) value=0;
 else value=*M2C_FIELD(manager,s32**,0x4C);
 fn_80147AE4(M2C_FIELD(slot,void**,0x6C),value,kind,0);
 M2C_FIELD(M2C_FIELD(slot,void**,0x6C),u32*,0x18)&=0xF10F7FFF;
 switch(arg1) {
 case 0:
 obj=M2C_FIELD(arg0,void**,0x68); fn_801C8D28(obj);
 fn_8039E270((u8*)M2C_FIELD(M2C_FIELD(slot,void**,0x6C),void**,0x34)+0x10,(s32)((u8*)obj+0x150)); break;
 case 1:
 obj=M2C_FIELD(arg0,void**,0x4C); fn_801C8D28(obj);
 fn_8039E270((u8*)M2C_FIELD(M2C_FIELD(slot,void**,0x6C),void**,0x34)+0x10,(s32)((u8*)obj+0x150));
 fn_8001AEA4(M2C_FIELD(M2C_FIELD(slot,void**,0x6C),void**,0x34),M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x1A8)); break;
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
void *fn_80195D74(void *arg0,s32 arg1,s32 arg2,s32 arg3,u32 arg4) {
void fn_8037E2BC(void*); void fn_8037E458(void*,void*,u32);
void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
f32 fn_8039DF18(f32); void fn_801CBC9C(void*,const void*);
void *fn_801B3700(void*,void*,s32,s32); void fn_801B3040(void*,s32,s32);
extern u8 lbl_80405B10[];
extern const f32 lbl_80573470,lbl_80573474,lbl_80573478,lbl_8057347C,lbl_80573480;
u8 points[4][0x58];
struct V4 delta;
f32 scale,extra,y;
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
fn_8037ED84(points[1],M2C_FIELD(arg0,f32*,0x8C)*scale,delta.x*scale+M2C_FIELD(actor,f32*,0xBC),(delta.y*scale+M2C_FIELD(actor,f32*,0xC0))+extra,delta.z*scale+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
y=delta.y;extra=lbl_80573470;scale=lbl_8057347C;
if(y>=extra)extra=lbl_80573478*fn_8039DF18(y);
fn_8037ED84(points[2],M2C_FIELD(arg0,f32*,0x8C)*scale,delta.x*scale+M2C_FIELD(actor,f32*,0xBC),(delta.y*scale+M2C_FIELD(actor,f32*,0xC0))+extra,delta.z*scale+M2C_FIELD(actor,f32*,0xC4),lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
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
    M2C_UNK fn_801BFC14(s32);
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

void fn_801963B4(s32 arg0) {
    M2C_UNK fn_801258A8(s32);
    fn_801258A8(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80196AF4(void *,s32);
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
if(!(M2C_FIELD(arg0,u32*,4)&0x20000000)){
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
if(type==1)goto special;goto after;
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

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" void fn_801974BC(void *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void fn_801977C8(void);
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    void fn_801B8538(s32);
    M2C_UNK fn_801C8D28(void *);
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
    }
    M2C_FIELD(arg0, void **, 0x68) = NULL;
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

void fn_80197718(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    if (arg1 == 0x1E) {
        M2C_FIELD(arg0, s32 *, 0x60) = 1;
        fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2A94);
    }
}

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

void fn_801977C8(void) {
    extern void *lbl_8056FFBC;
    u32 n;
    void **list;
    u32 i;

    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
    for (i = 0; i < n; i++) {
        M2C_FIELD(list[i], u32 *, 0xA4) &= ~0x01000000;
    }
}

void fn_801978C4(s32 arg0) {
    M2C_UNK fn_800F5A4C(s32);
    fn_800F5A4C(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" void fn_80198684(void *, s32, void *, s32);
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

extern "C" M2C_UNK fn_8019862C(void *arg0) {
    fn_803ABC68(arg0);
}

#pragma cplusplus reset

void fn_80198684(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, void *, s32, s32);
    void fn_801B3040(void *, s32, s32);
    M2C_UNK fn_8036AFF0(void *, void *, s32);
    M2C_UNK fn_8039E414(void *, void *);
    extern s32 lbl_8056FF50;
    s32 var;
    f32 sp8[12];
    void *entry;
    void *table;
    void *p;
    void *child;
    u32 index;
    s32 id;
    s32 type;
    void *temp;

    temp = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xF0));
    if (temp == NULL) {
        return;
    }
    type = M2C_FIELD(temp, s32 *, 0x94);
    if (type == 6) {
        return;
    }
    if (type == 0xC356) {
        goto done;
    }
    id = M2C_FIELD(lbl_8056FF50, s32 *, 0x60) != 0 ? 0xD : 0xB;
    if (M2C_FIELD(temp, void **, 0x21C) == NULL) {
        var = 0;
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
                var = 0;
            } else {
                var = M2C_FIELD(entry, s32 *, 4);
            }
        } else {
            var = 0;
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
    p = fn_801B3700(temp, (void *) var, -1, 0);
    if (p == NULL) {
        return;
    }
    fn_801B3040(p, M2C_FIELD(temp, s32 *, 0x90), arg3);
    fn_8039E270((u8 *) p + 0x114, (s32) sp8);
    M2C_FIELD(p, u32 *, 0xE8) |= 3;
done:
    ;
}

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
    M2C_FIELD(obj, s32 *, 0xB0) = M2C_FIELD(obj, s32 *, 0xB0) | 0x08000000;
    obj = M2C_FIELD(arg0, ActorVt **, 0x4C);
    kind = M2C_FIELD(obj, s32 *, 0x3FC);
    if ((kind >= 0xE && kind <= 0x11) || kind == 0x13 || kind == 0x18) {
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

void fn_80199EFC(s32 arg0) {
    M2C_UNK fn_800F3208(s32);
    fn_800F3208(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" s32 fn_800B4718(void *);
extern "C" M2C_UNK fn_801A64EC(void *, s32);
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

void fn_8019A0C4(void *arg0) {
    M2C_UNK fn_801C123C(void *);
    M2C_UNK fn_801BE2D0();

    fn_801C123C(M2C_FIELD(arg0, void **, 0x4C));
    fn_801BE2D0(arg0);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801C19FC(s32);
extern "C" void fn_801B8538(s32);
extern "C" void fn_801B7C8C(s32);
extern "C" void fn_8019A0FC(void *arg0) {
    fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x22);
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v22();
    fn_801B8538(M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v42();
    fn_801B7C8C(M2C_FIELD(arg0, s32 *, 0x4C));
}
#pragma cplusplus reset

void fn_8019A17C(void *arg0) {
    M2C_UNK fn_803ABC60();
    s32 fn_801B3688();
    M2C_UNK fn_801BFC14(s32);
    s32 fn_801C113C();
    s32 var_r0;
    void *temp_r4;
    s32 temp;

    fn_803ABC60();
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 3) && fn_801B3688(M2C_FIELD(arg0, s32 *, 0x4C), 0x15) != 0) {
        temp = fn_801C113C(M2C_FIELD(arg0, s32 *, 0x4C)) == 1;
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

void fn_8019A240(s32 arg0) {
    M2C_UNK fn_800FA2E8(s32);
    fn_800FA2E8(arg0 - 0x34);
}

M2C_UNK fn_8019A248(s32 arg0, s32 arg1) {
    void *fn_8019F090(void *);
    extern M2C_UNK lbl_80405DD8[6];
    extern struct UpdateObj *lbl_8056FF60;
    void *var_r3;
    void *temp_r0;

    fn_8019F090((void *) arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = lbl_80405DD8;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (arg1 == 0) {
        M2C_FIELD(arg0, void **, 0xC) = NULL;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        lbl_8056FF60 = (struct UpdateObj *) arg0;
    } else {
        var_r3 = M2C_FIELD(arg1, void **, 8);
        if (var_r3 == NULL) {
            M2C_FIELD(arg1, s32 *, 8) = arg0;
            M2C_FIELD(arg0, void **, 0xC) = NULL;
        } else {
            while ((temp_r0 = M2C_FIELD(var_r3, void **, 0x10)) != NULL) {
                var_r3 = temp_r0;
            }
            M2C_FIELD(arg0, void **, 0xC) = var_r3;
            M2C_FIELD(var_r3, s32 *, 0x10) = arg0;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    return arg0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8019A2F0(void *arg0, s32 arg1) {
    void *fn_8019F0FC(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern struct UpdateObj *lbl_8056FF60;

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, void **, 4) == NULL) {
            lbl_8056FF60 = NULL;
        }
        if (M2C_FIELD(arg0, void **, 0x10) != NULL) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0xC) = M2C_FIELD(arg0, void **, 0xC);
        }
        if (M2C_FIELD(arg0, void **, 0xC) != NULL) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), void **, 0x10) = M2C_FIELD(arg0, void **, 0x10);
        } else if (M2C_FIELD(arg0, void **, 4) != NULL) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 8) = M2C_FIELD(arg0, void **, 0x10);
        }
        fn_8019F0FC(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
#pragma pop

#pragma cplusplus on
#pragma push
#pragma auto_inline off
extern "C" UpdateObj *fn_8019A3A0(void *arg0, UpdateObj *arg1) {
    UpdateObj *next;

    next = M2C_FIELD(arg1, UpdateObj **, 8);
    if (next == NULL) {
        next = M2C_FIELD(arg1, UpdateObj **, 0x10);
        while (next == NULL) {
            arg1 = M2C_FIELD(arg1, UpdateObj **, 4);
            if (arg1 == NULL) {
                break;
            }
            next = M2C_FIELD(arg1, UpdateObj **, 0x10);
        }
    }
    return next;
}
#pragma pop
extern UpdateObj *lbl_8056FF60;
extern "C" void fn_8019A3D0(void *arg0, s32 arg1) {
    UpdateObj *obj;

    for (obj = lbl_8056FF60; obj != NULL; obj = fn_8019A3A0(arg0, obj)) {
        obj->v02(arg1);
    }
}

extern "C" void *fn_8019A444(void *arg0, void *arg1, void *arg2) {
 M2C_UNK fn_800177E8(void *, s32);
 M2C_UNK fn_8019A248(s32,s32);
 
 
 void fn_8037204C(s32 *,s32 *,s32);
 void *fn_8000D760(s32);
 void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
 void fn_8001BA78(void *);
 void *fn_8000FBB0(s32);
 void *fn_800BDDF8(void *,void *);
 M2C_UNK fn_8000ECA8(const char *,...);
 M2C_UNK fn_8000ED4C(char *,...);
 extern u8 lbl_80405DF0[];
 extern const char lbl_803C24F0[];
 extern const f32 lbl_805734F0,lbl_805734E8,lbl_805734EC;
 s32 spC,sp8;
 void *p;
 void *q;
 fn_800177E8(arg0,(s32)arg1);
 fn_8019A248((s32)arg0+0x34,(s32)arg2);
 M2C_FIELD(arg0,void**,0x10)=lbl_80405DF0;
 M2C_FIELD(arg0,void**,0x34)=lbl_80405DF0+0x38;
 M2C_FIELD(arg0,u32*,0)=0x4E434553;
 M2C_FIELD(arg0,s32*,0x4C)=0;
 M2C_FIELD(arg0,s32*,0x50)=0;
 M2C_FIELD(arg0,s32*,0x64)=0;
 M2C_FIELD(arg0,s32*,0x48)=1;
 M2C_FIELD(arg0,f32*,0x68)=lbl_805734E8;
 M2C_FIELD(arg0,f32*,0x60)=lbl_805734EC;
 M2C_FIELD(arg0,f32*,0x54)=lbl_805734F0;
 M2C_FIELD(arg0,f32*,0x58)=lbl_805734F0;
 M2C_FIELD(arg0,f32*,0x5C)=lbl_805734F0;
 M2C_FIELD(arg0,s32*,0x6C)=0;
 M2C_FIELD(arg0,s32*,0x70)=0;
 M2C_FIELD(arg0,s32*,0x74)=0;
 M2C_FIELD(arg0,s32*,0x78)=0;
 M2C_FIELD(arg0,s32*,0x7C)=0;
 fn_8019AA40(arg0,1);
 fn_8019A894(arg0);
 fn_8037204C(&spC,&sp8,0x11);
 p=fn_8000D760(0x40);
 if(p) p=fn_80370B34(p,spC,sp8,0xF3000011,0,0,0);
 M2C_FIELD(arg0,void**,0x50)=p;
 if(p) {
 fn_8001BA78(p);
 q=fn_8000D760(0x58);
 if(q) q=fn_800BDDF8(q,fn_8000FBB0(1));
 M2C_FIELD(arg0,void**,0x64)=q;
 if(q) {
 M2C_FIELD(arg0,u32*,4)|=0x20000000;
 fn_8000ECA8(lbl_803C24F0);
 return arg0;
 }
 }
 fn_8000ED4C((char *)lbl_803C24F0+0x1C);
 M2C_FIELD(arg0,u32*,4)|=0x40000000;
 return arg0;
}

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8019A814(void *);
extern "C" void fn_8019AA40(void *, s32);
extern "C" void fn_8019A5D8(void *arg0) {
    DelObj *owned;
    ActorVt *child;

    owned = M2C_FIELD(arg0, DelObj **, 0x64);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x64) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x50);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    fn_8019A814(arg0);
    fn_8019AA40(arg0, 0);
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}
#pragma cplusplus reset

void fn_8019A674(void *arg0) {
    M2C_UNK fn_800BDFE0(s32);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    if (!(M2C_FIELD(arg0, u32 *, 0x48) & 4)) {
        return;
    }
    fn_800BDFE0(M2C_FIELD(arg0, s32 *, 0x64));
}

void fn_8019A698(void *arg0) {
 M2C_UNK fn_800BE000(s32);
 M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_803633CC(s32,s32,s32,s32);
 extern s32 lbl_805709A0;
 extern s32 lbl_8056FF68;
 extern void *lbl_8056FFBC;
 s32 ctx;
 s32 flags;
 u16 value;
 s32 ready;
 void *p;
 if(!(M2C_FIELD(arg0,u32*,4)&0x40000000)) {
 ctx=lbl_805709A0;
 if(M2C_FIELD(arg0,u32*,0x48)&4) fn_800BE000(M2C_FIELD(arg0,s32*,0x64));
 if(M2C_FIELD(lbl_8056FFBC,s32*,0xC)==0) {
 ready=0;
 if(M2C_FIELD(arg0,u32*,0x48)&8) ready=1;
 else {
 p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(p) {p=(u8*)M2C_FIELD(p,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;
 if(p && M2C_FIELD(p,s32*,0)==0) ready=1;}
 }
 if(ready) {
 p=M2C_FIELD(ctx,void**,0x120); flags=M2C_FIELD(p,s32*,0x10); value=M2C_FIELD(p,u16*,0x42);
 fn_80362BB0(ctx);
 fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),-1,8);
 if(M2C_FIELD(arg0,s32*,0x7C)) {
 fn_80362BB0(ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=0x157C;
 fn_803633CC(ctx,M2C_FIELD(arg0,s32*,0x50),0,1);
 }
 fn_80362BB0(ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=0x1770;
 fn_803633CC(ctx,M2C_FIELD(arg0,s32*,0x50),0,1);
 fn_80362BB0(ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=__and(value, 0xFFFF);
 fn_80362BB0(ctx);fn_8035E06C(M2C_FIELD(ctx,s32*,0x120),0,flags);
 }
 }
 }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8001BA88(s32, s32, s32);
extern "C" void fn_8019A814(void *arg0) {
    s32 zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD((u8 *) arg0 + i * 4, ActorVt **, 0x6C) != NULL) {
            M2C_FIELD((u8 *) arg0 + i * 4, ActorVt **, 0x6C)->v03();
            M2C_FIELD((u8 *) arg0 + i * 4, s32 *, 0x6C) = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}

#pragma push
#pragma auto_inline off
extern "C" s32 fn_8019A894(void *arg0) {
#pragma dont_inline on
void *fn_8000D760(s32);
void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
s32 enabled,width,height;
void *obj;
fn_8019A814(arg0);
enabled=0; width=0; height=0;
if(M2C_FIELD(arg0,s32 *,0x78)==0) {
width=64; height=64; enabled=1;
}
obj=fn_8000D760(64);
if(obj) obj=fn_80370B34(obj,width,height,0xF3000002,0,0,0);
M2C_FIELD(arg0,void **,0x6C)=obj;
if(!obj) goto fail;
obj=fn_8000D760(64);
if(obj) obj=fn_80370B34(obj,width,height,0xF3000002,0,0,0);
M2C_FIELD(arg0,void **,0x70)=obj;
if(!obj) goto fail;
if(enabled) {
obj=fn_8000D760(64);
if(obj) obj=fn_80370B34(obj,width,height,0xF3000002,0,0,1);
M2C_FIELD(arg0,void **,0x74)=obj;
if(!obj) goto fail;
}
fn_8001BA88(M2C_FIELD(arg0,s32 *,0x6C),M2C_FIELD(arg0,s32 *,0x70),M2C_FIELD(arg0,s32 *,0x74));
return 1;
fail:
fn_8019A814(arg0);
return 0;
}
#pragma pop
#pragma push
#pragma auto_inline off
extern "C" void fn_8019A9DC(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    void *temp;
    void *entry;

    switch (arg1) {
    case 4:
        fn_8019AA40(arg0, 0);
        return;
    case 5:
        fn_8019AA40(arg0, 1);
        return;
    case 0xB:
        temp = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (temp != NULL) {
            entry = (void *) (M2C_FIELD(temp, s32 *, 0x20) + (M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C));
        } else {
            entry = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x7C) = M2C_FIELD(entry, s32 *, 0x158);
        return;
    }
}

extern "C" void fn_8019AA40(void *arg0, s32 arg1) {
    M2C_UNK fn_8000FC58(s32, s32);
    extern const s32 lbl_803C24D0[][4];
    s32 i;

    for (i = 0; i < 4; i++) {
        fn_8000FC58(i, lbl_803C24D0[arg1][i]);
    }
}

#pragma pop

#pragma cplusplus reset

void fn_8019AA9C(void *arg0) {
    M2C_UNK fn_8036C3AC(void);
    M2C_UNK fn_80373900(void);

    fn_8036C3AC();
    fn_80373900();
}

#pragma dont_inline on
M2C_UNK fn_8019AAC0(s32 arg0, s32 arg1) {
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

void fn_8019AB28(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019AAC0(s32, s32);
    fn_8019AAC0(arg0 - 0x34, arg1);
}

void fn_8019AB30(s32 arg0, s32 arg1) {
    void fn_8019A9DC(void *, s32);
    fn_8019A9DC((void *) (arg0 - 0x34), arg1);
}

s32 fn_8019AB38(void){
s32 fn_800D9798(void);
s32 fn_800D97D4(void);
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_8037D0E8(void*,s32);
void fn_8037EEDC(void*,s32,s32);
void fn_8019ADEC(void);
extern s32 lbl_8056FF68,lbl_8056FF6C;
extern const char lbl_803C2540[120];
Variant a,b;
s32 value;
void *obj;
lbl_8056FF68=0;
lbl_8056FF68=fn_800D9798();
if(lbl_8056FF68){
fn_8000ECA8(lbl_803C2540,lbl_8056FF68,fn_800D97D4());
if(lbl_8056FF6C==0){
fn_800A6B68(&a,1,5);
if(a.type==0)value=a.value.i;
else if(a.type==1)value=(s32)a.value.f;
else value=0;
if(&a.obj!=NULL){obj=a.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
if(value==0){
fn_8037EEDC((void*)lbl_8056FF68,0,fn_800D97D4());
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,4)=-1;
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,8)=-1;
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,44)=-1;
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,24)=1;
if(lbl_8056FF6C==0)M2C_FIELD(lbl_8056FF68,s32*,48)=0;
}else {
fn_800A6B68(&b,1,5);
if(b.type==0)value=b.value.i;
else if(b.type==1)value=(s32)b.value.f;
else value=0;
if(&b.obj!=NULL){obj=b.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
if(value==2)fn_8019ADEC();
else fn_8000ECA8(lbl_803C2540+0x31);
}
}
return 1;
}
return 0;
}

void fn_8019AD44(void) {
    extern s32 lbl_8056FF68;
    lbl_8056FF68 = 0;
}

u8 fn_8019AD50(u32 arg0) {
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803C2540[120];
    extern s32 lbl_8056FF68;

    if (arg0 > 0xFFU) {
        fn_8000ED4C((char *) lbl_803C2540 + 0x4B);
        return 0;
    }
    return ((u8 *) (lbl_8056FF68 + 0x300))[arg0];
}

void fn_8019AD9C(u32 arg0, s32 arg1) {
M2C_UNK fn_8000ED4C(char *, ...);
extern s32 lbl_8056FF68,lbl_8056FF6C;
extern const char lbl_803C2540[120];
u8 *p;
if(lbl_8056FF6C==0) {
if(arg0>0xFF) { fn_8000ED4C((char*)lbl_803C2540+0x4B); return; }
p=(u8*)lbl_8056FF68+arg0;
p[0x300]=p[0x300]+arg1;
}
}

void fn_8019ADDC(void) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    extern s32 lbl_8056FF68;
    fn_8037EDD0(lbl_8056FF68 + 0x4C0, lbl_8056FF68, 0x4C0);
}

void fn_8019ADEC(void) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    extern s32 lbl_8056FF68;
    fn_8037EDD0(lbl_8056FF68, lbl_8056FF68 + 0x4C0, 0x4C0);
}

void *fn_8019ADFC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void fn_8019AEBC(s32);
    extern u8 lbl_80405E40[80];
    extern s32 lbl_8056FF70;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405E40;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80405E40 + 0x38;
    lbl_8056FF70 = 0;
    fn_8019AEBC(0);
    return arg0;
}

#pragma dont_inline on
void fn_8019AE68(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FF74;

    switch (arg1) {
    case 0x57:
        lbl_8056FF74 = 1;
        break;
    case 0x5B:
        lbl_8056FF74 = 0;
        break;
    case 4:
        lbl_8056FF74 = 2;
        break;
    case 5:
        lbl_8056FF74 = 0;
        break;
    }
}
#pragma dont_inline off

void fn_8019AEBC(s32 arg0) {
    extern s32 lbl_8056FF74;
    lbl_8056FF74 = arg0;
}

void fn_8019AEC4(void) {
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_80362BB0(s32);
    M2C_UNK fn_8035E06C(s32, s32, s32);
    extern s32 lbl_8056FF70;
    extern s32 lbl_8056FF74;
    extern s32 lbl_805709A0;
    s32 flags;
    s32 p;

    if (lbl_8056FF74 == 2) {
        p = lbl_805709A0;
        fn_80362BB0(p);
        M2C_FIELD(M2C_FIELD(p, void **, 0x120), s32 *, 0x10) |= 0x40;
    }
    if (lbl_8056FF70 != 0) {
        if (lbl_8056FF74 != 0) {
            p = lbl_805709A0;
            fn_80362BB0(p);
            M2C_FIELD(M2C_FIELD(p, void **, 0x120), s32 *, 0x10) &= ~0x40;
        } else {
            p = lbl_805709A0;
            flags = M2C_FIELD(M2C_FIELD(p, void **, 0x120), s32 *, 0x10);
            fn_8001A974(lbl_8056FF70);
            fn_80362BB0(p);
            fn_8035E06C(M2C_FIELD(p, s32 *, 0x120), 0, flags | 0x40);
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_8019AF78(s32 arg0, s32 arg1) {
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

void fn_8019AFE0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019AF78(s32, s32);
    fn_8019AF78(arg0 - 0x34, arg1);
}

void fn_8019AFE8(s32 arg0, s32 arg1) {
    void fn_8019AE68(s32, s32);
    fn_8019AE68(arg0 - 0x34, arg1);
}

void *fn_8019AFF0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void fn_8019B060(s32);
    extern u8 lbl_80405E90[80];
    extern s32 lbl_8056FF78;
    extern void *lbl_8056FF7C;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80405E90;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80405E90 + 0x38;
    lbl_8056FF78 = 0;
    lbl_8056FF7C = NULL;
    fn_8019B060(0);
    return arg0;
}

void fn_8019B060(s32 arg0) {
 extern s32 lbl_8056FF80;
 s32 fn_80022970();
 s32 fn_80021F4C(s32,s32);
 s32 fn_800222A0(s32,s32,s32);
 s32 p;
 lbl_8056FF80=arg0;
 p=fn_80022970();
 if(p) {
 fn_80021F4C(p,0x20);
 switch(arg0) {
 case 0:
 fn_800222A0(p,0,0);
fn_800222A0(p,1,0);
fn_800222A0(p,2,0);
fn_800222A0(p,3,0);
fn_800222A0(p,4,0);
fn_800222A0(p,5,0);
fn_800222A0(p,6,1);
fn_800222A0(p,7,1);
 break;
 case 1:
 fn_800222A0(p,0,1);
fn_800222A0(p,1,1);
fn_800222A0(p,2,1);
fn_800222A0(p,3,1);
fn_800222A0(p,4,1);
fn_800222A0(p,5,1);
fn_800222A0(p,6,1);
fn_800222A0(p,7,1);
 break;
 }
 }
}

void fn_8019B1C4(void) {
    M2C_UNK fn_80021FC4();
    M2C_UNK fn_800222A0(s32, M2C_UNK, M2C_UNK);
    s32 fn_80022970();
    s32 temp_r3;

    temp_r3 = fn_80022970();
    if (temp_r3 != 0) {
        fn_80021FC4();
        fn_800222A0(temp_r3, 0, 0);
    }
}

void fn_8019B20C(void) {
    M2C_UNK fn_80022054();
    M2C_UNK fn_800222A0(s32, M2C_UNK, M2C_UNK);
    s32 fn_80022970();
    s32 temp_r3;

    temp_r3 = fn_80022970();
    if (temp_r3 != 0) {
        fn_80022054();
        fn_800222A0(temp_r3, 0, 0);
    }
}

void fn_8019B254(void) {
    M2C_UNK fn_80362C34(s32);
    M2C_UNK fn_80369E98(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    extern s32 lbl_805709A0;
    s32 i;
    s32 p;

    p = lbl_805709A0;
    fn_80362C34(p);
    fn_80369E98(M2C_FIELD(p, s32 *, 0x180), 0);
    for (i = 0; i < 8; i++) {
        p = lbl_805709A0;
        fn_80362C34(p);
        fn_80369EA0(M2C_FIELD(p, s32 *, 0x180), i, 0);
    }
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8019B2C4(void *arg0, s32 arg1) {
    void fn_8019B060(s32);
    extern s32 lbl_8056FF80;

    switch (arg1) {
    case 4:
        fn_8019B060(1);
        break;
    case 5:
        fn_8019B060(0);
        break;
    case 0x57:
        lbl_8056FF80 = 2;
        break;
    case 0x5B:
        lbl_8056FF80 = 0;
        break;
    }
}
#pragma pop

void fn_8019B310(void) {
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_80369B34(s32, struct Quat *);
    extern void *lbl_8056FF7C;
    extern s32 lbl_8056F518;
    extern s32 lbl_8056FF80;
    extern s32 lbl_805709A0;
    struct Quat b;
    struct Quat a;
    s32 obj;
    s32 src;

    if (lbl_8056FF7C != NULL) {
        lbl_8056F518 = 1;
        fn_8001A974((s32) lbl_8056FF7C);
        if (lbl_8056FF80 == 2) {
            src = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
            obj = M2C_FIELD(M2C_FIELD(lbl_805709A0, void **, 0x180), s32 *, 0xC);
            if (obj != 0 && src != 0) {
                fn_803A1240(&a, src + 0xD0, src + 0xC0);
                b = a;
                fn_803A1100(&b, &b);
                fn_80369B34(obj, &b);
            }
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_8019B3C0(s32 arg0, s32 arg1) {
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

void fn_8019B428(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019B3C0(s32, s32);
    fn_8019B3C0(arg0 - 0x34, arg1);
}

void fn_8019B430(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019B2C4(void *, s32);
    fn_8019B2C4((void *) (arg0 - 0x34), arg1);
}

#pragma global_optimizer off
void *fn_8019B438(void *arg0,void *arg1,void *arg2) {
M2C_UNK fn_800177E8(void*,s32); M2C_UNK fn_8019A248(s32,s32);
void *fn_80168818(void*,s32,s32);void *fn_80175410(void*,s32,s32);void *fn_8016F164(void*,s32,s32);void *fn_80165764(void*,s32,s32);
M2C_UNK fn_8000ECA8(const char*,...);
extern void *lbl_8056FFBC;
void *fn_8019AFF0(void*,s32,s32);
void *fn_8019ADFC(void*,s32,s32);
void *fn_8018507C(void*,s32,s32);
void *fn_8019E080(void*,s32,s32);
void *fn_801A150C(void*,s32,s32);
void *fn_8019F928(void*,s32);
void *fn_801A25E8(void*,s32);
void *fn_801C1D1C(void*,s32,void*);
void *fn_801A2BD0();
s32 parent;
f32 zero;
void *p0,*p1,*p2,*p3,*p4,*p5,*p6,*p7,*p8,*p9,*p10,*p11,*p12,*p13,*p14;
fn_800177E8(arg0,(s32)arg1);fn_8019A248((s32)arg0+0x34,(s32)arg2);
M2C_FIELD(arg0,void**,0x10)=lbl_80405F50;
M2C_FIELD(arg0,void**,0x34)=lbl_80405F50+0x38;
M2C_FIELD(arg0,u32*,0)=0x49414d53;
lbl_8056FF88=arg0;
M2C_FIELD(arg0,void**,0x48)=lbl_8056FFBC;
M2C_FIELD(arg0,s32*,0x4c)=0;
M2C_FIELD(arg0,s32*,0x54)=0;
M2C_FIELD(arg0,s32*,0x58)=0;
M2C_FIELD(arg0,s32*,0x60)=0;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x7c)=0;
M2C_FIELD(arg0,s32*,0x80)=0;
M2C_FIELD(arg0,s32*,0x88)=0;
M2C_FIELD(arg0,s32*,0x8c)=0;
M2C_FIELD(arg0,s32*,0x94)=0;
M2C_FIELD(arg0,s32*,0x90)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,s32*,0x9c)=0;
M2C_FIELD(arg0,s32*,0xa0)=0;
M2C_FIELD(arg0,s32*,0xa8)=0;
M2C_FIELD(arg0,s32*,0xac)=0;
M2C_FIELD(arg0,s32*,0xb0)=0;
M2C_FIELD(arg0,s32*,0xb4)=0;
zero=lbl_805734F8;
M2C_FIELD(arg0,f32*,0x70)=lbl_805734FC;M2C_FIELD(arg0,s32*,0x68)=-1;
M2C_FIELD(arg0,f32*,0x74)=zero;M2C_FIELD(arg0,f32*,0x78)=zero;M2C_FIELD(arg0,f32*,0x6c)=zero;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),f32*,0x40)=zero;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,4)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,8)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,12)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,16)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,20)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,60)=-1;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,68)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,72)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,76)=0;
M2C_FIELD(arg0,s32*,0xb8)=0;
{ p0=fn_8001787C(80);if(p0) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p0=(void*)fn_80168818(p0,(s32)arg0,parent);} M2C_FIELD(arg0,void**,124)=p0; }
{ p1=fn_8001787C(72);if(p1) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p1=(void*)fn_8019AFF0(p1,(s32)arg0,parent);} M2C_FIELD(arg0,void**,160)=p1; }
{ p2=fn_8001787C(72);if(p2) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p2=(void*)fn_8019ADFC(p2,(s32)arg0,parent);} M2C_FIELD(arg0,void**,164)=p2; }
{ p3=fn_8001787C(164);if(p3) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p3=(void*)fn_801836EC(p3,(s32)arg0,(void*)parent);} M2C_FIELD(arg0,void**,152)=p3; }
{ p4=fn_8001787C(292);if(p4) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p4=(void*)fn_80175410(p4,(s32)arg0,parent);} M2C_FIELD(arg0,void**,148)=p4; }
{ p5=fn_8001787C(308);if(p5) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p5=(void*)fn_8016F164(p5,(s32)arg0,parent);} M2C_FIELD(arg0,void**,140)=p5; }
{ p6=fn_8001787C(52);if(p6) {p6=(void*)fn_800177E8(p6,(s32)arg0);} M2C_FIELD(arg0,void**,132)=p6; }
{ p7=fn_8001787C(180);if(p7) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p7=(void*)fn_801C1D1C(p7,M2C_FIELD(arg0,s32*,0x84),(void*)parent);} M2C_FIELD(arg0,void**,136)=p7; }
{ p8=fn_8001787C(184);if(p8) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p8=(void*)fn_80165764(p8,(s32)arg0,parent);} M2C_FIELD(arg0,void**,144)=p8; }
{ p9=fn_8001787C(244);if(p9) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p9=(void*)fn_8018507C(p9,(s32)arg0,parent);} M2C_FIELD(arg0,void**,128)=p9; }
{ p10=fn_8001787C(92);if(p10) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p10=(void*)fn_801A150C(p10,(s32)arg0,parent);} M2C_FIELD(arg0,void**,156)=p10; }
{ p11=fn_8001787C(60);if(p11) {p11=(void*)fn_801A2BD0(p11,(s32)arg0);} M2C_FIELD(arg0,void**,168)=p11; }
{ p12=fn_8001787C(132);if(p12) {p12=(void*)fn_8019F928(p12,(s32)arg0);} M2C_FIELD(arg0,void**,172)=p12; }
{ p13=fn_8001787C(120);if(p13) {parent=(s32)arg0;if(arg0)parent=(s32)arg0+0x34;p13=(void*)fn_8019E080(p13,(s32)arg0,parent);} M2C_FIELD(arg0,void**,176)=p13; }
{ p14=fn_8001787C(64);if(p14) {p14=(void*)fn_801A25E8(p14,(s32)arg0);} M2C_FIELD(arg0,void**,180)=p14; }
fn_8000ECA8(lbl_803C25B8);return arg0;
}
#pragma global_optimizer reset

void fn_8019B7E0(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_8019D048(void *);
    M2C_UNK fn_800121F0(s32);
    extern const char lbl_803C25B8[];
    extern void *lbl_8056FF88;

    fn_8019D048(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x68) > 0) {
        fn_800121F0(M2C_FIELD(arg0, s32 *, 0x68));
    }
    lbl_8056FF88 = NULL;
    fn_8000ECA8(lbl_803C25B8 + 0x19);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

void fn_8019B844(void *arg0) {
    void fn_8019D298();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000)) {
        return;
    }
    fn_8019D298();
}

void fn_8019C63C(void *arg0) {
    void fn_8019D2FC(void *);
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000)) {
        return;
    }
    fn_8019D2FC(arg0);
}

#pragma dont_inline on
void fn_8019C650(void *arg0) {
    M2C_UNK fn_80363004(s32);
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_8035E06C(s32, s32, s32);
    void fn_8019B1C4(void);
    void fn_8019AEC4(void);
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    s32 temp_r31;

    temp_r31 = lbl_805709A0;
    fn_80363004(temp_r31);
    fn_80362BB0(temp_r31);
    fn_8035E06C(M2C_FIELD(temp_r31, s32 *, 0x120), 0, 0);
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0xC) == 0) {
        fn_8019B1C4();
        fn_801CDF04(temp_r31, M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x40));
    }
    fn_8019AEC4();
    fn_80362BB0(temp_r31);
    fn_8035E06C(M2C_FIELD(temp_r31, s32 *, 0x120), -1, 0x400000);
}
#pragma dont_inline off

#pragma push
#pragma dont_inline on
void fn_8019C6E4(void) {
    void fn_8019B20C(void);
    M2C_UNK fn_80363074(s32);
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0xC) == 0) {
        fn_8019B20C();
    }
    fn_80363074(lbl_805709A0);
}
#pragma pop
void fn_8019C71C(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    extern s32 lbl_8056FF70;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805734F8;
    extern const f32 lbl_805734FC;
    f32 v;
    void *p;

    if (lbl_8056FF70 != 0) {
        fn_8001AAF0(lbl_8056FF70);
    }
    v = lbl_805734FC;
    if (v != M2C_FIELD(arg0, f32 *, 0x70)) {
        p = lbl_8056FFC8;
        v = (M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? v : M2C_FIELD(p, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x70) * v + M2C_FIELD(arg0, f32 *, 0x6C);
        if (M2C_FIELD(arg0, f32 *, 0x6C) > lbl_805734F8) {
            M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805734F8;
            M2C_FIELD(arg0, f32 *, 0x70) = lbl_805734FC;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x40) = Lerp(M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x6C));
    }
}

void fn_8019C7D0(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8019C804(void *, s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_8056FF68;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x20000000) {
        fn_8019C804(arg0, M2C_FIELD(lbl_8056FF68, s32 *, 4), arg1, -1, -1, -1, -1, arg2);
    }
}

#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_801C2B50(void*);
#pragma optimization_level reset
#pragma dont_inline on
#pragma use_lmw_stmw on
#pragma global_optimizer off
#pragma cplusplus on
extern "C" s32 fn_8019C804(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
extern s32 lbl_8056FF6C;


s32 changed, reload;
if(!(M2C_FIELD(arg0,u32*,4)&0x20000000))return 0;
changed=0;
if(arg2<0)arg2=M2C_FIELD(lbl_8056FF68,s32*,8);
else if(arg2!=M2C_FIELD(lbl_8056FF68,s32*,8)){
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x14)=M2C_FIELD(lbl_8056FF68,s32*,8);
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,8)=arg2;
((StateHolder*)arg0)->state.SetState(10);
}
reload=0;
if(arg7 || (arg1!=-1 && arg1!=M2C_FIELD(lbl_8056FF68,s32*,4)))reload=1;
if(arg3<0)arg3=((u32*)lbl_8056FF68)[arg2+0xB0]&15;
if(arg4<0)arg4=(((u32*)lbl_8056FF68)[arg2+0xB0]>>4)&15;
if(arg5<0)arg5=M2C_FIELD(lbl_8056FF68,s32*,0x208);
if(arg6<0)arg6=M2C_FIELD(lbl_8056FF68,s32*,0x20C);
if(M2C_FIELD(arg0,s32*,0x88)){
if(arg7 || reload || (arg5>=0 && arg5!=M2C_FIELD(lbl_8056FF68,s32*,0x208))){
M2C_FIELD(arg0,u32*,0x54)&=~4;
fn_801C2A04(M2C_FIELD(arg0,s32*,0x88));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x208)=arg5;
changed=1;
}
if(arg7 || (arg6>=0 && arg6!=M2C_FIELD(lbl_8056FF68,s32*,0x20C))){
fn_801C2DEC(M2C_FIELD(arg0,s32*,0x88));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x20C)=arg6;
fn_801C2B50(M2C_FIELD(arg0,void**,0x88));
}}
if(M2C_FIELD(arg0,s32*,0x80)){
if(arg7 || reload || (arg3>=0 && arg3!=M2C_FIELD(lbl_8056FF68,s32*,0x200))){
M2C_FIELD(arg0,u32*,0x54)&=~2;
if(M2C_FIELD(arg0,s32*,0x94))fn_801757AC(M2C_FIELD(arg0,s32*,0x94));
fn_8018609C(M2C_FIELD(arg0,s32*,0x80));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x200)=arg3;
if(!lbl_8056FF6C){
s32 id=M2C_FIELD(lbl_8056FF68,s32*,8);
if(!lbl_8056FF6C){
u32 value=((u32*)lbl_8056FF68)[id+0xB0];
if(!lbl_8056FF6C)((u32*)lbl_8056FF68)[id+0xB0]=(value&~15)|(arg3&15);
}}
changed=1;
}
if(arg7 || (arg4>=0 && arg4!=M2C_FIELD(lbl_8056FF68,s32*,0x204)))fn_801863A4(M2C_FIELD(arg0,void**,0x80),arg4);
}
if(reload)fn_8019DFC4(arg1);
if(changed){
((StateHolder*)arg0)->state.SetState(18);
M2C_FIELD(arg0,s32*,0x58)=2;
M2C_FIELD(arg0,u32*,4)&=~0x20000000;
M2C_FIELD(arg0,s32*,0x4C)=2;
}else{
((StateHolder*)arg0)->state.SetState(11);
}
return changed;
}
#pragma exceptions on
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset
#pragma dont_inline reset

#pragma global_optimizer off
void fn_8019CB10(void *arg0,s32 arg1) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,void *);
M2C_UNK fn_8037D0E8(void *,s32);
s32 fn_80169FF8(void *); s32 fn_8016A01C(void *);
void fn_8019D6BC(void); void fn_8019D6C0(void);
void fn_8019D6C4(void *); void fn_8019D88C(void *);
extern s32 lbl_8056FF68,lbl_8056FF6C;
Variant a,b; s32 value; void *obj;
switch(arg1){
case 0:
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0)=1;
M2C_FIELD(lbl_8056FFBC,s32*,0x10)=0;
fn_800A6B68(&a,1,5);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){obj=a.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
if(value!=1){
value=fn_80169FF8(M2C_FIELD(lbl_8056FFBC,void**,0x50));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x28)=value;
value=fn_8016A01C(M2C_FIELD(lbl_8056FFBC,void**,0x50));
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x294)=value;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,664)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,52)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,32)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,60)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,16)=0;
if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,20)=0;
}break;
case 1:
M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0)=0;
M2C_FIELD(lbl_8056FFBC,s32*,0x10)=0;break;
case 12:M2C_FIELD(lbl_8056FFBC,s32*,0x10)=1;break;
case 13:M2C_FIELD(lbl_8056FFBC,s32*,0x10)=0;break;
case 14:M2C_FIELD(lbl_8056FFBC,s32*,0x10)=2;break;
case 16:fn_8019D6BC();break;
case 17:fn_8019D6C0();break;
case 18:fn_8019D6C4(arg0);break;
case 19:fn_8019D88C(arg0);break;
case 85:M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x48)=1;break;
case 26:case 27:
b.obj=NULL;b.value.i=0;b.type=0;
fn_800A6BDC(1,5,&b);
if(&b.obj!=0){obj=b.obj;if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);}
break;
}
}
#pragma global_optimizer reset

void fn_8019CDD4(void *arg0, s32 arg1) {
    M2C_UNK fn_801757AC(s32);
    M2C_UNK fn_8018609C(s32);
    void fn_8019DFC4(s32);
    M2C_UNK fn_801C2A04(s32);
    extern s32 lbl_8056FF68;

    if ((M2C_FIELD(arg0, s32 *, 4) & 0x20000000) && arg1 != M2C_FIELD(lbl_8056FF68, s32 *, 4)) {
        if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
            M2C_FIELD(arg0, s32 *, 0x54) &= ~4;
            fn_801C2A04(M2C_FIELD(arg0, s32 *, 0x88));
        }
        if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
                fn_801757AC(M2C_FIELD(arg0, s32 *, 0x94));
            }
            fn_8018609C(M2C_FIELD(arg0, s32 *, 0x80));
            M2C_FIELD(arg0, s32 *, 0x54) &= ~2;
        }
        M2C_FIELD(arg0, s32 *, 4) &= ~0x20000000;
        fn_8019DFC4(arg1);
        M2C_FIELD(arg0, s32 *, 0x4C) = 2;
        M2C_FIELD(arg0, s32 *, 0x58) = 2;
    }
}

void fn_8019CE94(void *arg0, f32 farg0, f32 farg1) {
    extern const f32 lbl_805734F8;
    extern const f32 lbl_805734FC;
    extern const f32 lbl_80573500;

    if (farg1 <= lbl_80573500) {
        M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805734F8;
        M2C_FIELD(arg0, f32 *, 0x70) = lbl_805734FC;
        M2C_FIELD(arg0, f32 *, 0x74) = farg0;
        M2C_FIELD(arg0, f32 *, 0x78) = farg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x40) = farg0;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x74) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0x78) = farg0;
    M2C_FIELD(arg0, f32 *, 0x6C) = lbl_805734FC;
    M2C_FIELD(arg0, f32 *, 0x70) = lbl_805734F8 / farg1;
}

s32 fn_8019CEF0(void *arg0, s32 *arg1) {
    s32 fn_801867D0(void *, s32 *);
    s32 fn_801C42F8(s32, void *);
    s32 size;

    *arg1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x14);
    size = ((fn_801867D0(M2C_FIELD(arg0, void **, 0x80), arg1 + 4) + 0xF) & ~0xF) + 0x10;
    return size + ((fn_801C42F8(M2C_FIELD(arg0, s32 *, 0x88), (u8 *)arg1 + size) + 0xF) & ~0xF);
}

s32 fn_8019CF60(void *arg0, s32 *arg1) {
    s32 fn_801867E0(void *, s32 *);
    s32 fn_801C43D8(s32, void *);
    s32 size;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x14) = *arg1;
    size = ((fn_801867E0(M2C_FIELD(arg0, void **, 0x80), arg1 + 4) + 0xF) & ~0xF) + 0x10;
    return size + ((fn_801C43D8(M2C_FIELD(arg0, s32 *, 0x88), (u8 *)arg1 + size) + 0xF) & ~0xF);
}

#pragma dont_inline on
M2C_UNK fn_8019CFD0(s32 arg0, s32 arg1) {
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

void fn_8019D038(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019CFD0(s32, s32);
    fn_8019CFD0(arg0 - 0x34, arg1);
}

void fn_8019D040(s32 arg0) {
    void fn_8019CB10();
    fn_8019CB10(arg0 - 0x34);
}

#pragma cplusplus on
extern "C" void fn_8019D048(void *arg0) {
ActorVt *p;
p=M2C_FIELD(arg0,ActorVt**,0xb4);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0xb4)=0; }
p=M2C_FIELD(arg0,ActorVt**,0xb0);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0xb0)=0; }
p=M2C_FIELD(arg0,ActorVt**,0xac);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0xac)=0; }
p=M2C_FIELD(arg0,ActorVt**,0xa8);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0xa8)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x9c);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x9c)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x88);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x88)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x84);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x84)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x80);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x80)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x94);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x94)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x8c);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x8c)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x90);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x90)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x98);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x98)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x7c);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x7c)=0; }
p=M2C_FIELD(arg0,ActorVt**,0xa0);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0xa0)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x50);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x50)=0; }
M2C_FIELD(arg0,s32*,0x54)=0;
#pragma cplusplus reset
}

void fn_8019D298(void *arg0) {
    s32 fn_80188764(void);
    void fn_8019D3C4(void *);
    M2C_UNK fn_8016F398(s32);
    void fn_8019D67C(void *);
    void fn_801C1FEC(s32);

    if (fn_80188764() != 0) {
        fn_8019D3C4(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
            fn_8016F398(M2C_FIELD(arg0, s32 *, 0x8C));
        }
        fn_8019D67C(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
            fn_801C1FEC(M2C_FIELD(arg0, s32 *, 0x88));
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8019D2FC(void *arg0) {
    extern void *lbl_8056FFBC;
    void *obj;
    s32 state;

    obj = M2C_FIELD(arg0, void **, 0x88);
    if (obj != NULL && !(M2C_FIELD(obj, s32 *, 4) & 0x40000000)) {
        obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        if (obj != NULL) {
            if (((ActorVt *) obj)->v31() == 0) {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 0x54), s32 *, 0x18) |= 0x8000;
            } else {
                state = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x3F8);
                if (state >= 6 && state <= 9) {
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 0x54), s32 *, 0x18) &= ~0x8000;
                } else {
                    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x88), void **, 0x54), s32 *, 0x18) |= 0x8000;
                }
            }
        }
    }
}

void fn_8019D3C4(void *arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FF30;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFE8;
    extern s32 lbl_8056FF68;
    Variant v;
    void *p;
    void *q;
    void *obj;
    void *entry;
    s32 result;
    s32 state;
    s32 code;
    s32 flag;
    s32 value;

    if (lbl_8056FF30 != NULL) {
        M2C_FIELD(lbl_8056FF30, s32 *, 0x4C) = 0;
    }
    p = M2C_FIELD(arg0, void **, 0x8C);
    if (p == NULL) {
        return;
    }
    q = NULL;
    state = M2C_FIELD(p, s32 *, 0x60);
    switch (state) {
    case 1:
        q = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        break;
    case 2:
        q = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(p, s32 *, 0x68));
        break;
    case 3:
        q = lbl_8056FFE8 != NULL ? M2C_FIELD(lbl_8056FFE8, void **, 0x140) : NULL;
        break;
    }
    if (q == NULL) {
        return;
    }
    entry = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (entry != NULL && (M2C_FIELD(entry, u32 *, 0x54) & 0x200000) == 0) {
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
        if (obj != NULL) {
            value = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = value;
            if (value == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    if (result != 0) {
        return;
    }
    if (lbl_8056FF30 != NULL) {
        M2C_FIELD(lbl_8056FF30, s32 *, 0x4C) |= 8;
    }
    entry = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (entry != NULL) {
        if (M2C_FIELD(entry, s32 *, 0x48) == 0) {
            code = M2C_FIELD(entry, s32 *, 0x3F8);
            if ((code == 6 || code == 9) && lbl_8056FF30 != NULL) {
                M2C_FIELD(lbl_8056FF30, s32 *, 0x4C) |= 1;
            }
        }
        code = M2C_FIELD(entry, s32 *, 0x3F8);
        if (((code >= 0xE && code <= 0x11) || (code >= 0x16 && code <= 0x17) || code == 0x13 || code == 0x19)
            && lbl_8056FF30 != NULL) {
            M2C_FIELD(lbl_8056FF30, s32 *, 0x4C) = 0;
        }
    }
    p = M2C_FIELD(arg0, void **, 0x88);
    if (p != NULL) {
        flag = 0;
        if ((u32) (M2C_FIELD(M2C_FIELD(p, void **, 0x80), s32 *, 0x4C) - 1) <= 0xE) {
            flag = 1;
        }
        if (flag != 0) {
            return;
        }
    }
    entry = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    if (entry != NULL) {
        entry = (u8 *) M2C_FIELD(entry, void **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C;
    } else {
        entry = NULL;
    }
    if (entry != NULL) {
        value = M2C_FIELD(entry, s32 *, 0);
    } else {
        value = 0;
    }
    if (value == 0) {
        code = M2C_FIELD(q, s32 *, 0x3F8);
        if (((code >= 6 && code <= 7) || code == 2 || code == 9 || code == 4)
            && lbl_8056FF30 != NULL) {
            M2C_FIELD(lbl_8056FF30, s32 *, 0x4C) |= 2;
        }
    }
}

#pragma cplusplus reset
void fn_8019D67C(void *arg0) {
    extern void *lbl_80570010;

    if (lbl_80570010 != NULL) {
        M2C_FIELD(lbl_80570010, s32 *, 0x58) &= ~1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0 && lbl_80570010 != NULL) {
        M2C_FIELD(lbl_80570010, s32 *, 0x58) |= 1;
    }
}

void fn_8019D6BC(void) {

}

void fn_8019D6C0(void) {

}

void fn_8019D6C4(void *arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    Variant a;
    Variant b;
    Variant c;
    Variant d;
    s32 value;
    void *obj;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 4)) {
        fn_800A6B68(&a, 2, 6);
        if (a.type == 0) {
            value = a.value.i;
        } else if (a.type == 1) {
            value = (s32) a.value.f;
        } else {
            value = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x60) = value;
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        fn_800A6B68(&b, 2, 7);
        if (b.type == 0) {
            value = b.value.i;
        } else if (b.type == 1) {
            value = (s32) b.value.f;
        } else {
            value = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x64) = value;
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        M2C_FIELD(arg0, u32 *, 4) |= 4;
        c.obj = NULL;
        c.value.i = 1;
        c.type = 0;
        fn_800A6BDC(2, 6, &c);
        if (&c.obj != NULL) {
            obj = c.obj;
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        d.obj = NULL;
        d.value.i = 1;
        d.type = 0;
        fn_800A6BDC(2, 7, &d);
        if (&d.obj != NULL) {
            obj = d.obj;
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_8019D88C(void *arg0) {
    M2C_UNK fn_800A6BDC(s32, s32, void *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant a;
    Variant b;
    void *obj;
    s32 count;

    if (M2C_FIELD(arg0, s32 *, 4) & 4) {
        a.value.i = M2C_FIELD(arg0, s32 *, 0x60);
        a.obj = NULL;
        a.type = 0;
        fn_800A6BDC(2, 6, &a);
        if (&a.obj != NULL) {
            obj = a.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        b.value.i = M2C_FIELD(arg0, s32 *, 0x64);
        b.obj = NULL;
        b.type = 0;
        fn_800A6BDC(2, 7, &b);
        if (&b.obj != NULL) {
            obj = b.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 4) &= ~4;
    }
}

#pragma push
#pragma global_optimizer off
s32 fn_8019D96C(void) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8000F530();
    s32 fn_8000F660(s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 fn_8039E1C8(s32);
    extern const char lbl_803C2668[];
    extern s32 lbl_80405FA0[4];
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF68;
    extern s32 *lbl_8056FF90;
    extern u32 lbl_8056FFA4;
    extern u32 lbl_8056FFA8;
    extern u32 lbl_8056FFAC;
    Variant v;
    void *obj;
    u32 t;
    u32 used;
    u32 size;
    s32 value;
    s32 base2;

    fn_8000ECA8(lbl_803C2668, fn_8000F660(1), fn_8000F530());
    fn_800A6B68(&v, 1, 5);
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
            if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    if (value == 0 && lbl_8056FF6C == 0) {
        M2C_FIELD((void *) lbl_8056FF68, s32 *, 4) = -1;
    }
    size = 0x100;
    t = (fn_8039E1C8(0x400) + 0xF) & ~0xF;
    if (t > 0x100) {
        size = t;
    }
    base2 = fn_8000F530();
    size = (size + fn_8000F660(1) + 0x3F) & ~0x3F;
    lbl_8056FFAC = base2 - (base2 & 0x3F);
    lbl_8056FF90 = lbl_80405FA0;
    lbl_8056FFA4 = size;
    lbl_8056FF90[0] = size;
    used = size + ((lbl_8056FF90[1] + 0x3F) & ~0x3F);
    if (used > lbl_8056FFA4 + lbl_8056FFAC) {
        fn_8000ED4C((char *) lbl_803C2668 + 0x26);
        goto fail;
    }
    lbl_8056FF90[2] = used;
    used += (lbl_8056FF90[3] + 0x3F) & ~0x3F;
    if (used > lbl_8056FFA4 + lbl_8056FFAC) {
        fn_8000ED4C((char *) lbl_803C2668 + 0x26);
        goto fail;
    }
    lbl_8056FFA8 = used;
    fn_8000ECA8(lbl_803C2668 + 0x5B);
    return 1;
fail:
    fn_8000ECA8(lbl_803C2668 + 0x73);
    return 0;
#pragma pop
}
void fn_8019DB58(void) {
    void fn_8019DEB4(void);
    extern s32 *lbl_8056FF90;
    s32 *p;

    fn_8019DEB4();
    p = lbl_8056FF90;
    if (p[0] != 0) {
        p[0] = 0;
    }
    if (p[2] != 0) {
        p[2] = 0;
    }
    lbl_8056FF90 = NULL;
}

s32 fn_8019DBA8(s32 arg0) {
 M2C_UNK fn_8000ECA8(const char*,...);
 M2C_UNK fn_8000ED4C(char*,...);
 s32 fn_8000F1B8();
 void *fn_8000D760(s32);
 s32 fn_8037D1B4(void*,s32,s32,s32);
 extern const char lbl_803C2668[];
 extern u8 lbl_80405FB0[];
 extern s32 lbl_8056FF68,lbl_8056FF6C;
 extern s32 *lbl_8056FF90;
 extern void *lbl_8056FF94;
 extern s32 lbl_8056FF98,lbl_8056FF9C,lbl_8056FFA0;
 extern u32 lbl_8056FFA4,lbl_8056FFA8,lbl_8056FFAC;
 u8 *entry;
 const char *str;
 s32 *buf; u32 used; u32 off; u32 limit; void *p;
 if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,4)=arg0;
 entry=lbl_80405FB0+(arg0<<5);
 limit=lbl_8056FFA4+lbl_8056FFAC;
 lbl_8056FF94=entry;
 used=lbl_8056FFA8;
 off=0;
 if(M2C_FIELD(entry,s32*,4)!=0) off=used;
 M2C_FIELD(entry,s32*,0)=off;
 used+=(M2C_FIELD(entry,s32*,4)+0x3F)&~0x3F;
 if(used>limit) { fn_8000ED4C((char*)lbl_803C2668+0x9D); goto fail; }
 off=0;
 if(M2C_FIELD(entry,s32*,0xC)!=0) off=used;
 M2C_FIELD(entry,s32*,8)=off;
 used+=(M2C_FIELD(entry,s32*,0xC)+0x3F)&~0x3F;
 if(used>limit) { fn_8000ED4C((char*)lbl_803C2668+0x9D); goto fail; }
 buf=(s32*)(entry+0x10);
 off=0;
 if(buf[1]!=0) off=used;
 buf[0]=off;
 used+=((u32)buf[1]+0x3F)&~0x3F;
 if(used>limit) { fn_8000ED4C((char*)lbl_803C2668+0x9D); goto fail; }
 off=0;
 if(buf[3]!=0) off=used;
 buf[2]=off;
 used+=((u32)buf[3]+0x3F)&~0x3F;
 if(used>limit) { fn_8000ED4C((char*)lbl_803C2668+0x9D); goto fail; }
 if(fn_8000F1B8()!=0) {
  str=lbl_803C2668;
  fn_8000ECA8(str+0xCE);
  fn_8000ECA8(str+0xF3,lbl_8056FFAC);
  fn_8000ECA8(str+0x101,used-lbl_8056FFA4);
  fn_8000ECA8(str+0x10F,lbl_8056FFAC-(used-lbl_8056FFA4));
  fn_8000ECA8(str+0x11E,lbl_8056FF90[0],lbl_8056FF90[1]);
  fn_8000ECA8(str+0x13E,lbl_8056FF90[2],lbl_8056FF90[3]);
  fn_8000ECA8(str+0x15E,M2C_FIELD(entry,s32*,0),M2C_FIELD(entry,s32*,4));
  fn_8000ECA8(str+0x17E,M2C_FIELD(entry,s32*,8),M2C_FIELD(entry,s32*,0xC));
  fn_8000ECA8(str+0x19E,M2C_FIELD(entry,s32*,0x10),M2C_FIELD(entry,s32*,0x14));
  fn_8000ECA8(str+0x1BE,M2C_FIELD(entry,s32*,0x18),M2C_FIELD(entry,s32*,0x1C));
 }
 if(M2C_FIELD(entry,s32*,0xC)!=0) {
  p=fn_8000D760(0x24);
  if(p) p=(void*)fn_8037D1B4(p,M2C_FIELD(entry,s32*,8),M2C_FIELD(entry,s32*,0xC),0x10);
  lbl_8056FF98=(s32)p;
 }
 if(M2C_FIELD(entry,s32*,4)!=0) {
  p=fn_8000D760(0x24);
  if(p) p=(void*)fn_8037D1B4(p,M2C_FIELD(entry,s32*,0),M2C_FIELD(entry,s32*,4),4);
  lbl_8056FF9C=(s32)p;
 }
 if(M2C_FIELD(entry,s32*,0x1C)!=0) {
  p=fn_8000D760(0x24);
  if(p) p=(void*)fn_8037D1B4(p,M2C_FIELD(entry,s32*,0x18),M2C_FIELD(entry,s32*,0x1C),0x40);
  lbl_8056FFA0=(s32)p;
 }
 return 1;
fail:
 return 0;
}

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_8019DEB4(void) {
extern void *lbl_8056FF94;
extern s32 lbl_8056FFA0,lbl_8056FF9C,lbl_8056FF98,lbl_8056FF68,lbl_8056FF6C;
s32 zero;
void *value;
DelObj *obj;
void *p=lbl_8056FF94;
if(p) {
zero=0;
value=M2C_FIELD(p,void **,0);
if(value) M2C_FIELD(p,s32 *,0)=zero;
value=M2C_FIELD(p,void **,8);
if(value) M2C_FIELD(p,s32 *,8)=zero;
p=(u8*)p+0x10;
value=M2C_FIELD(p,void **,0);
if(value) M2C_FIELD(p,s32 *,0)=zero;
value=M2C_FIELD(p,void **,8);
if(value) M2C_FIELD(p,s32 *,8)=zero;
obj=(DelObj *)lbl_8056FFA0;
if(obj) {delete obj; lbl_8056FFA0=0;}
obj=(DelObj *)lbl_8056FF9C;
if(obj) {delete obj; lbl_8056FF9C=0;}
obj=(DelObj *)lbl_8056FF98;
if(obj) {delete obj; lbl_8056FF98=0;}
lbl_8056FF94=NULL;
if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32 *,4)=-1;
}
}
#pragma cplusplus reset
#pragma global_optimizer reset

void fn_8019DFC4(s32 arg0) {
    M2C_UNK fn_8019DBA8(s32);
    
    fn_8019DEB4();
    fn_8019DBA8(arg0);
}

s32 fn_8019DFF8(void) {
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_8008F54C();
    extern const char lbl_803C2668[];
    extern u32 lbl_804060D0[8];
    extern s32 *lbl_8056FF90;
    u32 *p;
    u32 sum;
    s32 i;

    p = lbl_804060D0;
    p[0] = lbl_8056FF90[0];
    p[1] = lbl_8056FF90[1];
    sum = 0;
    for (i = 2; i < 7; i++) {
        sum += p[i];
    }
    if (sum > p[1]) {
        fn_8000ED4C((char *) lbl_803C2668 + 0x1DE);
        return 0;
    }
    fn_8008F54C();
    return 1;
}

void *fn_8019E080(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void *fn_8000D760(s32);
    void *fn_800B9868(void *, s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern u8 lbl_804060F0[];
    extern const char lbl_803C2878[];
    extern s32 lbl_8056FFB0;
    void *p;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804060F0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804060F0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4E574D53;
    lbl_8056FFB0 = (s32) arg0;
    p = fn_8000D760(0xA0);
    if (p != NULL) {
        p = fn_800B9868(p, 1, 1);
    }
    M2C_FIELD(arg0, void **, 0x48) = p;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    fn_8037EEDC((u8 *) arg0 + 0x60, 0, 0x18);
    fn_8000ECA8(lbl_803C2878);
    return arg0;
}

M2C_UNK fn_8019E148(s32 arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" void fn_8019E1B0(void *arg0) {
    extern const char lbl_803C2878[];
    extern s32 lbl_8056FFB0;
    DelObj *owned;

    fn_8000ECA8(lbl_803C2878 + 0x1B);
    owned = M2C_FIELD(arg0, DelObj **, 0x48);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x48) = NULL;
    }
    lbl_8056FFB0 = 0;
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma push
#pragma cplusplus reset
#pragma dont_inline off
#pragma global_optimizer off
void fn_8019E22C(void *arg0) {
extern f32 lbl_80573508;
extern const char lbl_803C2878[];
extern void *lbl_8056FFC8;
void *fn_80094540(void*,u32,s32*,s32*,s32*,s32*);
M2C_UNK fn_8009442C(void*,u32,s32*,f32*);
M2C_UNK fn_800951E0(void*,void*);
M2C_UNK fn_80095228(void*,void*);
u32 fn_800B0960(s32);
u8 *fn_800B09F4(s32,s32);
M2C_UNK fn_800B9C4C(s32);
M2C_UNK fn_800BB240(s32,u8*);
M2C_UNK fn_800BB284(s32,s32,f32,f32);
M2C_UNK fn_800BC29C(s32,s32,s32);
s32 fn_8020923C(void);
M2C_UNK fn_8000ED4C(char*,...);
void fn_8019E820(void*);
s32 strlen(const char*);
void *fn_803ACD98(void*,const char*,s32,s32);
s32 sp2C,sp28,sp24,sp20,sp1C;
f32 sp18;
s32 sp14,sp10,spC,sp8;
void *entry,*old,*result;
char *text;
s32 index,list,resource,len;
s32 list2,index2,mode;
void *task;
f32 rate;
if(M2C_FIELD(arg0,s32*,0x4)&0x40000000) return;
if(M2C_FIELD(arg0,s32*,0x58)==1)goto start;
if(M2C_FIELD(arg0,s32*,0x58)==2)goto wait;
goto update;
start: {
task=fn_80095D1C(0x1002);
sp20=M2C_FIELD(arg0,s32*,0x54);sp24=M2C_FIELD(arg0,s32*,0x50);sp28=M2C_FIELD(arg0,s32*,0x4C);sp2C=0;
fn_80094540(task,0x10021002,&sp2C,&sp28,&sp24,&sp20);
M2C_FIELD(arg0,s32*,0x58)=2;

}
wait: {
task=fn_80095D1C(0x1002);
if(!(M2C_FIELD(task,u32*,4)&0x80000000)){
sp18=lbl_80573508;sp1C=0;
fn_8009442C(task,0x10021000,&sp1C,&sp18);
M2C_FIELD(arg0,s32*,0x58)=0;M2C_FIELD(arg0,s32*,0x4)|=0x20000002;
}
}
update:
if(M2C_FIELD(arg0,s32*,0x4)&2) {
mode=M2C_FIELD(arg0,s32*,0x60);
Update_ClearPending_8019E22C(arg0);
if(mode==0)goto play;
if(mode==1)goto show;
goto finish;
play: {
resource=fn_8020923C();
if(!resource){fn_8000ED4C((char*)lbl_803C2878+0x2F);goto finish;}
fn_800BC29C(M2C_FIELD(arg0,s32*,0x48),resource,0);
list=M2C_FIELD(arg0,s32*,0x64);
fn_800B9C4C(M2C_FIELD(arg0,s32*,0x48));
index=M2C_FIELD(arg0,s32*,0x68);
if(index>=0 && (u32)index<fn_800B0960(list)){
fn_800BB240(M2C_FIELD(arg0,s32*,0x48),fn_800B09F4(list,index));
rate=lbl_80573508;
if(rate!=M2C_FIELD(arg0,f32*,0x6C)){
rate=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_80573508 : M2C_FIELD(lbl_8056FFC8,f32*,0x50);
fn_800BB284(M2C_FIELD(arg0,s32*,0x48),1,M2C_FIELD(arg0,f32*,0x6C),rate);
}
goto playing;
}else {fn_8000ED4C((char*)lbl_803C2878+0x4F,index);goto finish;}
playing:
M2C_FIELD(arg0,s32*,0x4)|=1;
goto finish;
}
show: {
index2=M2C_FIELD(arg0,s32*,0x68);M2C_FIELD(arg0,s32*,0x4)&=~1;list2=M2C_FIELD(arg0,s32*,0x64);
if(index2>=0 && (u32)index2<fn_800B0960(list2)){
task=fn_80095D1C(0x1000);
text=(char*)fn_800B09F4(list2,M2C_FIELD(arg0,s32*,0x68));
old=M2C_FIELD(task,void**,0xBC);
if(old && --M2C_FIELD(old,s32*,8)==0)fn_8037D0E8(old,0);
if(text && *text){
len=strlen((char*)text);
if(!text || len<=0)result=0;
else result=fn_803ACD98((u8*)task+0xBC,(char*)text,len,0);
M2C_FIELD(task,void**,0xBC)=result;
}else M2C_FIELD(task,void**,0xBC)=0;
sp8=M2C_FIELD(arg0,s32*,0x74);spC=0;sp10=0;sp14=0;
entry=fn_80094540(task,0x10001000,&sp14,&sp10,&spC,&sp8);
M2C_FIELD(arg0,void**,0x5C)=entry;
fn_800951E0(task,entry);
M2C_FIELD(arg0,s32*,0x4)|=4;
}else fn_8000ED4C((char*)lbl_803C2878+0x4F,index2);
goto finish;
}
}else if((M2C_FIELD(arg0,s32*,0x4)&4) && (M2C_FIELD(M2C_FIELD(arg0,void**,0x5C),u8*,0x40)&0x20)){
fn_80095228(fn_80095D1C(0x1000),M2C_FIELD(arg0,void**,0x5C));
M2C_FIELD(arg0,void**,0x5C)=0;M2C_FIELD(arg0,s32*,0x4)=(M2C_FIELD(arg0,s32*,0x4)&~4)|0x08000000;
}
finish:
if((M2C_FIELD(arg0,s32*,0x4)&8) && (M2C_FIELD(fn_80095D1C(0x1000),u32*,4)&0x40)){
fn_8019E820(arg0);M2C_FIELD(arg0,s32*,0x4)&=~8;
}
}
#pragma pop

#pragma cplusplus reset

void fn_8019E5EC(void *arg0) {
    void *fn_80095D1C(s32);
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_800BA014(s32);
    s32 fn_802158B4(f32);
    extern f32 lbl_8057350C;
    u8 sp8[0x20];
    void *p;
    s32 v;

    v = M2C_FIELD(arg0, s32 *, 4);
    if (v & 0x40000000) {
        return;
    }
    if (v & 0x20000000) {
        if (v & 1) {
            p = fn_80095D1C(0x1000);
            if (p != NULL) {
                fn_800AED0C(sp8, 3, 0x40, 0, 0);
                v = fn_802158B4(lbl_8057350C * (M2C_FIELD(p, f32 *, 0x94) * M2C_FIELD(p, f32 *, 0x98)));
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u32 *, 0x8C) = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u32 *, 0x8C) & 0xFFFFFF) | (v << 24);
                fn_800BA014(M2C_FIELD(arg0, s32 *, 0x48));
                fn_800AEDE4(sp8, -1);
            }
        }
    }
}

void fn_8019E6A8(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void *fn_80095D1C(M2C_UNK);
    void fn_8019E820(void *);
    extern const char lbl_803C2878[];

    if (M2C_FIELD(fn_80095D1C(0x1000), s32 *, 4) & 0x40) {
        fn_8019E820(arg0);
    } else {
        M2C_FIELD(arg0, s32 *, 4) |= 8;
        fn_8000ECA8(lbl_803C2878 + 0x70);
    }
}

void fn_8019E710(s32 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern const char lbl_803C2878[];
    extern f32 lbl_80573508;

    arg0[0x64 / 4] = arg1;
    arg0[0x68 / 4] = arg2;
    arg0[0x60 / 4] = 0;
    *(f32 *) &arg0[0x6C / 4] = lbl_80573508;
    arg0[1] |= 2;
    fn_8000ECA8(lbl_803C2878 + 0x92, arg2);
}

void fn_8019E74C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    s32 fn_8019E7C8(void *arg0, s32 arg1);
    extern const char lbl_803C2878[];

    fn_8037EDD0((s32) arg0 + 0x60, arg1, 0x18);
    if (fn_8019E7C8(arg0, M2C_FIELD(arg0, s32 *, 0x70)) == 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 2;
    }
    M2C_FIELD(arg0, s32 *, 4) &= ~0x08000000;
    fn_8000ECA8(lbl_803C2878 + 0xBD, M2C_FIELD(arg0, s32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x68));
}

s32 fn_8019E7C8(void *arg0, s32 arg1) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x4C) != arg1) || ((s32) M2C_FIELD(arg0, s32 *, 0x50) != 2) || ((s32) M2C_FIELD(arg0, s32 *, 0x54) != 2)) {
        M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x50) = 2;
        M2C_FIELD(arg0, s32 *, 0x54) = 2;
        M2C_FIELD(arg0, s32 *, 0x58) = 1;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xDFFFFFFF);
        return 1;
    }
    return 0;
}

void fn_8019E820(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_800943B0(void *, s32, s32 *);
    void *fn_80095D1C(M2C_UNK);
    extern const char lbl_803C2878[];
    s32 sp8;
    void *p;

    p = fn_80095D1C(0x1000);
    sp8 = 0;
    fn_800943B0(p, 0x10001001, &sp8);
    M2C_FIELD(arg0, s32 *, 4) &= ~1;
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    M2C_FIELD(arg0, s32 *, 0x50) = -1;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    fn_8000ECA8(lbl_803C2878 + 0xF3);
}

void fn_8019E8A4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8019E148(s32, s32);
    fn_8019E148(arg0 - 0x34, arg1);
}

void *fn_8019E8AC(void *arg0) {
    M2C_UNK fn_800177E8();
    extern u8 lbl_80406140[56];
    extern const f32 lbl_80573510;
    extern const f32 lbl_80573514;

    fn_800177E8(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80406140;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80573510;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573514;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x58) = -1;
    M2C_FIELD(arg0, f32 *, 0x40) = lbl_80573514;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80573514;
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    return arg0;
}

void fn_8019E91C(void *arg0) {
    M2C_UNK fn_80011D80();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) >= 0) {
        fn_80011D80();
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_8019E960(void *arg0) {
    M2C_UNK fn_8000FBD0();
    M2C_UNK fn_80011D50(s32, s32, s32);
    M2C_UNK fn_80011D88(s32);
    M2C_UNK fn_80011DAC();
    s32 fn_80011DB8();
    M2C_UNK fn_803B0328(s32, s32);
    M2C_UNK fn_803B0344(s32, s32);
    extern const f32 lbl_80573514;
    s32 flags;
    s32 p;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x3C) > lbl_80573514) {
            break;
        }
        fn_80011D50(M2C_FIELD(arg0, s32 *, 0x44), flags & 1, 0);
        fn_8000FBD0();
        fn_80011DAC();
        p = fn_80011DB8();
        if (p != 0) {
            fn_803B0344(p, 0);
        }
        M2C_FIELD(arg0, s32 *, 0x34) += 1;
        break;
    case 3:
        if (flags & 1) {
            break;
        }
        fn_80011D88(0);
        M2C_FIELD(arg0, s32 *, 0x34) += 1;
    case 4:
        fn_803B0328(fn_80011DB8(), M2C_FIELD(arg0, s32 *, 0x38));
        break;
    }
}

void fn_8019EA28(void *arg0) {
    s32 fn_80011D9C();
    M2C_UNK fn_80011D80();
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    void fn_8019EE44(void *);
    u32 fn_803A0C8C(f32, s32, u32);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573510;
    extern const f32 lbl_80573514;
    Variant v;
    void *obj;
    s32 result;
    s32 count;
    s32 flags;
    f32 dt;
    f32 val;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x3C) > lbl_80573514) {
            dt = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? lbl_80573514 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            M2C_FIELD(arg0, f32 *, 0x3C) -= dt;
        }
        break;
    case 2:
        if (fn_80011D9C() != 0) {
            if (M2C_FIELD(arg0, s32 *, 4) & 2) {
                fn_80011D80();
                M2C_FIELD(arg0, s32 *, 4) &= ~2;
                if (M2C_FIELD(arg0, s32 *, 0x44) >= 0) {
                    M2C_FIELD(arg0, s32 *, 0x34) = 1;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x34) = 0;
                }
                break;
            }
            M2C_FIELD(arg0, s32 *, 0x34) = 3;
        }
    case 3:
        if (M2C_FIELD(arg0, f32 *, 0x40) > lbl_80573514) {
            dt = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? lbl_80573514 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            M2C_FIELD(arg0, f32 *, 0x40) -= dt;
            if (M2C_FIELD(arg0, f32 *, 0x40) <= lbl_80573514) {
                M2C_FIELD(arg0, s32 *, 4) &= ~1;
            }
        }
        break;
    case 4:
        if (flags & 8) {
            fn_800A6B68(&v, 0, 0x10);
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
            if (result > 0 && fn_801888A0() != 0) {
                fn_8019EE44(arg0);
                break;
            }
        }
        dt = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? lbl_80573514 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        M2C_FIELD(arg0, f32 *, 0x48) += dt;
        if (!(M2C_FIELD(arg0, s32 *, 4) & 4) && lbl_80573514 != M2C_FIELD(arg0, f32 *, 0x50)) {
            dt = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? lbl_80573514 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            val = M2C_FIELD(arg0, f32 *, 0x50) * dt + M2C_FIELD(arg0, f32 *, 0x4C);
            M2C_FIELD(arg0, f32 *, 0x4C) = val;
            if (val < lbl_80573514) {
                M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80573514;
                M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573514;
            } else if (val > lbl_80573510) {
                M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80573510;
                M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573514;
            }
            M2C_FIELD(arg0, u32 *, 0x38) = fn_803A0C8C(M2C_FIELD(arg0, f32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, u32 *, 0x58));
        }
        break;
    }
}

void fn_8019EE44(void *arg0) {
    M2C_UNK fn_80011D80();
    extern const f32 lbl_80573518;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 2) {
        M2C_FIELD(arg0, s32 *, 4) |= 2;
    } else {
        fn_80011D80();
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = -1;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80573518;
}

void fn_8019EEA4(void *arg0) {
    M2C_UNK fn_80011D88(s32);

    if (M2C_FIELD(arg0, s32 *, 0x34) == 4) {
        fn_80011D88(1);
    }
}

void fn_8019EEBC(void *arg0) {
    extern M2C_UNK fn_80011D88(M2C_UNK);

    if (M2C_FIELD(arg0, s32 *, 0x34) == 4) {
        fn_80011D88(0);
    }
}

void fn_8019EED4(void *arg0, f32 farg0) {
    extern const f32 lbl_80573510;
    extern const f32 lbl_80573514;
    extern const f32 lbl_8057351C;

    M2C_FIELD(arg0, s32 *, 0x54) = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x58) = -1;
    if (farg0 <= lbl_8057351C) {
        M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573514;
        M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80573510;
        M2C_FIELD(arg0, s32 *, 0x38) = -1;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573510 / farg0;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80573514;
    M2C_FIELD(arg0, s32 *, 0x38) = 0xFFFFFF;
}

void fn_8019EF2C(void *arg0, s32 arg1, f32 farg0) {
    extern const f32 lbl_80573510;
    extern const f32 lbl_80573514;
    extern const f32 lbl_8057351C;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    if (farg0 <= lbl_8057351C) {
        M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573514;
        M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80573510;
        M2C_FIELD(arg0, s32 *, 0x38) = arg1;
        return;
    }
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573510 / farg0;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80573514;
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r0;
}

void fn_8019EF7C(s32 arg0) {
    M2C_UNK fn_80011D94();
    fn_80011D94();
}

void fn_8019EF80(s32 arg0) {
    M2C_UNK fn_80011D78();
    fn_80011D78();
}

s32 fn_8019EF84(void *arg0) {
    s32 fn_80011D9C();
    s32 var_r31;

    var_r31 = 0;
    if ((fn_80011D9C() != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x34) == 3) || ((s32) M2C_FIELD(arg0, s32 *, 0x44) < 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

s32 fn_8019EFE4(void *arg0) {
    s32 fn_80011DA4();
    s32 var_r31;

    var_r31 = 0;
    if ((fn_80011DA4() != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x34) == 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

void *fn_8019F038(void *arg0, s32 arg1) {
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

void *fn_8019F090(void *arg0) {
    extern u8 lbl_80406178[];
    extern s32 lbl_8056FFB8;
    extern void *lbl_8056FFBC;
    extern void *fn_8037CF7C(s32, s32);
    extern void fn_8037EEDC(void *, s32, s32);

    M2C_FIELD(arg0, u8 **, 0) = lbl_80406178;
    if (lbl_8056FFB8 == 0) {
        lbl_8056FFBC = fn_8037CF7C(0x30EC, 0);
        fn_8037EEDC(lbl_8056FFBC, 0, 0x30EC);
    }
    lbl_8056FFB8 += 1;
    return arg0;
}

void *fn_8019F0FC(void *arg0, s32 arg1) {
    extern u8 lbl_80406178[];
    extern s32 lbl_8056FFB8;
    extern void *lbl_8056FFBC;
    extern M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0) = lbl_80406178;
        lbl_8056FFB8 -= 1;
        if (lbl_8056FFB8 == 0 && lbl_8056FFBC != NULL) {
            fn_8037D0E8(lbl_8056FFBC, 0);
            lbl_8056FFBC = NULL;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_8019F184(void) {
    extern void *lbl_8056FFBC;
    void *temp_r3;

    temp_r3 = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x3F8);
    }
    return 0;
}

s32 fn_8019F1A4(void *arg0, u32 arg1) {
    void *elem;
    u32 i;

    if ((u8 *) arg0 + 0x1C4 == NULL) {
        return 0;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x1C0); i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x34);
        if (elem != NULL && arg1 == M2C_FIELD(elem, u32 *, 0x90)) {
            return M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x34);
        }
    }
    return 0;
}

s32 fn_8019F208(void *arg0, s32 arg1, s32 arg2) {
    void *elem;
    u32 i;

    if ((u8 *) arg0 + 0x34 == NULL || arg1 == 0) {
        return 0;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x1C0); i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x34);
        if (elem != NULL && arg1 == M2C_FIELD(elem, s32 *, 0x94)) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x34);
            }
        }
    }
    return 0;
}

s32 fn_8019F284(void *arg0, s32 arg1) {
    void *elem;
    u32 i;

    if ((char *) arg0 + 0x1C4 == NULL) {
        return 0;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x350); i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1C4);
        if (elem != NULL && (u32) arg1 == M2C_FIELD(elem, u32 *, 0x90)) {
            return M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x1C4);
        }
    }
    return 0;
}

void *fn_8019F2E8(void *arg0, s32 arg1, s32 arg2) {
    void *elem;
    u32 i;

    if ((char *) arg0 + 0x1C4 == NULL || arg1 == 0) {
        return NULL;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x350); i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1C4);
        if (elem != NULL && arg1 == M2C_FIELD(elem, s32 *, 0x94)) {
            if (arg2 != 0) {
                arg2--;
            } else {
                return M2C_FIELD((char *) arg0 + i * 4, void **, 0x1C4);
            }
        }
    }
    return NULL;
}

s32 fn_8019F364(void *arg0, s32 arg1) {
    void *elem;
    u32 i;
    s32 count;

    count = 0;
    if ((char *) arg0 + 0x1C4 == NULL || arg1 == 0) {
        return 0;
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x350); i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0x1C4);
        if (elem != NULL && arg1 == M2C_FIELD(elem, s32 *, 0x94)) {
            count++;
        }
    }
    return count;
}

s32 fn_8019F3BC(void *arg0, s32 arg1) {
    s32 fn_8019F284(void *, s32);
    u32 i;
    s32 elem;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x4E0); i++) {
        elem = fn_8019F284(arg0, M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x354));
        if (elem != 0 && (M2C_FIELD(elem, s32 *, 0x54) & 0x80000) && !(M2C_FIELD(elem, s32 *, 0xAC) & 0x800)) {
            if (arg1 != 0) {
                arg1--;
                continue;
            }
            return elem;
        }
    }
    return 0;
}

s32 fn_8019F464(void *arg0, u32 arg1) {
    s32 fn_8019F3BC(void *, s32);
    s32 fn_8019F4F0(void *);
    u32 count;
    u32 i;
    s32 elem;

    count = fn_8019F4F0(arg0);
    for (i = 0; i < count; i++) {
        elem = fn_8019F3BC(arg0, i);
        if (elem != 0 && arg1 == M2C_FIELD(elem, u32 *, 0x90)) {
            return i;
        }
    }
    return -1;
}

s32 fn_8019F4F0(void *arg0) {
    s32 fn_8019F284(void *, s32);
    s32 count;
    u32 i;
    s32 elem;

    count = 0;
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x4E0); i++) {
        elem = fn_8019F284(arg0, M2C_FIELD((char *) arg0 + i * 4, s32 *, 0x354));
        if (elem != 0 && (M2C_FIELD(elem, s32 *, 0x54) & 0x80000) && !(M2C_FIELD(elem, s32 *, 0xAC) & 0x800)) {
            count++;
        }
    }
    return count;
}

void fn_8019F588(s32 arg0, s32 arg1) {
    s32 fn_801BECA8();
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    u32 i;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x350); i++) {
        if (M2C_FIELD(arg0 + i * 4, s32 *, 0x1C4) != 0 && fn_801BECA8(M2C_FIELD(arg0 + i * 4, s32 *, 0x1C4)) != 0) {
            M2C_FIELD(M2C_FIELD(arg0 + i * 4, s32 *, 0x1C4), s32 *, 0x98) += arg1;
        }
    }
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x10) += arg1;
    }
}

void *fn_8019F630(void *arg0, s32 arg1) {
    M2C_UNK fn_8019F284(void *, s32);

    if (arg1 == 0) {
        return (void *) fn_8019F284(arg0, M2C_FIELD(arg0, s32 *, 0x2F18));
    }
    return (void *) fn_8019F284(arg0, M2C_FIELD(arg0, s32 *, 0x2F1C));
}

s32 fn_8019F648(void *arg0, u32 arg1) {
    u32 i;
    void *elem;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xB4C); i++) {
        elem = M2C_FIELD((char *) arg0 + i * 4, void **, 0xB50);
        if (elem != NULL && arg1 == M2C_FIELD(elem, u32 *, 0x90)) {
            return i;
        }
    }
    return -1;
}

void fn_8019F690(s32 arg0, void *arg1, s32 *arg2) {
M2C_UNK fn_803787CC(void *,void *,void *);
M2C_UNK fn_803A1240(struct Quat *,s32,s32);
M2C_UNK fn_803A1018(f32 *,void *,void *);
M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
M2C_UNK fn_8039E414(void *,void *);
M2C_UNK fn_8039E750(void *,void *,void *);
void fn_8039E338(void *,void *,void *);
void fn_8039E5C8(void *,void *,void *);
void fn_8039EA04(void *,void *,s32);
f64 fn_8022457C(f32,f32);
s32 fn_80381544(f32);
extern f32 lbl_80573520;
f32 m[12];
struct V4 q;
struct V4 pos;
struct Quat copy;
struct V4 tmp;
struct Quat out;
struct Quat negcopy;
struct Quat result;
struct V4 neg1,neg2,offset;
void *manager;
u8 *obj;
s32 angle;
f32 y, x, height;
manager=M2C_FIELD(lbl_8056FFBC,void **,0x50);
if(manager) obj=M2C_FIELD(manager,u8 **,0x20)+arg0*0x17C; else obj=NULL;
if((s32)(M2C_FIELD(obj,s32 *,0)!=0)==1) {
fn_803787CC(&pos,arg1,obj+0x70);
fn_803A1240(&result,(s32)arg1,(s32)&pos);
copy=result;
fn_803A1018((f32*)&tmp,obj+0x80,&copy);
fn_803A1018((f32*)&q,&tmp,obj+0x80);
neg1.x=-q.x; neg1.y=-q.y; neg1.z=-q.z; neg1.w=q.w;
negcopy=*(struct Quat*)&neg1;
q.x=((struct V4*)&negcopy)->x; q.y=((struct V4*)&negcopy)->y; q.z=((struct V4*)&negcopy)->z; q.w=((struct V4*)&negcopy)->w;
fn_803A1100((struct Quat*)&q,(struct Quat*)&q);
neg2.x=-q.x; neg2.y=-q.y; neg2.z=-q.z; neg2.w=q.w;
out=*(struct Quat*)&neg2;
fn_8039E414(m,obj+0xA0);
fn_8039E750(&out,m,&out);
y=((struct V4*)&out)->y; x=((struct V4*)&out)->x;
angle=-fn_80381544(lbl_80573520*(f32)fn_8022457C(x,y));
*arg2=angle;
fn_8039EA04(m,obj+0xA0,angle);
height=M2C_FIELD(obj,f32 *,0x6C);
((u32*)&offset)[1]=0;((u32*)&offset)[0]=0;((u32*)&offset)[2]=0;((u32*)&offset)[3]=0;
offset.y=height;
fn_8039E338(m,m,&offset);
fn_8039E414(m,m);
fn_8039E5C8(arg1,m,arg1);
}
}

s32 fn_8019F8C0(void *arg0) {
    extern const s32 lbl_803C2988[26][2];
    extern s32 lbl_8056FF68;
    const s32 *p;
    s32 x;
    s32 y;
    s32 i;

    p = lbl_803C2988[0];
    x = M2C_FIELD(lbl_8056FF68, s32 *, 0);
    y = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
    i = 0;
    while (i < 26) {
        if (x == p[0] && y == p[1]) {
            return i;
        }
        i++;
        p += 2;
    }
    return 26;
}

void *fn_8019F928(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_8037EEDC(void *, s32, s32);
    extern u8 lbl_80406188[];
    extern s32 lbl_8056FFC0;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406188;
    lbl_8056FFC0 = (s32) arg0;
    fn_8037EEDC((u8 *) arg0 + 0x34, 0, 0x50);
    return arg0;
}

void fn_8019F978(void *arg0) {
    extern s32 lbl_8056FFC0;
    lbl_8056FFC0 = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_8019F990(void *arg0) {
    u32 fn_803A0C8C(f32, s32, u32);
    u8 *p;
    s32 i;

    p = (u8 *) arg0 + 0x34;
    for (i = 0; i < 4; i++) {
        if (M2C_FIELD(p, u32 *, 0xC) != M2C_FIELD(p, u32 *, 0x10)) {
            M2C_FIELD(p, u32 *, 0x10) = fn_803A0C8C(M2C_FIELD(p, f32 *, 0), M2C_FIELD(p, s32 *, 8), M2C_FIELD(p, u32 *, 0xC));
        }
        p += 0x14;
    }
}

#pragma global_optimizer off
void fn_8019F9F4(u8 *arg0) {
M2C_UNK fn_8000FC28(); M2C_UNK fn_8000FC40(); M2C_UNK fn_8000FB90(s32);
M2C_UNK fn_800B3E2C(void *,s32);
void fn_80362410(void *,s32,s32);
M2C_UNK fn_80362950(s32); M2C_UNK fn_80362980(s32); M2C_UNK fn_80362968(s32); M2C_UNK fn_8039E28C();
extern s32 lbl_805709A0;
extern const f32 lbl_80573528;
u8 *p=arg0;
DrawQuad v;
f32 rect[4];
f32 z;
f32 left,top,bottom,right;
u32 old;
s32 mode;
u32 color;
void *ctx;
s32 i;
fn_8000FC28();
z=lbl_80573528;
i=0;
do {
color=M2C_FIELD(p,u32*,0x44);
if(color>>24) {
fn_8000FB90(i);
ctx=(void*)lbl_805709A0;
fn_800B3E2C(rect,M2C_FIELD(ctx,s32*,0x28));
top=rect[1]; left=rect[0]; bottom=rect[3]; right=rect[2];
M2C_FIELD(&v,f32*,0)=left; M2C_FIELD(&v,f32*,4)=top; M2C_FIELD(&v,f32*,8)=z; v.words[3]=color;
M2C_FIELD(&v,f32*,16)=left; M2C_FIELD(&v,f32*,20)=bottom; M2C_FIELD(&v,f32*,24)=z; v.words[7]=color;
M2C_FIELD(&v,f32*,32)=right; M2C_FIELD(&v,f32*,36)=top; M2C_FIELD(&v,f32*,40)=z; v.words[11]=color;
M2C_FIELD(&v,f32*,48)=right; M2C_FIELD(&v,f32*,52)=bottom; M2C_FIELD(&v,f32*,56)=z; v.words[15]=color;
old=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42);
if(old!=65535) { fn_80362BB0((s32)ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=65535; }
mode=M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s8*,0x4c);
if(mode!=3) { fn_80362BB0((s32)ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u8*,0x4c)=3; }
fn_80362950(lbl_805709A0); fn_80362980(lbl_805709A0); fn_8039E28C();
fn_80362410(&v,4,1); fn_80362968(lbl_805709A0);
if(mode!=3) { fn_80362BB0((s32)ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u8*,0x4c)=mode; }
if(old!=65535) { fn_80362BB0((s32)ctx); M2C_FIELD(M2C_FIELD(ctx,void**,0x120),u16*,0x42)=old&65535; }
}
i++; p+=0x14;
}while(i<4);
fn_8000FC40();
}
#pragma global_optimizer reset
void fn_8019FB7C(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_8057352C;
    extern const f32 lbl_80573530;
    u8 *p = (u8 *) arg0 + 0x34;
    s32 i;
    s32 j;
    f32 v;
    f32 var_f3;

    for (i = 0; i < 2; i++, p += 0x28) {
        u8 *e = p;

        for (j = 0; j < 2; j++, e += 0x14) {
            var_f3 = ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000)
                         ? lbl_8057352C : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            v = M2C_FIELD(e, f32 *, 4) * var_f3 + M2C_FIELD(e, f32 *, 0);
            M2C_FIELD(e, f32 *, 0) = v;
            if (v > lbl_80573530) {
                M2C_FIELD(e, f32 *, 0) = lbl_80573530;
                M2C_FIELD(e, f32 *, 4) = lbl_8057352C;
                M2C_FIELD(e, s32 *, 0x10) = M2C_FIELD(e, s32 *, 0xC);
            }
        }
    }
}

void fn_8019FC44(s32 arg0, s32 arg1, f32 farg0) {
    extern s32 lbl_8056FFC0;
    extern const f32 lbl_8057352C;
    extern const f32 lbl_80573530;
    extern const f32 lbl_80573534;
    u8 *p;

    if (lbl_8056FFC0 != 0) {
        p = (u8 *) lbl_8056FFC0 + arg1 * 0x14;
        if (farg0 <= lbl_80573534) {
            M2C_FIELD(p, f32 *, 0x34) = lbl_80573530;
            M2C_FIELD(p, f32 *, 0x38) = lbl_8057352C;
            M2C_FIELD(p, s32 *, 0x3C) = arg0;
            M2C_FIELD(p, s32 *, 0x40) = arg0;
            M2C_FIELD(p, s32 *, 0x44) = arg0;
            return;
        }
        M2C_FIELD(p, f32 *, 0x34) = lbl_8057352C;
        M2C_FIELD(p, f32 *, 0x38) = lbl_80573530 / farg0;
        M2C_FIELD(p, s32 *, 0x3C) = M2C_FIELD(p, s32 *, 0x44);
        M2C_FIELD(p, s32 *, 0x40) = arg0;
    }
}

void *fn_8019FCAC(void *arg0, s32 arg1) {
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

M2C_UNK fn_8019FD04(s32 arg0) {
    void *fn_8001787C(s32);
    void *fn_8019FD64(void *, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern void *lbl_8056FFC8;
    extern const char lbl_803C2A58[];
    void *obj;

    obj = fn_8001787C(0x7C);
    if (obj != NULL) {
        obj = fn_8019FD64(obj, arg0);
    }
    lbl_8056FFC8 = obj;
    fn_8000ECA8(lbl_803C2A58);
    return (M2C_UNK) lbl_8056FFC8;
}

#pragma global_optimizer off
void *fn_8019FD64(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8038C2A4(void);
    void *fn_8019A444(void *, void *, void *);
    void *fn_80187CF0(void *, void *, void *);
    void *fn_800E15CC(void *, s32, s32);
    M2C_UNK fn_8019AB38(void);
    M2C_UNK fn_8019D96C(void);
    extern u8 lbl_804061C0[];
    extern void *lbl_8044AE00[];
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_80573538;
    void *p;
    u8 *base;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32)arg0 + 0x34, 0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804061C0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_804061C0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x544F5253;
    fn_8038C2A4();
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573538;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    p = fn_8001787C(0x80);
    if (p) {
        base = arg0;
        if (arg0) base = (u8 *)arg0 + 0x34;
        p = fn_8019A444(p, arg0, base);
    }
    M2C_FIELD(arg0, void **, 0x6C) = p;
    p = fn_8001787C(0x98);
    if (p) {
        base = arg0;
        if (arg0) base = (u8 *)arg0 + 0x34;
        p = fn_80187CF0(p, arg0, base);
    }
    M2C_FIELD(arg0, void **, 0x70) = p;
    p = fn_8001787C(0x54);
    if (p) {
        p = fn_800E15CC(p, arg1, 1);
    }
    M2C_FIELD(arg0, void **, 0x78) = p;
    lbl_8044AE00[0] = p;
    lbl_8056FF6C = 0;
    fn_8019AB38();
    fn_8019D96C();
    return arg0;
}
#pragma global_optimizer reset
void fn_8019FE9C(void *arg0) {
    void fn_8019FEE4(void *);
    M2C_UNK fn_80372EEC(const char *);
    extern const char lbl_803C4968[];

    fn_8019FEE4(arg0);
    fn_8019AD44();
    fn_80372EEC(lbl_803C4968);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus on
extern "C" void fn_8019FEE4(void *arg0) {
extern void *lbl_8044AE00[];
ActorVt *p;
DelObj *owned;
p=M2C_FIELD(arg0,ActorVt**,0x74);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x74)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x70);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x70)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x6c);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x6c)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x5c);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x5c)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x58);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x58)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x64);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x64)=0; }
p=M2C_FIELD(arg0,ActorVt**,0x68);
if(p) { p->v11(); M2C_FIELD(arg0,void**,0x68)=0; }
owned=M2C_FIELD(arg0,DelObj**,0x78);
if(owned) { delete owned; M2C_FIELD(arg0,void**,0x78)=0; }
lbl_8044AE00[0]=0;
fn_8019DB58();
}
#pragma cplusplus reset

void fn_801A0048(void *arg0) {
    M2C_UNK fn_8000FB90(M2C_UNK);
    M2C_UNK fn_8000FC28();
    void *fn_80095D1C(M2C_UNK);
    s32 fn_802065C0();
    M2C_UNK fn_80360E18(M2C_UNK);
    M2C_UNK fn_80360E3C();
    void *temp_r31;
    void *temp_r3;

    fn_8000FC28();
    fn_8000FB90(1);
    fn_80360E3C();
    fn_80360E18(0xC);
    temp_r31 = fn_80095D1C(0x1003);
    temp_r3 = fn_80095D1C(0x1000);
    if (((temp_r31 != NULL) && (M2C_FIELD(temp_r31, s32 *, 4) & 0x1000)) || ((temp_r3 != NULL) && (fn_802065C0() != 0))) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0xF00000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFF0FFFFF);
}

void fn_801A00E8(void) {
    M2C_UNK fn_80360EA0(void);
    M2C_UNK fn_8000FC40(void);

    fn_80360EA0();
    fn_8000FC40();
}

void fn_801A010C(void *arg0) {
M2C_UNK fn_8000FB90(s32);
M2C_UNK fn_8000FC28(void);
M2C_UNK fn_80360E3C(void);
M2C_UNK fn_80360E18(s32);
s32 fn_8008F638(void);
void *fn_8001787C(s32);
M2C_UNK fn_800177E8(void *,s32);
void *fn_801A1A18(void *,s32,s32);
void *fn_8019B438(void *,void *,void *);
void *fn_8019E8AC();
s32 state;
void *obj,*sub,*child,*owner;
u32 value;
fn_8000FC28();fn_8000FB90(1);fn_80360E3C();fn_80360E18(12);
state=M2C_FIELD(arg0,s32*,0x54);
if(state==-1)goto idle;
if(state==0)goto start;
if(state==1)goto wait;
if(state==2)goto advance;
if(state==3)goto create;
if(state==4)goto ready;
if(state==5)goto update;
return;
idle:M2C_FIELD(arg0,s32*,0x54)=-1;return;
start:fn_8019DFF8();M2C_FIELD(arg0,s32*,0x54)++;
wait:if(fn_8008F638()!=0)return;
M2C_FIELD(arg0,s32*,0x54)++;
advance:M2C_FIELD(arg0,s32*,0x54)++;
create:
obj=fn_8001787C(0x50);
if(obj){sub=arg0;if(arg0)sub=(u8*)arg0+0x34;obj=fn_801A1A18(obj,(s32)arg0,(s32)sub);}
M2C_FIELD(arg0,void**,0x68)=obj;
obj=fn_8001787C(0x34);
if(obj)obj=(void*)fn_800177E8(obj,(s32)arg0);
M2C_FIELD(arg0,void**,0x58)=obj;
obj=fn_8001787C(0xBC);
if(obj){sub=arg0;if(arg0)sub=(u8*)arg0+0x34;obj=fn_8019B438(obj,M2C_FIELD(arg0,void**,0x58),sub);}
M2C_FIELD(arg0,void**,0x5C)=obj;
obj=fn_8001787C(0x5C);
if(obj)obj=fn_8019E8AC(obj,arg0);
M2C_FIELD(arg0,void**,0x64)=obj;
M2C_FIELD(arg0,s32*,0x54)++;
ready:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x5C),u32*,4)&0x20000000))return;
child=M2C_FIELD(arg0,void**,0x78);
M2C_FIELD(child,u32*,4)|=0x10000000;
M2C_FIELD(arg0,s32*,0x54)++;
update:
child=M2C_FIELD(arg0,void**,0x78);
value=M2C_FIELD(child,u32*,0x3C);
if(value==1 && M2C_FIELD(child,s32*,0x40)==0){
owner=M2C_FIELD(arg0,void**,0x68);
M2C_FIELD(owner,u32*,0x18)|=0x0EF08000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x78),s32*,0x40)=1;
}else if(value==0 && M2C_FIELD(child,u32*,0x40)==1){
owner=M2C_FIELD(arg0,void**,0x68);
M2C_FIELD(owner,u32*,0x18)&=0xF10F7FFF;
M2C_FIELD(M2C_FIELD(arg0,void**,0x78),s32*,0x40)=0;
}
}

void fn_801A030C(void) {
    M2C_UNK fn_80360EA0(void);
    M2C_UNK fn_8000FC40(void);

    fn_80360EA0();
    fn_8000FC40();
}

void fn_801A0330(void *arg0) {
    s32 fn_8000F1B8();
    M2C_UNK fn_8000FB90(M2C_UNK);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_80360E18(M2C_UNK);
    M2C_UNK fn_80360E3C();
    M2C_UNK fn_80363004(s32);
    M2C_UNK fn_8039F0F0(const char *, ...);
    extern const char lbl_803C2A58[];
    extern s32 lbl_805709A0;
    extern const f32 lbl_8057353C;
    extern const f32 lbl_80573540;
    u32 temp_r0;

    fn_8000FC28();
    fn_8000FB90(1);
    fn_80363004(lbl_805709A0);
    fn_80360E3C();
    fn_80360E18(0xC);
    if ((fn_8000F1B8() != 0) && (M2C_FIELD(arg0, s32 *, 0x48) != 0)) {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x4C) + 1;
        M2C_FIELD(arg0, u32 *, 0x4C) = temp_r0;
        if (temp_r0 < 0x1E) {
            fn_8039F0F0(lbl_803C2A58 + 0x2E, lbl_8057353C, lbl_80573540);
        } else if (temp_r0 > 0x3C) {
            M2C_FIELD(arg0, u32 *, 0x4C) = 0;
        }
    }
}

void fn_801A03D4(void) {
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_80360EA0();
    M2C_UNK fn_80363074(s32);
    extern s32 lbl_805709A0;

    fn_80360EA0();
    fn_80363074(lbl_805709A0);
    fn_8000FC40();
}

void fn_801A0400(void) {

}

void fn_801A0404(void) {

}

M2C_UNK fn_801A0408(s32 arg0, s32 arg1) {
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

void fn_801A0470(s32 arg0, s32 arg1) {
    M2C_UNK fn_801A0408(s32, s32);
    fn_801A0408(arg0 - 0x34, arg1);
}

s32 *fn_801A0478(s32 arg0, s32 *arg1) {
    s32 *var_r5;
    s32 temp_r0;
    s32 var_r6;

    if ((arg1 == NULL) || (arg0 < 0)) {
        return NULL;
    }
    var_r5 = arg1;
    var_r6 = 0;
    for (;;) {
        temp_r0 = *var_r5;
        if (temp_r0 < 0) {
            break;
        }
        if (arg0 == temp_r0) {
            return arg1 + (var_r6 * 2);
        }
        var_r5 += 2;
        var_r6 += 1;
    }
    return NULL;
}

#pragma global_optimizer off
void *fn_801A04CC(void *arg0,void *arg1,void *arg2,u32 arg3,s32 arg4) {
M2C_UNK fn_800177E8(void*,s32);
M2C_UNK fn_8019A248(s32,s32);
void fn_801A0678(void*);
void *fn_801A0684(void*,s32);
void fn_80215630(void*,void (*)(void*),void *(*)(void*,s32),s32,s32);
void memset(void*,s32,u32);
extern u8 lbl_80406260[];
extern const f32 lbl_80573548;
extern s32 lbl_8056F520;
extern const char lbl_803C2BB0[];
s32 i;
fn_800177E8(arg0,(s32)arg1);
fn_8019A248((s32)arg0+0x34,(s32)arg2);
M2C_FIELD(arg0,void**,0x10)=lbl_80406260;
M2C_FIELD(arg0,void**,0x34)=lbl_80406260+0x38;
fn_80215630((u8*)arg0+0x54,fn_801A0678,fn_801A0684,0x18,8);
M2C_FIELD(arg0,s32*,0)=0x44534753;
M2C_FIELD(arg0,s32*,0x48)=0;
M2C_FIELD(arg0,s32*,0x50)=0;
M2C_FIELD(arg0,s32*,0x4C)=arg3;
lbl_8056F520=1;
M2C_FIELD(arg0,s32*,0x54)=0;
M2C_FIELD(arg0,s32*,0x5c)=-1;
M2C_FIELD(arg0,f32*,0x60)=lbl_80573548;
M2C_FIELD(arg0,s32*,0x64)=0;
M2C_FIELD(arg0,s32*,0x68)=0;
M2C_FIELD(arg0,s32*,0x6c)=0;
M2C_FIELD(arg0,s32*,0x74)=-1;
M2C_FIELD(arg0,f32*,0x78)=lbl_80573548;
M2C_FIELD(arg0,s32*,0x7c)=0;
M2C_FIELD(arg0,s32*,0x80)=0;
M2C_FIELD(arg0,s32*,0x84)=0;
M2C_FIELD(arg0,s32*,0x8c)=-1;
M2C_FIELD(arg0,f32*,0x90)=lbl_80573548;
M2C_FIELD(arg0,s32*,0x94)=0;
M2C_FIELD(arg0,s32*,0x98)=0;
M2C_FIELD(arg0,s32*,0x9c)=0;
M2C_FIELD(arg0,s32*,0xa4)=-1;
M2C_FIELD(arg0,f32*,0xa8)=lbl_80573548;
M2C_FIELD(arg0,s32*,0xac)=0;
M2C_FIELD(arg0,s32*,0xb0)=0;
M2C_FIELD(arg0,s32*,0xb4)=0;
M2C_FIELD(arg0,s32*,0xbc)=-1;
M2C_FIELD(arg0,f32*,0xc0)=lbl_80573548;
M2C_FIELD(arg0,s32*,0xc4)=0;
M2C_FIELD(arg0,s32*,0xc8)=0;
M2C_FIELD(arg0,s32*,0xcc)=0;
M2C_FIELD(arg0,s32*,0xd4)=-1;
M2C_FIELD(arg0,f32*,0xd8)=lbl_80573548;
M2C_FIELD(arg0,s32*,0xdc)=0;
M2C_FIELD(arg0,s32*,0xe0)=0;
M2C_FIELD(arg0,s32*,0xe4)=0;
M2C_FIELD(arg0,s32*,0xec)=-1;
M2C_FIELD(arg0,f32*,0xf0)=lbl_80573548;
M2C_FIELD(arg0,s32*,0xf4)=0;
M2C_FIELD(arg0,s32*,0xf8)=0;
M2C_FIELD(arg0,s32*,0xfc)=0;
M2C_FIELD(arg0,s32*,0x104)=-1;
M2C_FIELD(arg0,f32*,0x108)=lbl_80573548;
M2C_FIELD(arg0,s32*,0x10c)=0;
M2C_FIELD(arg0,s32*,0x110)=0;
if(arg4) M2C_FIELD(arg0,u32*,4)|=1;
memset((u8*)arg0+0x114,0,8);
M2C_FIELD(arg0,s32*,0x11C)=-1;
M2C_FIELD(arg0,u32*,4)&=~0x20000000;
fn_8000ECA8(lbl_803C2BB0,M2C_FIELD(arg0,s32*,0x4C));
return arg0;
}
#pragma global_optimizer reset
void fn_801A0678(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void *fn_801A0684(void *arg0, s32 arg1) {
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_8000D810(void *);
    void *list;

    if (arg0 != NULL) {
        list = (u8 *) arg0 + 4;
        if (list != NULL) {
            fn_802A6B00(list);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_801A06E0(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_801A0730(s32);
    extern const char lbl_803C2BB0[];

    fn_8000ECA8(lbl_803C2BB0 + 0x26, lbl_803C2BB0);
    fn_801A0730((s32) arg0);
    M2C_FIELD(arg0, u32 *, 0x18) = M2C_FIELD(arg0, u32 *, 0x18) | 0x80000000;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800121FC(void *);
extern "C" void fn_801A0EB0(s32);
extern "C" void memset(void *, s32, u32);
extern "C" const char lbl_803C2BB0[];
extern "C" M2C_UNK fn_801A0730(s32 arg0) {
    u8 *p;
    s32 i;
    Vt10Obj *obj;

    fn_8000ECA8(lbl_803C2BB0 + 0x39, M2C_FIELD(arg0, s32 *, 0x4C));
    obj = M2C_FIELD(arg0, Vt10Obj **, 0x50);
    if (obj != NULL) {
        obj->v0B();
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    fn_801A0EB0(arg0);
    p = (u8 *) arg0 + 0x58;
    for (i = 0; i < 8; i++) {
        fn_800121FC(p);
        p += 0x18;
    }
    if (M2C_FIELD(arg0, s32 *, 0x11C) > 0) {
        fn_800121F0(M2C_FIELD(arg0, s32 *, 0x11C) - 1);
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = -1;
    memset((u8 *) arg0 + 0x114, 0, 8);
    M2C_FIELD(arg0, s32 *, 4) &= ~0x80000000;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 4) &= ~0x20000000;
}
#pragma cplusplus reset
void fn_801A0810(void *arg0) {
    void fn_801A10EC(s32, u32);
    void fn_801A1230(s32, u32);
    s32 fn_80011FA0(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573548;
    extern f32 lbl_8057354C;
    void *p;
    u8 *entry;
    s32 i;
    s32 valid;
    f32 f31;
    f32 delta;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x48)) {
    case 1:
        p = M2C_FIELD(arg0, void **, 0x50);
        if (p == NULL) {
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
            return;
        }
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) {
            return;
        }
        if (p != NULL) {
            #pragma cplusplus on
            ((Vt10Obj *) p)->v0B();
            #pragma cplusplus reset
            M2C_FIELD(arg0, void **, 0x50) = NULL;
        }
        entry = (u8 *) arg0 + 0x54;
        for (i = 0; i < 8; i++) {
            M2C_FIELD(entry, s32 *, 0) = 0;
            M2C_FIELD(entry, s32 *, 8) = -1;
            M2C_FIELD(entry, f32 *, 0xC) = lbl_80573548;
            M2C_FIELD(entry, s32 *, 0x10) = 0;
            M2C_FIELD(entry, s32 *, 0x14) = 0;
            entry += 0x18;
        }
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
        M2C_FIELD(arg0, s32 *, 0x48) = M2C_FIELD(arg0, s32 *, 0x48) + 1;
        /* fallthrough */
    case 2:
        f31 = lbl_8057354C;
        entry = (u8 *) arg0 + 0x54;
        for (i = 0; i < 8; i++) {
            if (M2C_FIELD(entry, s32 *, 8) == -1 && M2C_FIELD(entry, s32 *, 4) == 0) {
                valid = 0;
            } else {
                valid = 1;
            }
            if (valid != 0) {
                if (M2C_FIELD(entry, f32 *, 0xC) >= f31) {
                    delta = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                        ? f31 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
                    M2C_FIELD(entry, f32 *, 0xC) = M2C_FIELD(entry, f32 *, 0xC) - delta;
                    if (M2C_FIELD(entry, f32 *, 0xC) <= f31) {
                        fn_801A10EC((s32) arg0, i);
                    }
                }
                if (M2C_FIELD(entry, s32 *, 4) == 0) {
                    if (fn_80011FA0(entry + 4) != 0) {
                        fn_801A1230((s32) arg0, i);
                    }
                }
            }
            entry += 0x18;
        }
        break;
    }
}

void fn_801A0A54(void) {

}

#pragma push
#pragma dont_inline off
#pragma auto_inline off
static inline s32 entryIsValid(u8 *entry) {
    if (M2C_FIELD(entry, u32 *, 8) == 0xFFFFFFFF && M2C_FIELD(entry, u32 *, 4) == 0) {
        return 0;
    }
    return 1;
}

void fn_801A0A58(void *arg0, s32 arg1) {
    extern s32 lbl_803C2B10[];
    extern f32 lbl_8057354C;
    extern f32 lbl_80573550;
    void fn_801A1038(s32, s32, f32, f32);
    u8 *entry;
    s32 i;
    s32 valid;

    if (arg1 == 0x55 && M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        entry = (u8 *) arg0 + 0x54;
        for (i = 0; i < 8; i++) {
            if (M2C_FIELD(entry, s32 *, 8) == -1 && M2C_FIELD(entry, s32 *, 4) == 0) {
                valid = 0;
            } else {
                valid = 1;
            }
            if (valid != 0 && fn_801A0478(M2C_FIELD(entry, s32 *, 8), lbl_803C2B10) != 0) {
                fn_801A1038((s32) arg0, M2C_FIELD(entry, s32 *, 8), lbl_8057354C, lbl_80573550);
            }
            entry += 0x18;
        }
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801A0730(s32);
extern "C" void *fn_8000D224(s32, s32, const char *, s32);
extern "C" s32 fn_80012054(s32);
extern "C" s32 fn_800121E8();
extern "C" void *fn_8001787C(s32);
extern "C" s32 fn_801A0B1C(s32 arg0, s32 arg1) {
    struct Flags {
        u32 busy : 1;
        u32 pad1 : 1;
        u32 failed : 1;
        u32 pad2 : 28;
        u32 ready : 1;
    };
    extern const char lbl_803C2BB0[];
    ActorVt *child;
    void *obj;

    fn_801A0730(arg0);
    if (!M2C_FIELD(arg0, struct Flags *, 4).ready) {
        M2C_FIELD(arg0, struct Flags *, 4).failed = 1;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        return 0;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x50);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x11C) = fn_800121E8();
    obj = fn_8001787C(0x68);
    if (obj != NULL) {
        obj = fn_8000D224((s32) obj, arg0, lbl_803C2BB0 + 0x5B, arg1);
    }
    M2C_FIELD(arg0, void **, 0x50) = obj;
    M2C_FIELD(arg0, s32 *, 0x114) = arg1;
    M2C_FIELD(arg0, s32 *, 0x118) = fn_80012054(arg1);
    M2C_FIELD(arg0, struct Flags *, 4).busy = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    return 1;
}
#pragma cplusplus reset

s32 fn_801A0BFC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) & 0x20000000;
}

s32 fn_801A0C08(void *arg0) {
    s32 fn_801A0BFC(void *);

    if (M2C_FIELD(arg0, u32 *, 4) & 1) {
        return fn_801A0BFC(arg0);
    }
    return 0;
}

s32 fn_801A0C20(s32 arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,f32 farg0) {
 s32 fn_80012194(s32);
 s32 fn_801A1444(void *,s32);
 s32 fn_801A11C0(s32,s32);
 void fn_801A10EC(s32,u32);
 void fn_801A1230(s32,u32);
 s32 fn_80011F5C(s32,s32,s32);
 M2C_UNK fn_80011F78(s32);
 M2C_UNK fn_80298E00(s32,s32,s32);
 M2C_UNK fn_802A6B00(void *);
 extern f32 lbl_8057354C,lbl_80573554;
 extern s32 lbl_8056F520;
 s32 req[6];
 s32 entry;
 s32 result;
 if(!fn_801A0C08((void*)arg0)) return -1;
 if(arg3) fn_801A0DC8(arg0,arg1);
 if(farg0<lbl_8057354C) return -1;
 arg4=SoundRequest_Type((void*)arg0,arg1,arg4);
 arg1+=fn_80012194(M2C_FIELD(arg0,s32*,0x118));
 req[1]=0; req[0]=1; req[2]=arg1; *(f32*)&req[3]=farg0; req[4]=arg2; req[5]=arg4;
 result=fn_801A11C0(arg0,(s32)req);
 if(result==-1) { SoundRequest_Clear(&req[1]); return -1; }
 if(*(f32*)&req[3]<=lbl_80573554) fn_801A10EC(arg0,result);
 else {
 if(!lbl_8056F520) { SoundRequest_Clear(&req[1]); return -1; }
 entry=arg0+result*0x18;
 if(!fn_80011F5C(entry+0x58,M2C_FIELD(entry,s32*,0x5C),M2C_FIELD(entry,s32*,0x68))) {
 fn_80011F78(entry+0x58); fn_801A1230(arg0,result);
 } else if(M2C_FIELD(entry,s32*,0x58)) fn_80298E00(M2C_FIELD(entry,s32*,0x58),1,0);
 }
 SoundRequest_Clear(&req[1]);
 return result;
}

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_801A0DC8(s32 arg0, s32 arg1) {
    s32 fn_80012194(s32);
    M2C_UNK fn_80011F78(s32);
    void fn_801A1230(s32, u32);
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;

    if (fn_801A0C08((void *) arg0) != 0) {
        arg1 += fn_80012194(M2C_FIELD(arg0, s32 *, 0x118));
        var_r31 = arg0;
        var_r30 = arg0 + 0x58;
        for (var_r29 = 0; var_r29 < 8; var_r29++) {
            if (arg1 == M2C_FIELD(var_r31, s32 *, 0x5C)) {
                fn_80011F78(var_r30);
                fn_801A1230(arg0, var_r29);
            }
            var_r31 += 0x18;
            var_r30 += 0x18;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma pop

void fn_801A0E4C(s32 arg0, u32 arg1) {
    M2C_UNK fn_80011F78(s32);
    s32 fn_801A0C08();
    void fn_801A1230(s32, u32);
    if ((arg1 <= 7U) && (fn_801A0C08() != 0)) {
        fn_80011F78(arg0 + (arg1 * 0x18) + 0x58);
        fn_801A1230(arg0, arg1);
    }
}

#pragma push
#pragma dont_inline on
void fn_801A0EB0(s32 arg0) {
    M2C_UNK fn_80011F78(s32);
    void fn_801A1230(s32, u32);
    s32 var_r31;
    s32 var_r30;

    if (fn_801A0C08((void *) arg0) != 0) {
        var_r31 = arg0 + 0x58;
        for (var_r30 = 0; var_r30 < 8; var_r30++) {
            fn_80011F78(var_r31);
            fn_801A1230(arg0, var_r30);
            var_r31 += 0x18;
        }
    }
}

#pragma push
#pragma dont_inline on
s32 fn_801A0F20(void *arg0, s32 arg1) {
    s32 fn_80011FA0(void *);
    s32 fn_801A1360(void *, s32);
    s32 temp_r3;

    if (fn_801A0C08(arg0) == 0) {
        return 0;
    }
    temp_r3 = fn_801A1360(arg0, arg1);
    if (temp_r3 < 0) {
        return 0;
    }
    return fn_80011FA0((u8 *) arg0 + (temp_r3 * 0x18) + 0x58) == 0;
}

#pragma push
#pragma dont_inline on
void fn_801A0F9C(s32 arg0, s32 arg1, f32 farg0) {
    s32 fn_80012194(s32);
    M2C_UNK fn_80012034(s32, f32);
    s32 var_r31;
    s32 var_r30;

    if (fn_801A0C08((void *) arg0) != 0) {
        arg1 += fn_80012194(M2C_FIELD(arg0, s32 *, 0x118));
        var_r31 = arg0 + 0x58;
        for (var_r30 = 0; var_r30 < 8; var_r30++) {
            if (arg1 == M2C_FIELD(arg0, s32 *, 0x5C)) {
                fn_80012034(var_r31, farg0);
            }
            arg0 += 0x18;
            var_r31 += 0x18;
        }
    }
}

#pragma push
#pragma dont_inline on
void fn_801A1038(s32 arg0, s32 arg1, f32 farg0, f32 farg1) {
    s32 fn_80012194(s32);
    M2C_UNK fn_80012040(s32, s32, f32);
    s32 var_r31;
    s32 var_r30;

    if (fn_801A0C08((void *) arg0) != 0) {
        arg1 += fn_80012194(M2C_FIELD(arg0, s32 *, 0x118));
        var_r31 = arg0 + 0x58;
        for (var_r30 = 0; var_r30 < 8; var_r30++) {
            if (arg1 == M2C_FIELD(arg0, s32 *, 0x5C)) {
                fn_80012040(var_r31, (s32) farg1, farg0);
            }
            arg0 += 0x18;
            var_r31 += 0x18;
        }
    }
}

void fn_801A10EC(s32 arg0, u32 arg1) {
    extern s32 lbl_8056F520;
    extern const f32 lbl_80573548;
    s32 fn_80011F5C(s32, s32, s32);
    M2C_UNK fn_80011F78(s32);
    void fn_801A1230(s32, u32);
    M2C_UNK fn_80298E00(s32, s32, s32);
    s32 fn_80299060(s32);
    s32 entry;
    s32 playing;
    s32 result;

    if (lbl_8056F520 != 0) {
        entry = arg0 + (arg1 * 0x18);
        playing = 0;
        if (M2C_FIELD(entry, s32 *, 0x58) != 0 && fn_80299060(M2C_FIELD(entry, s32 *, 0x58)) != 0) {
            playing = 1;
        }
        if (playing != 0) {
            if (M2C_FIELD(entry, s32 *, 0x58) != 0) {
                fn_80298E00(M2C_FIELD(entry, s32 *, 0x58), 0, 0);
            }
            result = 1;
        } else {
            result = fn_80011F5C(entry + 0x58, M2C_FIELD(entry, s32 *, 0x5C), M2C_FIELD(entry, s32 *, 0x68));
        }
        M2C_FIELD(entry, f32 *, 0x60) = lbl_80573548;
        if (result == 0) {
            fn_80011F78(entry + 0x58);
            fn_801A1230(arg0, arg1);
        }
    }
}

#pragma pop

#pragma pop

#pragma pop

#pragma pop

s32 fn_801A11C0(s32 arg0, s32 arg1) {
    s32 fn_801A1264();
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    s32 temp_r3;

    temp_r3 = fn_801A1264();
    if (temp_r3 < 0) {
        return -1;
    }
    fn_8037EDD0(arg0 + (temp_r3 * 0x18) + 0x54, arg1, 0x18);
    return temp_r3;
}

void fn_801A1230(s32 arg0, u32 arg1) {
    extern const f32 lbl_80573548;
    s32 temp_r3;

    if (arg1 <= 7) {
        temp_r3 = arg0 + (arg1 * 0x18);
        M2C_FIELD(temp_r3, s32 *, 0x54) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x5C) = -1;
        M2C_FIELD(temp_r3, f32 *, 0x60) = lbl_80573548;
        M2C_FIELD(temp_r3, s32 *, 0x64) = 0;
        M2C_FIELD(temp_r3, s32 *, 0x68) = 0;
    }
}

s32 fn_801A1264(u8 *arg0) {
    s32 i;
    s32 used;

    for (i = 0; i < 8; i++) {
        if (M2C_FIELD(arg0 + i * 0x18, s32 *, 0x5C) == -1 && M2C_FIELD(arg0 + i * 0x18, s32 *, 0x58) == 0) {
            used = 0;
        } else {
            used = 1;
        }
        if (!used) {
            return i;
        }
    }
    return -1;
}

s32 fn_801A1360(void *arg0, s32 arg1) {
    s32 fn_80012194(s32);
    s32 i;

    arg1 += fn_80012194(M2C_FIELD(arg0, s32 *, 0x118));
    for (i = 0; i < 8; i++) {
        if (arg1 == M2C_FIELD(arg0, s32 *, 0x5C + i * 0x18)) {
            return i;
        }
    }
    return -1;
}

s32 fn_801A1444(void *arg0, s32 arg1) {
    s32 fn_80012194(s32);
    extern s32 lbl_803C2A90[];
    s32 *base;
    s32 *table;
    s32 *found;
    s32 kind;

    kind = M2C_FIELD(arg0, s32 *, 0x4C);
    base = lbl_803C2A90;
    table = NULL;
    if (kind == 0) {
        table = base + 0;
    } else if ((u32)kind == 1) {
        table = (s32 *)((u8 *)base + 0xD8);
    }
    arg1 += fn_80012194(M2C_FIELD(arg0, s32 *, 0x118));
    found = fn_801A0478(arg1, table);
    if (found != NULL) {
        return found[1];
    }
    table = NULL;
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        table = (s32 *)((u8 *)base + 0x80);
    }
    found = fn_801A0478(arg1, table);
    if (found != NULL) {
        return found[1];
    }
    return 0;
}

#pragma global_optimizer off
void *fn_801A150C(void *arg0, s32 arg1, s32 arg2) {
    typedef struct { s32 a[3]; } Tbl3;
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    s32 fn_800121E8();
    void *fn_8001787C(s32);
    void *fn_801A04CC(void *, void *, void *, u32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern u8 lbl_80406210[];
    extern const Tbl3 lbl_803C2BA0;
    extern const char lbl_803C2BB0[];
    Tbl3 tbl;
    s32 *p;
    s32 off;
    u32 i;
    void *mem;
    void *sub;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406210;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80406210 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x4D445353;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x54) = fn_800121E8();
    tbl = lbl_803C2BA0;
    p = tbl.a;
    for (i = 0, off = 0; i < 3; i++, p++, off += 4) {
        mem = fn_8001787C(0x120);
        if (mem != 0) {
            sub = arg0;
            if (arg0 != 0) {
                sub = (u8 *) arg0 + 0x34;
            }
            mem = fn_801A04CC(mem, arg0, sub, i, *p);
        }
        *(void **) ((u8 *) arg0 + off + 0x48) = mem;
        if (mem == 0) {
            goto fail;
        }
    }
    fn_8000ECA8(lbl_803C2BB0 + 0x68);
    return arg0;
fail:
    fn_8000ED4C((char *) lbl_803C2BB0 + 0x85);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return arg0;
}
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" M2C_UNK fn_800121F0(s32);
extern "C" void fn_801A164C(void *arg0) {
    extern const char lbl_803C2BB0[];
    ActorVt **slot;
    s32 i;

    fn_8000ECA8(lbl_803C2BB0 + 0xA8);
    if (M2C_FIELD(arg0, s32 *, 0x54) != -1) {
        fn_800121F0(M2C_FIELD(arg0, s32 *, 0x54));
    }
    slot = (ActorVt **) arg0;
    for (i = 0; i < 3; i++) {
        if (slot[0x12] != NULL) {
            slot[0x12]->v11();
            slot[0x12] = 0;
        }
        slot++;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}
#pragma cplusplus reset

s32 fn_801A16F8(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_801A0B1C(s32, s32);
    s32 fn_801A1760();
    if (fn_801A1760() != 0) {
        return fn_801A0B1C(M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x48), arg2);
    }
    return 0;
}

s32 fn_801A1760(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_801A0C08();
    extern const char lbl_803C2BB0[];

    switch (arg1) {
    case 0:
        goto fail;
    case 1:
        if (fn_801A0C08(M2C_FIELD(arg0, s32 *, 0x50)) != 0) {
            break;
        }
        goto fail;
    case 2:
        if (fn_801A0C08(M2C_FIELD(arg0, s32 *, 0x4C)) != 0) {
            break;
        }
    fail:
        fn_8000ECA8(lbl_803C2BB0 + 0xC1, arg1);
        return 1;
    }
    fn_8000ED4C((char *) lbl_803C2BB0 + 0xEE);
    M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
    return 0;
}

#pragma push
#pragma dont_inline off
s32 fn_801A1818(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0) {
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    extern void *lbl_8056FF88;

    if ((lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL) == NULL) {
        return -1;
    } else {
        return fn_801A0C20(M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL, s32 *, 0x48), arg0, arg1, arg2, arg3, farg0);
    }
}
#pragma pop

void fn_801A187C(void) {

}

#pragma push
#pragma dont_inline off
void fn_801A1880(s32 arg0) {
    void fn_801A0DC8(s32, s32);
    extern void *lbl_8056FF88;

    if (GetUnk9C() != NULL) {
        fn_801A0DC8(M2C_FIELD(GetUnk9C(), s32 *, 0x48), arg0);
    }
}
#pragma pop
s32 fn_801A18C8(s32 arg0) {
    s32 fn_801A0F20(void *, s32);
    extern void *lbl_8056FF88;

    if ((lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL) == NULL) {
        return 0;
    } else {
        return fn_801A0F20(M2C_FIELD(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL, void **, 0x48), arg0);
    }
}

void fn_801A1914(void) {

}

s32 fn_801A1918(s32 arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    void *fn_801A0684(void *, s32);

    if (arg0 != 0) {
        fn_80215728((char *) arg0 + 0x54, fn_801A0684, 0x18, 8);
        fn_8019A2F0((char *) arg0 + 0x34, 0);
        fn_80017824((void *) arg0, 0);
        if (arg1 > 0) {
            fn_80017884((void *) arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_801A1998(s32 arg0, s32 arg1) {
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

void fn_801A1A00(s32 arg0) {
    M2C_UNK fn_801A1918();
    fn_801A1918(arg0 - 0x34);
}

void fn_801A1A08(s32 arg0, s32 arg1) {
    void fn_801A0A58(void *, s32);
    fn_801A0A58((void *) (arg0 - 0x34), arg1);
}

void fn_801A1A10(s32 arg0, s32 arg1) {
    M2C_UNK fn_801A1998(s32, s32);
    fn_801A1998(arg0 - 0x34, arg1);
}

void *fn_801A1A18(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern u8 lbl_804062B0[80];
    extern const char lbl_803C2CC0[];

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804062B0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804062B0 + 0x38;
    M2C_FIELD(arg0, s32 *, 0) = 0x454D5353;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    fn_8000ECA8(lbl_803C2CC0);
    return arg0;
}

#pragma dont_inline on
void *fn_801A1A9C(void *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" void fn_801A1B04(void *arg0) {
    extern const char lbl_803C2CC0[];
    ActorVt *owned;

    fn_8000ECA8(lbl_803C2CC0 + 0x1E, lbl_803C2CC0);
    owned = M2C_FIELD(arg0, ActorVt **, 0x4C);
    if (owned != NULL) {
        owned->v11();
        M2C_FIELD(arg0, void **, 0x4C) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus reset
void fn_801A1B70(void *arg0) {
s32 fn_801A1DEC(void); void fn_801A1F48(void); void fn_801A1FB8(void);
s32 fn_800D9798(void); s32 fn_800D97D4(void);
s32 fn_800116AC(void);
void *fn_800DA24C(void *,void *,s32,s32,s32);
M2C_UNK fn_8000ED4C(char *,...);
extern const char lbl_803C2CC0[];
extern void *lbl_8056FF40,*lbl_8056FFC8;
extern f32 lbl_80573558;
void *p; u32 size; s32 active;
if(M2C_FIELD(arg0,u32 *,4)&0x40000000) return;
switch(M2C_FIELD(arg0,s32 *,0x48)) {
case 0:
if(!fn_801A1DEC()) break;
if(!lbl_8056FF40 || !fn_80188764()) active=0;
else { active=0; if(M2C_FIELD(lbl_8056FF40,u32 *,0x84)&0x41000) active=1; }
if(!active) break;
p=M2C_FIELD(lbl_8056FFC8,void **,0x5C);
if(p) {
size=fn_8019CEF0(p,(s32*)(fn_800D9798()+0x980))+0x980;
if(size>(u32)fn_800D97D4()) { fn_8000ED4C((char*)lbl_803C2CC0+0x35,size,fn_800D97D4()); return; }
fn_8000ECA8(lbl_803C2CC0+0x71,size,fn_800D97D4());
}
p=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if(M2C_FIELD(p,s32 *,0x3F8)!=6) fn_801A5B18(p,6,0,0,1,lbl_80573558);
p=fn_8001787C(0xCC);
if(p) p=fn_800DA24C(p,arg0,fn_800116AC(),4,1);
M2C_FIELD(arg0,void **,0x4C)=p;
if(p) {
#pragma cplusplus on
((StateHolder*)arg0)->state.SetState(0x16);
#pragma cplusplus reset
M2C_FIELD(arg0,s32 *,0x48)=1;
}
break;
case 1:
if(!(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),u32 *,4)&0x80000000)) {
((void (*)(void *))fn_801A1F48)(arg0);
#pragma cplusplus on
((StateHolder*)arg0)->state.SetState(0x17);
#pragma cplusplus reset
M2C_FIELD(arg0,s32 *,0x48)=2;
}
break;
case 2:
if(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),u32 *,4)&0x80000000) {
((void (*)(void *))fn_801A1FB8)(arg0);
#pragma cplusplus on
((StateHolder*)arg0)->state.SetState(0x18);
#pragma cplusplus reset
M2C_FIELD(arg0,s32 *,0x48)=3;
}
break;
case 3:
p=M2C_FIELD(arg0,void **,0x4C);
if(M2C_FIELD(p,u32 *,4)&0x08000000) {
if(p) {
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void **,0x4C)=NULL;
}
#pragma cplusplus on
((StateHolder*)arg0)->state.SetState(0x19);
#pragma cplusplus reset
M2C_FIELD(arg0,s32 *,0x48)=0;
}
break;
}
#pragma cplusplus on
}
extern "C" s32 fn_801A1DEC(void) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern void *lbl_8056FF88;
    s32 fn_801CC084(s32);
    s32 fn_801C128C(void *);
    BOOL busy;
    BOOL check;
    void *p;
    void *q;
    void *r;
    void *actor;
    s32 inRange;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) {
        return 0;
    }
    busy = FALSE;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0) {
        busy = TRUE;
    }
    if (busy) {
        return 0;
    }
    p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
    if (p == NULL || !(M2C_FIELD(p, u32 *, 4) & 0x20000000)) {
        return 0;
    }
    q = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
    if (q == NULL) {
        return 0;
    }
    r = M2C_FIELD(q, void **, 0x80);
    if (r == NULL) {
        inRange = 0;
    } else {
        inRange = 0;
        if ((u32) (M2C_FIELD(r, s32 *, 0x4C) - 5) <= 0xA) {
            inRange = 1;
        }
    }
    if (inRange != 0) {
        return 0;
    }
    actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (actor == NULL) {
        return 0;
    }
    check = fn_801CC084(M2C_FIELD(actor, s32 *, 0x94)) == 0;
    if (!check) {
        return 0;
    }
    if (fn_801C128C(actor) != 0) {
        return 0;
    }
    if (M2C_FIELD(actor, s32 *, 0x3F8) != 6 && M2C_FIELD(actor, s32 *, 0x3F8) != 9) {
        return 0;
    }
    return 1;
}

extern "C" void fn_801A1F48(void) {
    void *fn_800A6B60(void);
    extern void *lbl_8056FFC8;
    void *p;

    p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    p = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) |= 0x0EF08000;
    }
    M2C_FIELD(fn_800A6B60(), u32 *, 0x18) |= 0x0EF08000;
}

extern "C" void fn_801A1FB8(void) {
    void *fn_800A6B60(void);
    extern void *lbl_8056FFC8;
    void *p;

    p = M2C_FIELD(lbl_8056FFC8, void **, 0x5C);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
    }
    p = M2C_FIELD(lbl_8056FFC8, void **, 0x64);
    if (p != NULL) {
        M2C_FIELD(p, u32 *, 0x18) &= 0xF10F7FFF;
    }
    M2C_FIELD(fn_800A6B60(), u32 *, 0x18) &= 0xF10F7FFF;
}

extern "C" s32 fn_801A2034(void) {
    s32 fn_800160C8();
    extern void *lbl_8056FFBC;
    s32 busy;

    if (fn_800160C8() / 1000 != 2) {
        return 0;
    }
    if (lbl_8056FFBC == NULL) {
        return 0;
    }
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0) == 0) {
        return 0;
    }
    busy = M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0;
    return busy != 0;
}

#pragma cplusplus reset

s32 fn_801A20D0(void) {
    s32 fn_800160C8();
    extern void *lbl_8056FFBC;
    s32 busy;

    if (fn_800160C8() / 1000 != 2) {
        return 0;
    }
    if (lbl_8056FFBC == NULL) {
        return 0;
    }
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0) != 0) {
        return 0;
    }
    busy = M2C_FIELD(lbl_8056FFBC, s32 *, 4) != 0 || M2C_FIELD(lbl_8056FFBC, s32 *, 8) != 0;
    return busy != 0;
}

#pragma push
#pragma dont_inline off
s32 fn_801A216C(void) {
    extern void *lbl_8056FFC8;
    void *var_r0;
    void *var_r3;

    if (lbl_8056FFC8 != NULL) {
        var_r0 = M2C_FIELD(lbl_8056FFC8, void **, 0x68);
    } else {
        var_r0 = NULL;
    }
    if (var_r0 == NULL) {
        return 0;
    }
    if (lbl_8056FFC8 != NULL) {
        var_r3 = M2C_FIELD(lbl_8056FFC8, void **, 0x68);
    } else {
        var_r3 = NULL;
    }
    return M2C_FIELD(var_r3, s32 *, 0x48) != 0;
}
#pragma pop

void fn_801A21C0(s32 arg0, s32 arg1) {
    void *fn_801A1A9C(void *, s32);
    fn_801A1A9C((void *) (arg0 - 0x34), arg1);
}

void fn_801A21C8(void) {
    M2C_UNK fn_8000798C();
    fn_8000798C();
}

void fn_801A21CC(void) {
    M2C_UNK fn_800078F0();
    fn_800078F0();
}

s32 fn_801A21D0(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, (arg0 * 16) + 0xF);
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
    return result;
}

void fn_801A2270(s32 arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,void *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a; Variant b; Variant c;
s32 base; s32 value; s32 index; void *obj; s32 count;
base=arg0*16;
a.obj=NULL; a.value.i=1; a.type=0;
fn_800A6BDC(1,base+10,&a);
if(&a.obj != NULL) { obj=a.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
index=base+12;
fn_800A6B68(&c,1,index);
if(c.type==0) value=c.value.i; else if(c.type==1) value=(s32)c.value.f; else value=0;
if(&c.obj != NULL) { obj=c.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
b.obj=NULL; b.value.i=value+1; b.type=0;
fn_800A6BDC(1,index,&b);
if(&b.obj != NULL) { obj=b.obj; if(obj != NULL) { count=M2C_FIELD(obj,s32 *,8)-1; M2C_FIELD(obj,s32 *,8)=count; if(count==0) fn_8037D0E8(obj,0); } }
}

s32 fn_801A23B4(s32 arg0, s32 arg1) {
    s32 fn_80200808(s32, s32);

    if ((u32) (arg0 - 2) > 4 || (u32) (arg1 - 2) > 4) {
        return -1;
    }
    return fn_80200808(arg0, arg1);
}

void fn_801A23DC(s32 arg0,s32 arg1) {
M2C_UNK fn_800A6B68(void*,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,void*);
M2C_UNK fn_8037D0E8(void*,M2C_UNK);
Variant a,b;
s32 value,count;
void *obj;
fn_800A6B68(&a,0,arg0);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
if(&a.obj!=NULL) {
obj=a.obj;
if(obj) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
b.value.i=value | (1 << arg1);
b.obj=NULL;
b.type=0;
fn_800A6BDC(0,arg0,&b);
if(&b.obj!=NULL) {
obj=b.obj;
if(obj) {
count=M2C_FIELD(obj,s32*,8)-1;
M2C_FIELD(obj,s32*,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_801A24E0(s32 arg0,s32 arg1) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_800A6BDC(s32,s32,void *);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a;
Variant b;
s32 value;
void *obj;
s32 count;
fn_800A6B68(&a,1,arg0);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
if(&a.obj != NULL) {
obj=a.obj;
if(obj != NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
b.value.i=value | (1<<arg1);
b.obj=NULL;
b.type=0;
fn_800A6BDC(1,arg0,&b);
if(&b.obj != NULL) {
obj=b.obj;
if(obj != NULL) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(count==0) fn_8037D0E8(obj,0);
}
}
}

void fn_801A25E4(void) {
    M2C_UNK fn_8019FD04();
    fn_8019FD04();
}

void *fn_801A25E8(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    extern u8 lbl_80406300[];
    extern s32 lbl_8056FFD0;
    extern const f32 lbl_80573560;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80406300;
    lbl_8056FFD0 = (s32) arg0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80573560;
    return arg0;
}

void fn_801A263C(void *arg0) {
    M2C_UNK fn_801A2748(void *);
    extern s32 lbl_8056FFD0;

    fn_801A2748(arg0);
    lbl_8056FFD0 = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_801A267C(void *arg0) {
    M2C_UNK fn_800BDB70();
    M2C_UNK fn_800BDB64(s32);
    extern const f32 lbl_80573560;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000) && M2C_FIELD(arg0, s32 *, 0x34) == 1
        && !(M2C_FIELD(arg0, f32 *, 0x3C) > lbl_80573560)) {
        fn_800BDB70();
        fn_800BDB64(M2C_FIELD(arg0, s32 *, 0x38));
        M2C_FIELD(arg0, s32 *, 0x34) += 1;
    }
}

void fn_801A26E4(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573560;
    f32 step;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        if (M2C_FIELD(arg0, f32 *, 0x3C) > lbl_80573560) {
            if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                step = lbl_80573560;
            } else {
                step = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            }
            M2C_FIELD(arg0, f32 *, 0x3C) -= step;
        }
    }
}

void fn_801A2734(void *arg0, s32 arg1, f32 farg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
}

M2C_UNK fn_801A2748(void *arg0) {
    M2C_UNK fn_800BDB70();
    fn_800BDB70();
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
}

void *fn_801A277C(void *arg0, s32 arg1) {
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

void *fn_801A27D4(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    extern u8 lbl_80406370[56];
    extern const f32 lbl_80573568;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406370;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80573568;
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = -1;
    return arg0;
}

void fn_801A2834(void *arg0) {
    void fn_801A2B74();
    fn_801A2B74();
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_801A286C(void *arg0) {
    extern const u8 lbl_803C2D68[];
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573568;
    s32 fn_80011C60(const void *, void *, s32, s32);
    s32 fn_80011C84(s32, s32, s32);
    M2C_UNK fn_80011CAC(s32, s32);
    s32 fn_80011CD0(s32);
    s32 fn_80011CDC(s32);
    void fn_801A2B74();
    f32 dt;

    if ((M2C_FIELD(arg0, u32 *, 4) & 0x40000000) == 0) {
        switch (M2C_FIELD(arg0, s32 *, 0x34)) {
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x144) == -1) {
                if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x144) = fn_80011C84(M2C_FIELD(arg0, s32 *, 0x40), 1, 0);
                } else if (M2C_FIELD(arg0, s32 *, 0x38) == 1) {
                    M2C_FIELD(arg0, s32 *, 0x144) = fn_80011C60(lbl_803C2D68, (u8 *) arg0 + 0x44, 1, 0);
                }
            }
            if (M2C_FIELD(arg0, f32 *, 0x3C) > lbl_80573568) {
                dt = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000
                         ? lbl_80573568
                         : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
                M2C_FIELD(arg0, f32 *, 0x3C) -= dt;
                break;
            }
            if (M2C_FIELD(arg0, s32 *, 0x144) == -1) {
                break;
            }
            M2C_FIELD(arg0, s32 *, 0x34)++;
        case 2:
            if (fn_80011CD0(M2C_FIELD(arg0, s32 *, 0x144)) == 0) {
                break;
            }
            fn_80011CAC(M2C_FIELD(arg0, s32 *, 0x144), M2C_FIELD(arg0, s32 *, 0x148));
            M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x10000000;
            M2C_FIELD(arg0, s32 *, 0x34)++;
        case 3:
            if (fn_80011CDC(M2C_FIELD(arg0, s32 *, 0x144)) != 0) {
                fn_801A2B74(arg0);
            }
            break;
        }
    }
}

s32 fn_801A29C0(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    extern const u8 lbl_803C2D68[];
    s32 fn_80011C84(s32, s32, s32);
    void fn_801A2B74();
    M2C_UNK fn_8000ECA8(const char *, ...);

    if (arg1 < 0) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return -1;
    }
    fn_801A2B74(arg0);
    M2C_FIELD(arg0, s32 *, 0x148) = arg2;
    M2C_FIELD(arg0, s32 *, 0x144) = fn_80011C84(arg1, 1, 0);
    M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    fn_8000ECA8((const char *) lbl_803C2D68 + 0x14, arg1, farg0);
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return M2C_FIELD(arg0, s32 *, 0x144);
}

s32 fn_801A2A88(void *arg0, const char *arg1, s32 arg2, f32 farg0) {
    extern const u8 lbl_803C2D68[];
    u32 fn_80381440(const char *);
    void fn_80381444(void *, const char *);
    s32 fn_80011C60(const void *, void *, s32, s32);
    void fn_801A2B74();
    M2C_UNK fn_8000ECA8(const char *, ...);

    if (arg1 == NULL || fn_80381440(arg1) >= 0x100) {
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return -1;
    }
    fn_801A2B74(arg0);
    M2C_FIELD(arg0, s32 *, 0x148) = arg2;
    M2C_FIELD(arg0, s32 *, 0x144) = fn_80011C60(lbl_803C2D68, (void *) arg1, 1, 0);
    M2C_FIELD(arg0, f32 *, 0x3C) = farg0;
    fn_80381444(&M2C_FIELD(arg0, char *, 0x44), arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    fn_8000ECA8((const char *) lbl_803C2D68 + 0x39, (s32) arg0 + 0x44, farg0);
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return M2C_FIELD(arg0, s32 *, 0x144);
}

void fn_801A2B74(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp;
    struct { u32 hi : 1; u32 pad : 2; u32 bit3 : 1; u32 rest : 28; } flags;

    temp = M2C_FIELD(arg0, s32 *, 0x144);
    if (temp != -1) {
        fn_80011CA0(temp);
    }
    M2C_FIELD(arg0, s32 *, 0x144) = -1;
    *(u32 *) &flags = M2C_FIELD(arg0, u32 *, 4);
    flags.bit3 = 0;
    flags.hi = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, u32 *, 4) = *(u32 *) &flags;
}

void *fn_801A2BD0(void *arg0) {
    M2C_UNK fn_800177E8();
    extern u8 lbl_80406338[];

    fn_800177E8(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406338;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    return arg0;
}

void fn_801A2C18(void *arg0) {
    void fn_801A30D0(void *);
    fn_801A30D0(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

#pragma cplusplus on
extern "C" void fn_801A2C50(void *arg0) {
    u32 i;
    ActorVt *p;
    s32 flags;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x40000000)) {
        for (i = 0; i < 2; i++) {
            p = ((ActorVt **) arg0)[i + 0x34 / 4];
            if (p != NULL) {
                flags = M2C_FIELD(p, s32 *, 4);
                if ((!(flags & 0x80000000) && !(flags & 0x10000000)) || (flags & 0x40000000)) {
                    if (p != NULL) {
                        p->v11();
                        ((ActorVt **) arg0)[i + 0x34 / 4] = 0;
                    }
                }
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_801A2FA0(void *,s32);
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma cplusplus on
extern "C" s32 fn_801A2CF0(void *arg0,s32 arg1,s32 arg2,f32 farg0) {
#pragma dont_inline on
void *fn_8001787C(s32);
M2C_UNK fn_8000ED4C(char *,...);
extern const u8 lbl_803C2D68[];
u32 i;
void *p;
void *created;
void *scan;
if(arg1<0) return -1;
fn_801A2FA0(arg0,arg1);
scan=arg0;
for(i=0;i<2;scan=(u8*)scan+4,i++) {
if(!M2C_FIELD(scan,void **,0x34)) {
created=fn_8001787C(0x14C);
if(created) created=fn_801A27D4(created,(s32)arg0);
((void **)((u8*)arg0+i*4))[0x34/4]=created;
if(!created) return -1;
return fn_801A29C0(created,arg1,arg2,farg0);
}
}
fn_8000ED4C((char*)lbl_803C2D68+0x60,arg1);
for(i=0;i<2;i++,arg0=(u8*)arg0+4) {
p=M2C_FIELD(arg0,void **,0x34);
if(p) {
switch(M2C_FIELD(p,s32 *,0x38)) {
case 0: fn_8000ED4C((char*)lbl_803C2D68+0x8A,i,M2C_FIELD(p,s32 *,0x40)); break;
case 1: fn_8000ED4C((char*)lbl_803C2D68+0xAC,i,(u8*)p+0x44); break;
}
}
}
return -1;
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset
#pragma opt_strength_reduction off
extern "C" s32 fn_801A2E48(void *arg0, const char *arg1, s32 arg2, f32 farg0) {
    void fn_801A302C(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const u8 lbl_803C2D68[];
    u32 i;
    void *p;
    void *created;
    void *scan;

    if (arg1 == 0) {
        return -1;
    }
    fn_801A302C(arg0, (s32) arg1);
    scan = arg0;
    for (i = 0; i < 2; scan = (u8 *) scan + 4, i++) {
        if (!M2C_FIELD(scan, void **, 0x34)) {
            created = fn_8001787C(0x14C);
            if (created) created = fn_801A27D4(created, (s32) arg0);
            ((void **) ((u8 *) arg0 + i * 4))[0x34 / 4] = created;
            if (!created) return -1;
            return fn_801A2A88(created, arg1, arg2, farg0);
        }
    }
    fn_8000ED4C((char *) lbl_803C2D68 + 0xCF, arg1);
    for (i = 0; i < 2; i++, arg0 = (u8 *) arg0 + 4) {
        p = M2C_FIELD(arg0, void **, 0x34);
        if (p) {
            switch (M2C_FIELD(p, s32 *, 0x38)) {
            case 0: fn_8000ED4C((char *) lbl_803C2D68 + 0x8A, i, M2C_FIELD(p, s32 *, 0x40)); break;
            case 1: fn_8000ED4C((char *) lbl_803C2D68 + 0xAC, i, (u8 *) p + 0x44); break;
            }
        }
    }
    return -1;
}
#pragma opt_strength_reduction reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A2FA0(void *arg0, s32 arg1) {
    u32 i;
    ActorVt *p;

    for (i = 0; i < 2; i++) {
        p = ((ActorVt **) arg0)[i + 0x34 / 4];
        if (p != NULL && arg1 == M2C_FIELD(p, s32 *, 0x40)) {
            if (p != NULL) {
                p->v11();
                ((ActorVt **) arg0)[i + 0x34 / 4] = 0;
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_801A302C(void *arg0, s32 arg1) {
    s32 fn_80381448(void *, s32);
    u32 i;
    ActorVt *p;

    if (arg1 != 0) {
        for (i = 0; i < 2; i++) {
            p = ((ActorVt **) arg0)[i + 0x34 / 4];
            if (p != NULL && fn_80381448((u8 *) p + 0x44, arg1) == 0) {
                p = ((ActorVt **) arg0)[i + 0x34 / 4];
                if (p != NULL) {
                    p->v11();
                    ((ActorVt **) arg0)[i + 0x34 / 4] = 0;
                }
            }
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A30D0(void *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 2; i++) {
        if (M2C_FIELD(p, ActorVt **, 0x34) != NULL) {
            M2C_FIELD(p, ActorVt **, 0x34)->v11();
            M2C_FIELD(p, s32 *, 0x34) = zero;
        }
        p += 4;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void *fn_801A3140(void *arg0, s32 arg1) {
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

void *fn_801A3198(void *arg0, s32 arg1) {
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

#pragma global_optimizer off
void *fn_801A31F0(void *arg0,void *arg1,void *arg2,void *arg3) {
#pragma dont_inline off
void fn_80174E00(void*,s32);
void fn_801CE068(void*,s32);
void fn_8039E5C8(void*,void*,void*);
extern const f32 lbl_80573570,lbl_80573574;
s32 id;
s16 shortId;
f32 radius;
s32 h,g,f,e,d,c,b,a;
void fn_8006063C(void*,void*);
fn_80174E00((u8*)arg0+0x5C,0);
M2C_FIELD(arg0,u8*,0)=0;
M2C_FIELD(arg0,s32*,0x24)=0;
M2C_FIELD(arg0,s32*,0x28)=0;
M2C_FIELD(arg0,f32*,0x108)=lbl_80573570;
fn_801CE068(arg3,(s32)((u8*)arg0+0x2C));
M2C_FIELD(arg0,s32*,8)=0;
M2C_FIELD(arg0,void**,0xC)=(u8*)arg0+0x2C;
M2C_FIELD(arg0,s32*,4)=0;
M2C_FIELD(arg0,s32*,0x10)=0;
M2C_FIELD(arg0,s32*,0x14)=0;
M2C_FIELD(arg0,s32*,0x18)=0;
M2C_FIELD(arg0,f32*,0x1C)=lbl_80573574;
M2C_FIELD(arg0,s32*,0x20)=3;
fn_8039E5C8((u8*)arg0+0xE4,(u8*)arg0+0x2C,(u8*)arg2+0x294);
fn_8039E5C8((u8*)arg0+0xF4,(u8*)arg0+0x2C,(u8*)arg2+0x2A4);
radius=M2C_FIELD(arg2,f32*,0x2B4)*M2C_FIELD(arg3,f32*,0x28);
M2C_FIELD(arg0,f32*,0x104)=radius;
a=M2C_FIELD(arg0,s32*,228);
b=M2C_FIELD(arg0,s32*,232);
c=M2C_FIELD(arg0,s32*,236);
d=M2C_FIELD(arg0,s32*,240);
e=M2C_FIELD(arg0,s32*,244);
f=M2C_FIELD(arg0,s32*,248);
g=M2C_FIELD(arg0,s32*,252);
h=M2C_FIELD(arg0,s32*,256);
M2C_FIELD(arg0,s32*,92)=a;
M2C_FIELD(arg0,s32*,96)=b;
M2C_FIELD(arg0,s32*,100)=c;
M2C_FIELD(arg0,s32*,104)=d;
M2C_FIELD(arg0,s32*,108)=e;
M2C_FIELD(arg0,s32*,112)=f;
M2C_FIELD(arg0,s32*,116)=g;
M2C_FIELD(arg0,s32*,120)=h;
M2C_FIELD(arg0,f32*,0x7C)=radius;
M2C_FIELD(arg0,s32*,0x9C)=1;
fn_8006063C((u8*)arg0+0xA8,(u8*)arg0+0x5C);
id=M2C_FIELD(arg1,s32*,0x90);
M2C_FIELD(arg0,s16*,0xDE)=id;
M2C_FIELD(arg0,s16*,0xDC)=id;
shortId=id;
if(shortId<0) M2C_FIELD(arg0,s16*,0xDE)=shortId;
return arg0;
}
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" M2C_UNK fn_80174E6C(void *, s32);
extern "C" void *fn_801A3328(void *arg0, s32 arg1) {
    ActorVt *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, ActorVt **, 0x24);
        if (child != NULL) {
            child->v03();
            M2C_FIELD(arg0, void **, 0x24) = NULL;
        }
        fn_80174E6C((u8 *) arg0 + 0x5C, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

extern "C" void *fn_8000D760(M2C_UNK);
extern "C" void *fn_8036A790(void *);
extern "C" M2C_UNK fn_8036AE90(void *, s32);
extern "C" M2C_UNK fn_8036AEF4(void *, s32);
extern "C" M2C_UNK fn_8036AF20(void *, s32);
extern "C" s32 fn_801A33A8(void *arg0, void *arg1) {
    void *var_r3;

    var_r3 = fn_8000D760(0x150);
    if (var_r3 != NULL) {
        var_r3 = fn_8036A790(var_r3);
    }
    M2C_FIELD(arg0, void **, 0x24) = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    fn_8036AE90(var_r3, M2C_FIELD(arg1, s32 *, 0x40));
    fn_8036AEF4(M2C_FIELD(arg0, void **, 0x24), M2C_FIELD(arg1, s32 *, 0x48));
    fn_8036AF20(M2C_FIELD(arg0, void **, 0x24), M2C_FIELD(arg1, s32 *, 0x44));
    M2C_FIELD(arg0, u8 *, 0) |= 1;
    return 1;
}

#pragma cplusplus on
extern "C" void fn_801A3434(u8 *arg0) {
    ActorVt *child;

    child = M2C_FIELD(arg0, ActorVt **, 0x24);
    if (child != NULL) {
        child->v03();
        M2C_FIELD(arg0, void **, 0x24) = NULL;
    }
    M2C_FIELD(arg0, u8 *, 0) = (M2C_FIELD(arg0, u8 *, 0) & 0xFE) | 2;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void *fn_801A3494(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    void *fn_801A3E10(void *, s32, s32, s32, void *);
    void *fn_8000D7B8(s32);
    void *fn_8000D760(s32);
    void *fn_801A31F0(void *, void *, s32, u8 *);
    void fn_8037EEDC(void *, s32, s32);
    extern u8 lbl_804063A8[];
    s32 count;
    void *buf;
    void *obj;
    s32 i;

    fn_801A3E10(arg0, arg1, arg2, arg3, arg4);
    count = M2C_FIELD(arg4, s32 *, 0x4C);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804063A8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804063A8 + 0x38;
    M2C_FIELD(arg0, u32 *, 0x0) = 0x544E554D;
    M2C_FIELD(arg0, u32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = count;
    buf = fn_8000D7B8(count * 4);
    M2C_FIELD(arg0, void **, 0x4CC) = buf;
    if (buf != NULL) {
        fn_8037EEDC(buf, 0, M2C_FIELD(arg0, u32 *, 0x4D0) * 4);
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x4D0); i++) {
            obj = fn_8000D760(0x10C);
            if (obj != NULL) {
                obj = fn_801A31F0(obj, arg0, M2C_FIELD(arg0, s32 *, 0x238), M2C_FIELD(arg4, u8 **, 0x50) + i * 0x30);
            }
            M2C_FIELD(arg0, void ***, 0x4CC)[i] = obj;
            if (M2C_FIELD(arg0, void ***, 0x4CC)[i] == NULL) {
                goto fail;
            }
        }
        return arg0;
    }
fail:
    M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
    return arg0;
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

extern "C" M2C_UNK fn_8000D82C(void *);
extern "C" void fn_801A47CC(void *);
extern "C" void fn_801A3594(void *arg0) {
    s32 zero;
    u32 i;

    ((ActorVt *) arg0)->v49();
    zero = 0;
    if (M2C_FIELD(arg0, void ***, 0x4CC) != NULL) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x4D0); i++) {
            if (M2C_FIELD(arg0, void ***, 0x4CC)[i] != NULL) {
                fn_801A3328(M2C_FIELD(arg0, void ***, 0x4CC)[i], 1);
                M2C_FIELD(arg0, s32 **, 0x4CC)[i] = zero;
            }
        }
        if (M2C_FIELD(arg0, void **, 0x4CC) != NULL) {
            fn_8000D82C(M2C_FIELD(arg0, void **, 0x4CC));
            M2C_FIELD(arg0, void **, 0x4CC) = NULL;
        }
    }
    M2C_FIELD(arg0, u32 *, 0x4D0) = 0;
    fn_801A47CC(arg0);
}

#pragma cplusplus off
void fn_801A39A0(void *arg0) {
#pragma dont_inline on
M2C_UNK fn_8001A974(s32);
void fn_8019B1C4(void);
void fn_8019B20C(void);
void fn_8019B254(void);
M2C_UNK fn_8035E06C(s32,s32,s32);
s32 fn_80362980(s32);
M2C_UNK fn_8036298C(s32,void *);
M2C_UNK fn_80362BB0(s32);
void fn_8036B730(void *);
M2C_UNK fn_8036B878(s32,void *);
M2C_UNK fn_8039E28C(s32);
extern s32 lbl_8056F518,lbl_8056FF78,lbl_805709A0;
s32 special;
void *head,*tail;
u32 i;
void *node;
s32 ctx;
void *p;
fn_8039E28C(fn_80362980(lbl_805709A0));
special=0;head=0;tail=0;
for(i=0;i<M2C_FIELD(arg0,u32 *,0x4d0);i++) {
p=M2C_FIELD(arg0,void ***,0x4cc)[i];
M2C_FIELD(p,s32 *,8)=0;
node=(u8*)p+4;
if(!(M2C_FIELD(p,u8 *,0)&2)) {
if(M2C_FIELD(p,u8 *,0)&1) special=1;
else {
if(!head) head=node;
if(tail) M2C_FIELD(tail,void **,4)=node;
tail=node;
}
}
}
if(head) {
fn_8019B1C4();fn_8019B254();
if(lbl_8056FF78) {lbl_8056F518=0;fn_8001A974(lbl_8056FF78);}
fn_8036B878(M2C_FIELD(arg0,s32 *,0x1a8),head);
fn_8019B20C();
}
if(special) {
ctx=lbl_805709A0;
fn_80362BB0(ctx);
fn_8035E06C(M2C_FIELD(ctx,s32 *,0x120),-1,0x800000);
for(i=0;i<M2C_FIELD(arg0,u32 *,0x4d0);i++) {
p=M2C_FIELD(arg0,void ***,0x4cc)[i];
if(M2C_FIELD(p,u8 *,0)&1) {
fn_8036298C(lbl_805709A0,(u8*)p+0x2c);
fn_8036B730(M2C_FIELD(p,void **,0x24));
}
}
}
}
#pragma cplusplus reset

extern "C" M2C_UNK fn_80175CA0(s32, void *, s32, s32);
extern "C" void fn_801A3B08(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 temp_r30;
    u32 i;
    u8 *entry;

    temp_r30 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x60);
    if (temp_r30 != 0 && !(M2C_FIELD(arg0, s32 *, 0xB4) & 1)) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x4D0); i++) {
            entry = M2C_FIELD(arg0, u8 ***, 0x4CC)[i];
            if (!(*entry & 1) && !(*entry & 2)) {
                fn_80175CA0(temp_r30, entry + 0x5C, 0, M2C_FIELD(arg0, s32 *, 0x454));
            }
        }
        M2C_FIELD(arg0, s32 *, 0xB4) |= 0x21;
    }
}

extern "C" void fn_801A3BC0(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 temp_r30;
    u32 i;

    temp_r30 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x60);
    if (temp_r30 != 0 && (M2C_FIELD(arg0, s32 *, 0xB4) & 1)) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x4D0); i++) {
            fn_80175CB0(temp_r30, M2C_FIELD(arg0, u8 ***, 0x4CC)[i] + 0x5C, 0);
        }
        M2C_FIELD(arg0, s32 *, 0xB4) &= ~0x21;
    }
}

extern "C" s32 fn_801BD9DC(void *, u8 *);
extern "C" s32 fn_801A3C64(void *arg0, u8 *arg1) {
    s32 base;
    u8 *dst;
    u32 i;

    base = fn_801BD9DC(arg0, arg1);
    dst = arg1 + base;
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x4D0); i++) {
        *dst++ = *M2C_FIELD(arg0, u8 ***, 0x4CC)[i];
    }
    return (base + M2C_FIELD(arg0, u32 *, 0x4D0) + 0xF) & ~0xF;
}

#pragma cplusplus reset

#pragma cplusplus reset

#pragma use_lmw_stmw on
s32 fn_801A3CE0(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    s32 temp_r3;
    s32 var_r30;
    u8 *var_r29;
    u32 var_r28;
    u8 *temp_r27;
    u8 temp_r3_2;

    temp_r3 = fn_801BDD0C();
    var_r29 = (u8 *) arg1 + temp_r3;
    for (var_r28 = 0, var_r30 = 0; var_r28 < M2C_FIELD(arg0, u32 *, 0x4D0); var_r30 += 4, var_r28++, var_r29++) {
        temp_r27 = *(u8 **) (M2C_FIELD(arg0, u8 **, 0x4CC) + var_r30);
        *temp_r27 = *var_r29;
        temp_r3_2 = *temp_r27;
        if ((temp_r3_2 & 2) || (temp_r3_2 & 1)) {
            fn_801A3434(temp_r27);
            if (M2C_FIELD(arg0, s32 *, 0xB4) & 1) {
                fn_80175CB0(M2C_FIELD(lbl_8056FFBC, s32 *, 0x60), temp_r27 + 0x5C, 0);
            }
        }
    }
    return (temp_r3 + M2C_FIELD(arg0, u32 *, 0x4D0) + 0xF) & 0xFFFFFFF0;
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
s32 fn_801A3D90(void *arg0, s32 arg1) {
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

void fn_801A3E08(s32 arg0, s32 arg1) {
    s32 fn_801A3D90(void *, s32);
    fn_801A3D90((char *) arg0 - 0x34, arg1);
}

void fn_801A47CC(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_801A4820(void *);
    extern const char lbl_803C2E68[];

    fn_801A4820(arg0);
    fn_8000ECA8(lbl_803C2E68 + 0x64, M2C_FIELD(arg0, s32 *, 0x90), M2C_FIELD(arg0, s32 *, 0x94));
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

#pragma cplusplus on
#pragma global_optimizer off
extern "C" void fn_801B3BDC(void*);
extern "C" void fn_801B2E58(void*);
extern "C" void fn_801B2D40(void*);
extern "C" M2C_UNK fn_8000D82C(void*);
extern "C" M2C_UNK fn_8037D0E8(void*,s32);
extern "C" void fn_801A4820(void *arg0){
ActorVt *p; ActorVt *p400,*p464,*p460,*p1ac,*p1a8,*p1f0,*p4bc;DelObj *d;DelObj4 *d4;s32 offset;u32 i;u8 *walk;
p=M2C_FIELD(arg0,ActorVt**,0x468);if(p){p->v11();M2C_FIELD(arg0,s32*,0x468)=0;}
fn_801B3BDC(arg0);
p400=M2C_FIELD(arg0,ActorVt**,0x400);if(p400){p400->v11();M2C_FIELD(arg0,s32*,0x400)=0;}
p464=M2C_FIELD(arg0,ActorVt**,0x464);if(p464){p464->v11();M2C_FIELD(arg0,s32*,0x464)=0;}
p460=M2C_FIELD(arg0,ActorVt**,0x460);if(p460){p460->v11();M2C_FIELD(arg0,s32*,0x460)=0;}
{d=M2C_FIELD(arg0,DelObj**,0x3F4);if(d){delete d;M2C_FIELD(arg0,s32*,0x3F4)=0;}}
{d=M2C_FIELD(arg0,DelObj**,0x3F0);if(d){delete d;M2C_FIELD(arg0,s32*,0x3F0)=0;}}
{d=M2C_FIELD(arg0,DelObj**,0x3EC);if(d){delete d;M2C_FIELD(arg0,s32*,0x3EC)=0;}}
{d=M2C_FIELD(arg0,DelObj**,0x21C);if(d){delete d;M2C_FIELD(arg0,s32*,0x21C)=0;}}
if(M2C_FIELD(arg0,void**,0x1AC)){
for(i=0,offset=0;i<M2C_FIELD(arg0,u32*,0x1B0);offset+=12,i++){
p1ac=M2C_FIELD(M2C_FIELD(arg0,void**,0x1AC),ActorVt**,offset);
if(p1ac){p1ac->v03();M2C_FIELD(M2C_FIELD(arg0,void**,0x1AC),s32*,offset)=0;}
}
if(M2C_FIELD(arg0,void**,0x1AC)){fn_8000D82C(M2C_FIELD(arg0,void**,0x1AC));M2C_FIELD(arg0,s32*,0x1AC)=0;}
}
fn_801B2E58(arg0);fn_801B2D40(arg0);((ActorVt*)arg0)->v49();
p1a8=M2C_FIELD(arg0,ActorVt**,0x1A8);if(p1a8){p1a8->v03();M2C_FIELD(arg0,s32*,0x1A8)=0;}
{d=M2C_FIELD(arg0,DelObj**,0x224);if(d){delete d;M2C_FIELD(arg0,s32*,0x224)=0;}}
{d=M2C_FIELD(arg0,DelObj**,0x228);if(d){delete d;M2C_FIELD(arg0,s32*,0x228)=0;}}
{d4=M2C_FIELD(arg0,DelObj4**,0x230);if(d4){delete d4;M2C_FIELD(arg0,s32*,0x230)=0;}}
{d4=M2C_FIELD(arg0,DelObj4**,0x234);if(d4){delete d4;M2C_FIELD(arg0,s32*,0x234)=0;}}
walk=(u8*)arg0;i=0;
do{p1f0=M2C_FIELD(walk,ActorVt**,0x1F0);if(p1f0){p1f0->v03();M2C_FIELD(walk,s32*,0x1F0)=0;}i++;walk+=4;}while(i<10);
if(M2C_FIELD(arg0,void**,0x184)){fn_8037D0E8(M2C_FIELD(arg0,void**,0x184),0);M2C_FIELD(arg0,s32*,0x184)=0;}
p4bc=M2C_FIELD(arg0,ActorVt**,0x4BC);if(p4bc){p4bc->v11();M2C_FIELD(arg0,s32*,0x4BC)=0;}
}
#pragma global_optimizer reset
#pragma cplusplus reset

void fn_801A54E8(void) {

}

#pragma cplusplus on
extern "C" M2C_UNK fn_801BC0DC(void *);
extern "C" M2C_UNK fn_8036AF3C(s32, f32);
extern "C" M2C_UNK fn_8036AF68(s32, f32);
#pragma cplusplus on
extern "C" void fn_801A54EC(void *arg0) {
    s32 bits;
    s32 ready;
    s32 blocked;
    void *p;
    f32 current;
    if (((ActorVt*)arg0)->v25()!=0) {
        p=M2C_FIELD(arg0,void**,0x1BC);
        if (M2C_FIELD(p,u8*,8)==0) ready=0;
        else ready=M2C_FIELD(p,s32*,0);
        if (ready!=0) {
            bits=M2C_FIELD(arg0,s32*,0xB0);
            blocked=0;
            if ((bits&0x20000000) && !(bits&0x40000000)) blocked=1;
            p=M2C_FIELD(arg0,void**,0x1A8);
            if (M2C_FIELD(p,s32*,0x48)!=0) {
                if (!(bits&0x04000000) && blocked==0 && (current=M2C_FIELD(p,f32*,0x4C), M2C_FIELD(arg0,f32*,0x1C8)!=current)) {
                    fn_8036AF3C((s32)p,M2C_FIELD(arg0,f32*,0x1C8));
                    M2C_FIELD(arg0,s32*,0xB0)|=0x80;
                }
                if (M2C_FIELD(arg0,s32*,0xB0)&0x10000000) {
                    fn_8036B39C(M2C_FIELD(arg0,void**,0x1A8),M2C_FIELD(arg0,f32*,0x1D8));
                    M2C_FIELD(arg0,s32*,0xB0)|=0x80;
                }
            }
            p=M2C_FIELD(arg0,void**,0x1A8);
            if (M2C_FIELD(p,s32*,0x58)!=0 && !(M2C_FIELD(arg0,s32*,0xB0)&0x04000000) && blocked==0 && (current=M2C_FIELD(p,f32*,0x5C), M2C_FIELD(arg0,f32*,0x1D0)!=current)) {
                fn_8036AF68((s32)p,M2C_FIELD(arg0,f32*,0x1D0));
                M2C_FIELD(arg0,s32*,0xB0)|=0x80;
            }
        }
        fn_801BC0DC(arg0);
    }
}
#pragma cplusplus reset

#pragma cplusplus reset
void fn_801A5624(void *arg0) {
 M2C_UNK fn_801C8D28(void *);
 M2C_UNK fn_803A12B0(struct Quat *,struct Quat *,f32);
 void fn_801B424C(void *,s32,s32,s32,s32,s32);
 extern void *lbl_8056FFC8;
 extern void *lbl_8056FFBC;
 extern s32 lbl_8056FF68;
 extern const f32 lbl_80573584;
 extern struct V4 lbl_8044AE40;
 struct V4 copy;
 struct Quat v;
 f32 dt;
 void *p;
 void *q;
 s32 index;
 if (((s32 (*)(void *))M2C_FIELD(M2C_FIELD(arg0,void**,0x10),void**,0x6C))(arg0)) {
 if(M2C_FIELD(arg0,s32*,0x46C)|| (M2C_FIELD(arg0,u32*,0xA4)&0x02000000)) fn_801C8D28(arg0);
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,4)==arg0 && *fn_801C116C(arg0)==2) {
 dt=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000?lbl_80573584:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 p=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(p) { index=M2C_FIELD(lbl_8056FF68,s32*,8); p=M2C_FIELD(p,void**,0x40); q=(u8*)p+(M2C_FIELD(lbl_8056FF68,u32*,(index+0xB0)*4)&15)*0x28; }
 else q=0;
 fn_803A12B0(&v,(struct Quat*)((u8*)q+0x10),dt);
 copy=*(struct V4*)&v;
 lbl_8044AE40.x=copy.x;lbl_8044AE40.y=copy.y;lbl_8044AE40.z=copy.z;lbl_8044AE40.w=copy.w;
 fn_801B424C(arg0,-1,-1,1000,0,(s32)&lbl_8044AE40);
 }
 }
}

#pragma cplusplus reset
void fn_801A5778(void *arg0) {
    M2C_UNK fn_801B3DF0(void *);
    f32 fn_801BC04C();
    extern s32 lbl_805709A0;
    if (M2C_FIELD(arg0, s32 *, 0xB0) & 0x800) {
        fn_801CDF04(lbl_805709A0, fn_801BC04C());
        fn_801B3DF0(arg0);
    }
}

void fn_801A57C0(void) {

}

#pragma push
#pragma opt_pointer_based_aliasing off
void fn_801A57C4(void *arg0) {
M2C_UNK fn_8036B3BC(void*); void fn_801B3F3C(void*);
s32 fn_8036AF70(s32);s32 fn_8036AF8C(s32);
extern void *lbl_8056FFC8;
extern const f32 lbl_80573580,lbl_80573584;
u32 old,flags,update; u32 *current,*other; void *ref,*next,*model; f32 dt,length,limit;
old=M2C_FIELD(arg0,u32*,0xB0);update=old&0x800;
M2C_FIELD(arg0,u32*,0xB0)&=0xFEFFE07F;
M2C_FIELD(arg0,u32*,0xAC)&=~0x80;
if(old&0x400){
if(M2C_FIELD(arg0,void**,0x46C))M2C_FIELD(arg0,u32*,0xB0)|=0x800000;
ref=M2C_FIELD(arg0,void**,0x1BC);
if(M2C_FIELD(ref,u8*,8)==0)current=NULL;else current=M2C_FIELD(ref,u32**,0);
if(current){
flags=M2C_FIELD(arg0,u32*,0xB0)&0x7DFFFFFF;
model=M2C_FIELD(arg0,void**,0x1A8);
M2C_FIELD(arg0,u32*,0xB0)=flags;
if(M2C_FIELD(model,s32*,0x48)){
if(flags&0x10000000){
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)dt=lbl_80573584;else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x1D8)=M2C_FIELD(arg0,f32*,0x1D4)*dt+M2C_FIELD(arg0,f32*,0x1D8);
next=M2C_FIELD(arg0,void**,0x1C0);
if(next){if(M2C_FIELD(next,u8*,8)==0)other=NULL;else other=M2C_FIELD(next,u32**,0);}else other=NULL;
if((other && *other!=*current)||M2C_FIELD(arg0,f32*,0x1D8)>lbl_80573580){
fn_8036B3BC(M2C_FIELD(arg0,void**,0x1A8));
M2C_FIELD(arg0,u32*,0xB0)=(M2C_FIELD(arg0,u32*,0xB0)&~0x10000000)|0x02000000;
}
}else fn_8036B3BC(model);
flags=M2C_FIELD(arg0,u32*,0xB0);
if(!(flags&0x04000000)&&(!(flags&0x20000000)||(flags&0x40000000))){
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)dt=lbl_80573584;else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x1C8)=M2C_FIELD(arg0,f32*,0x1C4)*dt+M2C_FIELD(arg0,f32*,0x1C8);
length=((f32(*)(s32))fn_8036AF70)(M2C_FIELD(arg0,s32*,0x1A8));
flags=M2C_FIELD(arg0,u32*,0xB0);
if(flags&0x08000000){if(M2C_FIELD(arg0,f32*,0x1C8)>length){M2C_FIELD(arg0,f32*,0x1C8)-=length;M2C_FIELD(arg0,u32*,0xB0)|=0x80000000;}}
else if(flags&0x20000000){if(M2C_FIELD(arg0,f32*,0x1C8)>length){M2C_FIELD(arg0,f32*,0x1C8)=lbl_80573584;M2C_FIELD(arg0,u32*,0xB0)=(M2C_FIELD(arg0,u32*,0xB0)&~0x40000000)|0x80000000;}}
else{limit=length-lbl_80573580;if(M2C_FIELD(arg0,f32*,0x1C8)>limit){M2C_FIELD(arg0,f32*,0x1C8)=limit;M2C_FIELD(arg0,u32*,0xB0)|=0x80000000;}}
}
}
model=M2C_FIELD(arg0,void**,0x1A8);
if(M2C_FIELD(model,s32*,0x58)){
flags=M2C_FIELD(arg0,u32*,0xB0);
if(!(flags&0x04000000)&&(flags&0x20000000)&&!(flags&0x40000000)){
if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)dt=lbl_80573584;else dt=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
M2C_FIELD(arg0,f32*,0x1D0)=M2C_FIELD(arg0,f32*,0x1CC)*dt+M2C_FIELD(arg0,f32*,0x1D0);
length=((f32(*)(s32))fn_8036AF8C)(M2C_FIELD(arg0,s32*,0x1A8));
flags=M2C_FIELD(arg0,u32*,0xB0);
if(flags&0x08000000){if(M2C_FIELD(arg0,f32*,0x1D0)>length){M2C_FIELD(arg0,f32*,0x1D0)-=length;M2C_FIELD(arg0,u32*,0xB0)|=0x80000000;}}
else if(flags&0x20000000){if(M2C_FIELD(arg0,f32*,0x1D0)>length){M2C_FIELD(arg0,f32*,0x1D0)=lbl_80573584;M2C_FIELD(arg0,u32*,0xB0)=(M2C_FIELD(arg0,u32*,0xB0)&~0x40000000)|0x80000000;}}
else{limit=length-lbl_80573580;if(M2C_FIELD(arg0,f32*,0x1D0)>limit){M2C_FIELD(arg0,f32*,0x1D0)=limit;M2C_FIELD(arg0,u32*,0xB0)|=0x80000000;}}
}
}
}
}
if(update)fn_801B3F3C(arg0);
}
#pragma pop
void fn_801A5B18(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0) {
    M2C_UNK fn_801B9D28(s32, void *);
    extern s32 lbl_80570008;
    struct {
        f32 f;
        s32 v[7];
    } msg;

    msg.f = farg0;
    msg.v[0] = M2C_FIELD(arg0, s32 *, 0x90);
    msg.v[1] = arg1;
    msg.v[2] = arg2;
    msg.v[3] = arg3;
    msg.v[4] = arg4;
    if (lbl_80570008 != 0) {
        fn_801B9D28(lbl_80570008, &msg);
    }
}

void *fn_801BAF78(void *, s32, s32, s32);
void *fn_801B3780(void *, s32, s32, s32, s32);
void fn_801B3040(void *, s32, s32);

#pragma cplusplus on
struct ActorSpawnVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual s32 v17();
    virtual void v18(s32 arg);
    virtual void v19(); virtual s32 v20(); virtual void *v21(s32 arg0, s32 arg1, s32 arg2);
};
extern "C" void fn_801A5B68(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r7;
    void *var_r3;
    void *obj;
    s32 check;
    s32 state;

    temp_r7 = M2C_FIELD(arg0, void **, 0x400);
    M2C_FIELD(arg0, s32 *, 0x3FC) = M2C_FIELD(arg0, s32 *, 0x3F8);
    M2C_FIELD(arg0, s32 *, 0x3F8) = arg1;
    if (temp_r7 != NULL) {
        ((ActorVt *) temp_r7)->v17();
    }
    temp_r7 = M2C_FIELD(arg0, void **, 0x400);
    if (temp_r7 != NULL) {
        ((ActorVt *) temp_r7)->v11();
        M2C_FIELD(arg0, void **, 0x400) = NULL;
    }
    var_r3 = ((ActorSpawnVt *) arg0)->v21(arg1, arg2, arg3);
    if (var_r3 == NULL) {
        var_r3 = fn_801BAF78(arg0, arg1, arg2, arg3);
    }
    M2C_FIELD(arg0, void **, 0x400) = var_r3;
    if (M2C_FIELD(arg0, s32 *, 0x3B4) == 3) {
        if ((u32) (M2C_FIELD(arg0, s32 *, 0x3F8) - 6) <= 3U) {
            if (fn_801B4334(arg0, 0x27D8) == NULL) {
                if (!Actor_IsType3(M2C_FIELD(arg0, s32 *, 0x94))) {
                    check = Actor_IsZero(arg0);
                    obj = fn_801B3780(arg0, M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x64), s32 *, 0x70),
                                      check ? 0xC : 0xD, 0x27D8, 0);
                    if (obj != NULL) {
                        fn_801B3040(obj, M2C_FIELD(arg0, s32 *, 0x90), -1);
                    }
                }
            }
        } else {
            fn_801B43D8(arg0, 0x258);
        }
    }
    if (Actor_IsOne(arg0)) {
        state = M2C_FIELD(arg0, s32 *, 0x3F8);
        if ((u32) (state - 0x11) <= 1U || state == 7 || state == 0xE || state == 0x18) {
            fn_801B41DC(arg0, 0x283C);
        } else {
            fn_801B4214(arg0, 0x283C);
        }
    }
}

#pragma use_lmw_stmw on
s32 fn_801A5D48(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_800B43DC(void *,s32,void *);
    void fn_800B4614(void *,s32,void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    M2C_UNK fn_800AF6DC(void *, s32, s32);
    void *fn_8000D760(s32);
    void *spC;
    void *sp8;
    u32 i;
    u32 n;
    u32 idx;
    void *chunk;
    void *tbl;
    void **arr;
    void *p;
    u32 id;
    void *mdl;
    void *gro;
    void *abd;

    id = M2C_FIELD(M2C_FIELD(arg0, void **, 0x240), u32 *, 4);
    fn_800B4568(M2C_FIELD(arg0, void **, 0x21C), (u8)arg3);
    fn_800B469C(M2C_FIELD(arg0, void **, 0x21C), (u8)arg3);
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    mdl = NULL;
    gro = NULL;
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    abd = NULL;
    n = M2C_FIELD(arg1, u32 *, 0x10);
    n = ((n >> 24) | ((n >> 8) & 0xFF00)) | ((n << 24) | ((n << 8) & 0xFF0000));
    for (i = 0; i < n; i++) {
        chunk = fn_800BE474(arg1, i);
        if (chunk != NULL) {
            switch (*(u32 *)chunk) {
            case 'MDLI': if (mdl == NULL) mdl = chunk; break;
            case 'GRO3': if (gro == NULL) gro = chunk; break;
            case 'ABDA': if (abd == NULL) abd = chunk; break;
            }
        }
    }
    idx = M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x240) + arg2 * 4, u32 *, 8);
    tbl = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
    if (M2C_FIELD(tbl, void ***, 0x38) == NULL || idx >= M2C_FIELD(tbl, u32 *, 0x3C)) p = NULL;
    else p = M2C_FIELD(tbl, void ***, 0x38)[idx];
    M2C_FIELD(arg0, void **, 0x238) = p;
    spC = NULL;
    sp8 = NULL;
    if (fn_8016C93C(*M2C_FIELD(arg0, void ***, 0x8C), id, mdl, gro, abd, &spC, &sp8) == 0) {
        return 0;
    }
    if (mdl != NULL) {
        struct Obj21C { u8 pad[0x10]; virtual void Destroy(s32) = 0; };
        struct Obj21C *o = M2C_FIELD(arg0, struct Obj21C **, 0x21C);
        if (o != NULL) {
            if (o != NULL) {
                o->Destroy(1);
            }
            M2C_FIELD(arg0, void **, 0x21C) = NULL;
        }
        p = fn_8000D760(0x28);
        if (p != NULL) p = fn_800B3FA8(p);
        M2C_FIELD(arg0, void **, 0x21C) = p;
        if (p == NULL) return 0;
        tbl = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
        arr = M2C_FIELD(tbl, void ***, 0x30);
        if (arr == NULL || id >= M2C_FIELD(tbl, u32 *, 0x34)) chunk = NULL;
        else chunk = arr[id];
        fn_800B4068(p, chunk);
        fn_800B43DC(M2C_FIELD(arg0, void **, 0x21C), 0, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), void **, 0x6C));
        fn_800B4614(M2C_FIELD(arg0, void **, 0x21C), 0, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), void **, 0x70));
    }
    {
        u32 j;
        u32 m;
        void *c;
        m = M2C_FIELD(arg1, u32 *, 0x10);
        m = ((m >> 24) | ((m >> 8) & 0xFF00)) | ((m << 24) | ((m << 8) & 0xFF0000));
        for (j = 0; j < m; j++) {
            c = fn_800BE474(arg1, j);
            if (c != NULL) {
                switch (*(u32 *)c) {
                case 'GRO3':
                    if (c != gro && spC != NULL) {
                        fn_800AF6DC(spC, (s32)c, 0);
                        for (;;) {
                            if (fn_800B065C((s32)spC)) break;
                            fn_80354900((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
                        }
                    }
                    break;
                case 'ABRS':
                    if (sp8 != NULL) {
                        fn_8001FB40((s32)sp8, (s32)c, 0);
                        for (;;) {
                            if (fn_80020690((s32)sp8, (s32)c, 0)) break;
                            fn_80354900((s64)10 * ((*(u32 *)0x800000F8 / 4) / 1000));
                        }
                    }
                    break;
                }
            }
        }
    }
    M2C_FIELD(arg0, void **, 0x220) = spC;
    fn_800B43DC(M2C_FIELD(arg0, void **, 0x21C), (u8)arg4, spC);
    M2C_FIELD(arg0, void **, 0x22C) = sp8;
    fn_800B4614(M2C_FIELD(arg0, void **, 0x21C), (u8)arg4, sp8);
    return 1;
}
#pragma use_lmw_stmw reset

extern "C" M2C_UNK fn_8000ED4C(char *, ...);
extern "C" s32 fn_80142D94(void *, void *, void *, void *, s32, s32, f32);
extern "C" M2C_UNK fn_8016A040(void *, void *, void *);
extern "C" s32 fn_801CC868(s32, s32);
extern "C" f32 fn_8039E128(f32);
extern "C" s32 fn_801A60F4(void *arg0) {
s32 fn_801B8264(void *,s32,void *);
M2C_UNK fn_801C8D28(void *);
void fn_8035F194(s32);void fn_8035F18C(s32);
s32 fn_8035F1AC(s32,void *,void *,void *);
extern void *lbl_8056FF88;
extern const f32 lbl_80573590;
Vec4Copy points[2];
s32 hit[5];
u32 count,i,id;
void *entry;
s32 world,result;
BOOL zero;

count=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),u32*,0x44);
if(fn_8019F8C0((u8 *)arg0+0x34)==0x12){
for(i=0;i<count;i++){
entry=(u8 *)M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),void **,0x48)+i*0x9C;
if(M2C_FIELD(arg0,u32*,0x454)==3 && M2C_FIELD(entry,s32*,0x80)==3 && M2C_FIELD(entry,u32*,0x84)==M2C_FIELD(arg0,u32*,0x458))return (s32)entry;
}
}
world=((s32 (*)(void *,u32))fn_80186608)(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void **,0x80):0,M2C_FIELD(arg0,s32*,0x454));
if(!world)return 0;
zero=Actor_IsZero(arg0);
if(zero){
fn_801C8D28(arg0);
points[0].x=M2C_FIELD(arg0,f32*,0x268);points[0].y=M2C_FIELD(arg0,f32*,0x26C);points[0].z=M2C_FIELD(arg0,f32*,0x270);points[0].w=M2C_FIELD(arg0,f32*,0x274);
points[1].x=points[0].x;points[1].z=points[0].z;points[1].w=points[0].w;points[1].y=points[0].y-lbl_80573590;
hit[4]=0;hit[0]=0;hit[1]=0;hit[2]=0;hit[3]=0;
fn_8035F194(0);fn_8035F18C(1);
result=fn_8035F1AC(world,(u8 *)fn_801C116C(arg0)+0xD0,points,hit);
}else result=fn_801B8264(arg0,world,(u8 *)fn_801C116C(arg0)+0xD0);
if(!result)return 0;
id=M2C_FIELD(result,u32*,0x2C);
for(i=0;i<count;i++){
entry=(u8 *)M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void **,0x50),void **,0x48)+i*0x9C;
if(M2C_FIELD(entry,u32*,0x80)==M2C_FIELD(arg0,u32*,0x454) && M2C_FIELD(entry,u32*,0x84)==id)return (s32)entry;
}
return 0;
}

extern "C" s32 fn_801A62EC(void *arg0, void *arg1) {
#pragma dont_inline on
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573594, lbl_80573598, lbl_8057359C, lbl_805735A0;
    extern const char lbl_803C2EF8[];
    f32 pos[4];
    void *entry;
    void *obj;
    s32 id;
    void *mgr;
    void *list;
    u32 idx;
    void *tbl;
    void *model;
    f32 y, z;
    s32 flag;

    id = M2C_FIELD(arg1, s32 *, 0x84);
    if (M2C_FIELD(lbl_8056FFBC, void **, 0x50) != NULL) {
        entry = (u8 *) M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), void **, 0x20) + id * 0x17C;
    } else {
        entry = NULL;
    }
    if (lbl_8056FF88 != NULL) {
        list = M2C_FIELD(lbl_8056FF88, void **, 0x80);
    } else {
        list = NULL;
    }
    obj = (void *) fn_801866F0(list, id);
    if (obj == NULL) {
        return 0;
    }
    z = M2C_FIELD(arg1, f32 *, 8) + fn_8039E128(lbl_80573594) - lbl_80573598;
    y = M2C_FIELD(arg1, f32 *, 4) + fn_8039E128(lbl_80573594) - lbl_80573598;
    pos[0] = M2C_FIELD(arg1, f32 *, 0) + fn_8039E128(lbl_80573594) - lbl_80573598;
    pos[1] = y;
    pos[2] = z;
    pos[3] = lbl_8057359C;
    mgr = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
    flag = M2C_FIELD(entry, s32 *, 0) != 0;
    idx = M2C_FIELD((u8 *) M2C_FIELD(arg0, void **, 0x240) + flag * 4, u32 *, 8);
    tbl = M2C_FIELD(mgr, void **, 0x38);
    if (tbl == NULL || idx >= M2C_FIELD(mgr, u32 *, 0x3C)) {
        model = NULL;
    } else {
        model = ((void **) tbl)[idx];
    }
    if (fn_80142D94(obj, pos, (u8 *) model + 0x294, pos, 0,
                    fn_801CC868(M2C_FIELD(entry, s32 *, 0) != 0, M2C_FIELD(arg0, s32 *, 0x94)),
                    lbl_805735A0) == 0) {
        fn_8000ED4C((char *) lbl_803C2EF8);
        return 0;
    }
    M2C_FIELD(arg0, f32 *, 0x474) = pos[0];
    M2C_FIELD(arg0, f32 *, 0x478) = pos[1];
    M2C_FIELD(arg0, f32 *, 0x47C) = pos[2];
    M2C_FIELD(arg0, f32 *, 0x480) = pos[3];
    M2C_FIELD(arg0, s32 *, 0x484) = M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x488) = M2C_FIELD(arg1, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x48C) = M2C_FIELD(arg1, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x490) = M2C_FIELD(arg1, s32 *, 0x3C);
    fn_8016A040(entry, (u8 *) arg0 + 0x484, pos);
    return 1;
#pragma dont_inline reset
}

#pragma use_lmw_stmw on
extern "C" s32 fn_801CC084(s32);
#pragma use_lmw_stmw on
extern "C" s32 fn_801A64EC(void *arg0, s32 arg1) {
s32 fn_80169A2C(s32,s32,s32);
u32 id;
u32 count;
void **cursor;
s32 others;
u32 i;
void *child;
s32 row;
u32 value;
s32 j, col;
void *p;
s32 category;
if (isUnset(M2C_FIELD(arg0,s32*,0x94)) && M2C_FIELD(arg0,s32*,0x94)!=7) {
category=0;
switch(arg1) {
case 0: case 1: category=2;break;
case 2: category=3;break;
case 3: category=4;break;
case 4: category=5;break;
case 5: category=6;break;
}
p=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,category,0);
if(p) {
id=M2C_FIELD(arg0,u32*,0x454);
if(id==M2C_FIELD(p,u32*,0x454)) {
others=0;
count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
cursor=(void**)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<count;cursor++,i++) {
child=*cursor;
if(isUnset(M2C_FIELD(child,s32*,0x94)) && M2C_FIELD(child,s32*,0x94)!=7 && id!=M2C_FIELD(child,u32*,0x454) && !(M2C_FIELD(child,u32*,0xAC)&5)) others++;
}
if(others) {
if((u32)others<=2) row=0;
else if((u32)others<=4) row=1;
else row=2;
if(category==M2C_FIELD(arg0,s32*,0x94)) {
value=0;
for(j=1;j<7;j++) if(j!=M2C_FIELD(arg0,s32*,0x94)) value+=fn_80169A2C(M2C_FIELD(lbl_8056FFBC,s32*,0x50),M2C_FIELD(arg0,s32*,0x94),j);
value/=5;
} else value=fn_80169A2C(M2C_FIELD(lbl_8056FFBC,s32*,0x50),M2C_FIELD(arg0,s32*,0x94),category);
if(value<=1) col=0; else if(value<=3) col=1; else col=2;
return (s32)&((Pair8 (*)[9])((u8*)M2C_FIELD(lbl_8056FFBC,void**,0x50)+0x7B8))[arg1][row*3+col];
}
}
}
}
if(!lbl_8056FFD8) { lbl_8056FFE0[0]=0;lbl_8056FFE0[1]=1;lbl_8056FFD8=1; }
return (s32)lbl_8056FFE0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset

s32 fn_801A672C(void *arg0) {
    typedef struct {
        u8 pad[0xB4];
        u32 hi : 28;
        u32 active : 1;
        u32 lo : 3;
    } FlagObj;
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_801CD344(s32, s32);
    extern const char lbl_803C2EF8[];
    s32 temp_r31;
    void *var_r3;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 8) {
        return 1;
    }
    ((FlagObj *) arg0)->active = 1;
    temp_r31 = fn_801CD344(M2C_FIELD(arg0, s32 *, 0x21C), 8);
    var_r3 = fn_8001787C(0x58);
    if (var_r3 != NULL) {
        var_r3 = fn_801CC8E8(var_r3, arg0, lbl_803C2EF8 + 0x27, temp_r31);
    }
    M2C_FIELD(arg0, void **, 0x4BC) = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    fn_801CCE20(M2C_FIELD(arg0, void **, 0x4BC), fn_800116AC(), 0);
    return 1;
}

#pragma cplusplus on
extern "C" void fn_801A67E0(void *arg0) {
    ActorVt *obj;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 8) {
        obj = M2C_FIELD(arg0, ActorVt **, 0x4BC);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x4BC) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0xB4) &= ~8;
    }
}
#pragma cplusplus reset

s32 fn_801A6844(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xB4) & 8;
}

s32 fn_801A6850(void *arg0) {
    void *temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0xB4) & 8)) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x4BC);
    if (temp_r3 != NULL) {
        return ((u32) M2C_FIELD(temp_r3, u32 *, 4) >> 0x1FU) ^ 1;
    }
    return 0;
}

void *fn_801A6888(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void fn_8037EEDC(void *, s32, s32);
    extern u8 lbl_80406490[80];

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406490;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80406490 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    fn_8037EEDC((u8 *) arg0 + 0x5C, 0, 0xC);
    fn_8037EEDC((u8 *) arg0 + 0x68, 0, 0xC);
    return arg0;
}

void fn_801A6914(void *arg0) {
    void fn_801A6D88(void *);
    fn_801A6D88(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

void fn_801A694C(void *arg0) {
    void fn_801A6BC8(void *, s32);
    void fn_801A6D88(void *);
    void fn_801A6E38(void *, s32);
    s32 fn_801A6F24();
    void fn_801A6F84(void *);
    void fn_801A73D8();
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    void *obj;
    u32 r;

    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (obj == NULL) {
        fn_801A6D88(arg0);
        return;
    }
    if (M2C_FIELD(obj, s32 *, 0x3B4) != 1) {
        return;
    }
    if (Actor_v39(obj) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
            fn_801A6D88(arg0);
        }
        return;
    }
    r = fn_801A6F24(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        fn_801A6BC8(arg0, r);
    } else if (r != (M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
        fn_801A6E38(arg0, r);
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        void *p;
        if (lbl_8056FF88 != NULL) {
            p = M2C_FIELD(lbl_8056FF88, void **, 0x80);
        } else {
            p = NULL;
        }
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0x4C) |= 4;
            if (fn_801A6F24(arg0)) {
                M2C_FIELD(p, s32 *, 0x64) = 4;
            } else {
                M2C_FIELD(p, s32 *, 0x64) = 5;
            }
        }
        fn_801A6F84(arg0);
    } else {
        fn_801A73D8(arg0);
    }
}

void fn_801A6A88(void *arg0) {
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    M2C_UNK fn_80362BB0();
    void fn_801A7298(void *);
    void fn_801A73DC(void *);
    void *temp_r31;
    void *mgr;
    u64 saved;

    mgr = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (mgr == NULL) {
        return;
    }
    if (Game_IsBusy() || M2C_FIELD(lbl_8056FFBC, void **, 4) != NULL) {
        return;
    }
    temp_r31 = (void *) lbl_805709A0;
    saved = M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42);
    fn_80362BB0(temp_r31);
    M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1B58;
    if (M2C_FIELD(mgr, s32 *, 0x3B4) == 1 && M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
            fn_801A7298(arg0);
        } else {
            fn_801A73DC(arg0);
        }
    }
    {
        void *gfx = (void *) lbl_805709A0;
        fn_80362BB0(gfx);
        M2C_FIELD(M2C_FIELD(gfx, void **, 0x120), u16 *, 0x42) = saved & 0xFFFF;
    }
}

void fn_801A6B88(void *arg0) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_801A738C(void *);
    M2C_UNK fn_801A77C0(void *);
    void *temp;

    temp = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp != NULL && M2C_FIELD(temp, s32 *, 0x3B4) == 1 && M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
            fn_801A738C(arg0);
        } else {
            fn_801A77C0(arg0);
        }
    }
}

#pragma cplusplus on
extern "C" s32 fn_8001BB14(s32);
extern "C" s32 fn_8001A024(void*,f32);
extern "C" void fn_8001AC78(void*,s32,s32,s32,s32,s32);
extern "C" void *fn_8000D760(s32);
extern "C" void fn_801A6D88(void*);
#pragma global_optimizer off
extern "C" void fn_801A6BC8(void *arg0,s32 arg1) {
extern void *lbl_8056FFBC;
extern const f32 lbl_805735A8,lbl_805735AC;
u8 *p;
s32 offset;
u32 i;
void *obj,*res,*list,*actor;
s32 resource,value;
BOOL check;
void *other,*entries;
fn_801A6D88(arg0);
actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
if(actor) {
check=Actor_IsZero(actor);
if(check) M2C_FIELD(arg0,s32*,0x54)=0;
else M2C_FIELD(arg0,s32*,0x54)=1;
M2C_FIELD(arg0,s32*,0x50)=arg1==0;
if(!M2C_FIELD(arg0,s32*,0x54)) {
p=(u8*)arg0;i=0;offset=0;
do {
obj=(void*)fn_8001BB14(0xD0);
if(obj) obj=(void*)fn_8001A024(obj,lbl_805735A8);
M2C_FIELD(p,void**,0x5C)=obj;
if(obj) {
fn_8001AC78(obj,M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),s32*,0x70),i+2,0,0,0);
M2C_FIELD(p,ChildVt**,0x5C)->s3(M2C_FIELD(arg0,s32*,0x50),1);
obj=fn_8000D760(0x150);
if(obj) obj=fn_8036A790(obj);
M2C_FIELD(p,void**,0x68)=obj;
if(obj) {
res=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),void**,0x6C);
list=M2C_FIELD(res,void**,0x18);
if(!list || i+5>=M2C_FIELD(res,u32*,0x14)) resource=0;
else resource=M2C_FIELD((u8*)list+offset,s32*,0x14);
fn_8036AE90(obj,resource);
}
}
i++;p+=4;offset+=4;
}while(i<3);
} else {
other=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x64),void**,0x6C);
if(other) {
entries=M2C_FIELD(other,void**,0x48);
if(!entries || !M2C_FIELD(other,s32*,0x44)) value=0; else value=*(s32*)entries;
M2C_FIELD(arg0,s32*,0x48)=value;
}
M2C_FIELD(arg0,f32*,0x104)=lbl_805735AC;
}
M2C_FIELD(arg0,s32*,0x4C)=1;
}
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A6D88(void *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, TrackObj **, 0x5C) != NULL) {
            delete M2C_FIELD(p, TrackObj **, 0x5C);
            M2C_FIELD(p, s32 *, 0x5C) = zero;
        }
        if (M2C_FIELD(p, ActorVt **, 0x68) != NULL) {
            M2C_FIELD(p, ActorVt **, 0x68)->v03();
            M2C_FIELD(p, s32 *, 0x68) = zero;
        }
        p += 4;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801A6E38(void *arg0, s32 arg1) {
    u8 *p;
    s32 prev;
    u32 i;

    p = (u8 *) arg0;
    prev = M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, s32 *, 0x50) = arg1 == 0;
    for (i = 0; i < 3; i++) {
        if (M2C_FIELD(p, TrackObj **, 0x5C) != NULL) {
            M2C_FIELD(p, TrackObj **, 0x5C)->v06(prev);
            M2C_FIELD(p, TrackObj **, 0x5C)->v03(M2C_FIELD(arg0, s32 *, 0x50), 1);
        }
        p += 4;
    }
}

#pragma dont_inline on
extern "C" void fn_801A6EDC(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    void *temp;

    switch (arg1) {
    case 0x1E:
        temp = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
        if (temp != NULL && M2C_FIELD(arg0, s32 *, 0x4C) != 0 && M2C_FIELD(temp, s32 *, 0x3B4) != 1) {
            fn_801A6D88(arg0);
        }
        break;
    case 9:
        fn_801A6D88(arg0);
        break;
    }
}
#pragma dont_inline off

#pragma cplusplus reset

s32 fn_801A6F24(void) {
    extern void *lbl_8056FFBC;
    void *sys;
    void *list;
    void *temp_r31;

    sys = lbl_8056FFBC;
    list = (u8 *) sys + 0x64;
    if (M2C_FIELD(sys, s32 *, 0x2F84) != 0) {
        temp_r31 = M2C_FIELD(sys, void **, 0x50);
        if (M2C_FIELD(fn_8019F630(list, 0), s16 *, 0x74) >= M2C_FIELD(temp_r31, s16 *, 0xBE)) {
            return 1;
        }
    }
    return 0;
}

#pragma opt_pointer_arith off
void fn_801A6F84(void *arg0) {
M2C_UNK fn_8001A7F8(void*,f32);
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
M2C_UNK fn_8039E270(void*,s32);
M2C_UNK fn_8039E28C(s32);
void fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039E3D0(s32,s32,void*);
M2C_UNK fn_8039E544(s32,void*);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
f32 fn_803A1194(struct Quat*);
M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);
extern const f32 lbl_805735AC,lbl_805735B0;
extern void *lbl_8056FFBC,*lbl_8056FFC8;
f32 mat[12];
struct Quat direction,center;
s32 rot[4];
struct Quat offset,t0,t1,t2;
struct Quat trans1,scale1,trans2,scale2,scale3;
f32 length,radius,alpha;
u8 *part=(u8*)lbl_8056FFBC+0x2f88;
s32 angles=(s32)lbl_8056FFBC+0x2fac;
void *m;
fn_803A1240(&t0,(s32)part+0x10,(s32)part);
direction=t0;
length=fn_803A1194(&direction);
radius=M2C_FIELD(part,f32*,0x20);
fn_803A1100(&direction,&direction);
fn_803A12B0(&t1,&direction,lbl_805735B0*length);
offset=t1;
((void(*)(void*,void*,void*))fn_803A11D0)(&t2,part,&offset);
center=t2;
fn_800B3EF0(rot,M2C_FIELD(angles,f32*,0),M2C_FIELD(angles,f32*,4),M2C_FIELD(angles,f32*,8));
fn_8039E28C((s32)mat);fn_8039E544((s32)mat,&center);
fn_8039EA48((s32)mat,(s32)mat,rot[0],rot[1],rot[2]);
m=(u8*)arg0+0xa4;
trans1.v[2]=0;trans1.v[0]=0;trans1.v[1]=0;trans1.v[3]=0;
M2C_FIELD(&trans1,f32*,8)=lbl_805735B0*length;
fn_8039E338(m,mat,&trans1);
scale1.v[0]=0;scale1.v[1]=0;scale1.v[2]=0;scale1.v[3]=0;
M2C_FIELD(&scale1,f32*,0)=radius;M2C_FIELD(&scale1,f32*,4)=radius;M2C_FIELD(&scale1,f32*,8)=radius;
fn_8039E3D0((s32)m,(s32)m,&scale1);
fn_8039E270((u8*)M2C_FIELD(arg0,void**,0x60)+0x10,(s32)m);
alpha=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000)?lbl_805735AC:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
fn_8001A7F8(M2C_FIELD(arg0,void**,0x60),alpha);
m=(u8*)arg0+0xd4;
trans2.v[2]=0;trans2.v[0]=0;trans2.v[1]=0;trans2.v[3]=0;
M2C_FIELD(&trans2,f32*,8)=lbl_805735B0*(-length);
fn_8039E338(m,mat,&trans2);
scale2.v[0]=0;scale2.v[1]=0;scale2.v[2]=0;scale2.v[3]=0;
M2C_FIELD(&scale2,f32*,0)=radius;M2C_FIELD(&scale2,f32*,4)=radius;M2C_FIELD(&scale2,f32*,8)=radius;
fn_8039E3D0((s32)m,(s32)m,&scale2);
fn_8039E270((u8*)M2C_FIELD(arg0,void**,0x64)+0x10,(s32)m);
alpha=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000)?lbl_805735AC:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
fn_8001A7F8(M2C_FIELD(arg0,void**,0x64),alpha);
m=(u8*)arg0+0x74;
scale3.v[0]=0;scale3.v[1]=0;scale3.v[2]=0;scale3.v[3]=0;
M2C_FIELD(&scale3,f32*,0)=radius;M2C_FIELD(&scale3,f32*,4)=radius;M2C_FIELD(&scale3,f32*,8)=lbl_805735B0*length;
fn_8039E3D0((s32)m,(s32)mat,&scale3);
fn_8039E270((u8*)M2C_FIELD(arg0,void**,0x5c)+0x10,(s32)m);
alpha=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5c),u32*,0x18)&0x0ed00000)==0x0ed00000)?lbl_805735AC:M2C_FIELD(lbl_8056FFC8,f32*,0x50);
fn_8001A7F8(M2C_FIELD(arg0,void**,0x5c),alpha);
}
#pragma opt_pointer_arith reset

void fn_801A7298(void *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_80362BB0();
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, void *);
    M2C_UNK fn_8036B788(s32);
    u32 i;
    s8 *mtx;
    void *temp_r31;
    void *temp_r4;
    s8 *p;
    u64 temp_r30;
    u32 j;
    s8 *base;

    i = 0;
    base = arg0;
    p = base;
    do {
        if (M2C_FIELD(p, s32 *, 0x5C) != 0) {
            fn_8001A974(M2C_FIELD(p, s32 *, 0x5C));
        }
        i++;
        p += 4;
    } while (i < 3);
    temp_r31 = (void *) lbl_805709A0;
    temp_r4 = M2C_FIELD(temp_r31, void **, 0x120);
    temp_r30 = M2C_FIELD(temp_r4, u16 *, 0x42);
    fn_80362BB0(temp_r31, temp_r4);
    M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = 0x1770;
    fn_80362950(lbl_805709A0);
    mtx = base + 0x74;
    j = 0;
    do {
        if (M2C_FIELD(base, s32 *, 0x68) != 0) {
            fn_8036298C(lbl_805709A0, mtx);
            fn_8036B788(M2C_FIELD(base, s32 *, 0x68));
        }
        j++;
        base += 4;
        mtx += 0x30;
    } while (j < 3);
    fn_80362968(lbl_805709A0);
    temp_r31 = (void *) lbl_805709A0;
    fn_80362BB0(temp_r31);
    M2C_FIELD(M2C_FIELD(temp_r31, void **, 0x120), u16 *, 0x42) = temp_r30 & 0xFFFF;
}

M2C_UNK fn_801A738C(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < 3; i++) {
        fn_8001AAF0(M2C_FIELD(p, s32 *, 0x5C));
        p += 4;
    }
}

void fn_801A73D8(void) {

}

#pragma dont_inline off
void fn_801A73DC(void *arg0) {
extern const f32 lbl_805735A8,lbl_805735AC,lbl_805735B4,lbl_805735B8;
extern const u32 lbl_803C2F30[24];
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
M2C_UNK fn_8036E2B0(void*);
M2C_UNK fn_8036E3A4(void);
M2C_UNK fn_8036E4CC(s32,s32);
M2C_UNK fn_8036E4D0(s32,s32);
void fn_8036E664(s32);
void fn_8036E93C(s32);
void fn_8036E950(void);
void fn_8036E958(u32,f32,f32,f32,f32,f32);
void fn_8036E95C(u32,void*,f32,f32,f32,f32,f32);
u32 fn_803A0C8C(f32,s32,u32);
const u32 *indices;
u32 color2;
u32 color1;
u32 color;
f32 increment;
f32 depth;
f32 one;
f32 offset;
f32 spacing;
f32 left;
f32 right;
f32 step;
f32 delta;
f32 alpha;
f32 z;
f32 pos;
f32 width;
s32 i;
s32 j;
u32 saved;
void *state;
void *vi;
void *vertices;
void *normal;
void *base;
if(M2C_FIELD(arg0,s32*,0x48)) {
if(Actor_fn_801C113C_Is0(M2C_FIELD(lbl_8056FFBC,void**,0x68))) {
base=(u8*)lbl_8056FFBC+0x64;
width=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x2FBC),f32*,0x10);
} else {
base=(u8*)lbl_8056FFBC+0x64;
width=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x2FBC),f32*,0x14);
}
one=lbl_805735A8;
increment=(one-M2C_FIELD(base,f32*,0x2FEC))/lbl_805735B4;
M2C_FIELD(arg0,f32*,0x58)=increment;
offset=increment-M2C_FIELD(arg0,f32*,0x104);
pos=offset+M2C_FIELD(lbl_8056FFBC,f32*,0x3050);
normal=(u8*)lbl_8056FFBC+0x3054;
depth=M2C_FIELD(lbl_8056FFBC,f32*,0x304C);
spacing=M2C_FIELD(lbl_8056FFBC,f32*,0x3048);
delta=increment*depth;
z=(one-pos);z=z*depth;
if(((s32 (*)(void*))fn_801A6F24)(arg0)){color1=0xFFFF8000;color2=0x72FF8000;}else{color1=0xFFBFBFBF;color2=color1;}
vi=(void*)lbl_805709A0;
alpha=lbl_805735AC;
state=M2C_FIELD(vi,void**,0x120);
saved=M2C_FIELD(state,u16*,0x42);
fn_80362BB0((s32)vi);
M2C_FIELD(M2C_FIELD(vi,void**,0x120),u16*,0x42)=7000;
fn_80362950(lbl_805709A0);
fn_8039E28C(fn_80362980(lbl_805709A0));
((void (*)(void))fn_8036E2B0)();
fn_8036E4CC(1,1);
fn_8036E4D0(M2C_FIELD(arg0,s32*,0x48),0);
fn_8036E664(4);fn_8036E93C(4);
vertices=(u8*)lbl_8056FFBC+0x2FC8;
indices=lbl_803C2F30;
for(i=0;i<6;i++,indices+=4){
{u32 index=indices[0];void *v; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,M2C_FIELD(v,f32*,0),M2C_FIELD(v,f32*,4),M2C_FIELD(v,f32*,8),lbl_805735AC,lbl_805735AC);}
{u32 index=indices[1];void *v; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,M2C_FIELD(v,f32*,0),M2C_FIELD(v,f32*,4),M2C_FIELD(v,f32*,8),lbl_805735AC,lbl_805735A8);}
{u32 index=indices[2];void *v; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,M2C_FIELD(v,f32*,0),M2C_FIELD(v,f32*,4),M2C_FIELD(v,f32*,8),lbl_805735A8,lbl_805735AC);}
{u32 index=indices[3];void *v; color=color2;if(index<4)color=color1;v=(u8*)vertices+index*16;fn_8036E958(color,M2C_FIELD(v,f32*,0),M2C_FIELD(v,f32*,4),M2C_FIELD(v,f32*,8),lbl_805735A8,lbl_805735A8);}
}fn_8036E950();fn_8036E3A4();
((void (*)(void))fn_8036E2B0)();fn_8036E4CC(1,1);
fn_8036E4D0(M2C_FIELD(arg0,s32*,0x48),1);
fn_8036E664(4);fn_8036E93C(4);
right=spacing+width;left=-spacing-width;step=lbl_805735B8;
for(j=0;j<15;j++){
color=fn_803A0C8C(alpha,color1,color2);
fn_8036E95C(color,normal,pos*left,width,z,lbl_805735AC,lbl_805735AC);
fn_8036E95C(color,normal,pos*left,-width,z,lbl_805735AC,lbl_805735A8);
fn_8036E95C(color,normal,pos*right,width,z,lbl_805735A8,lbl_805735AC);
fn_8036E95C(color,normal,pos*right,-width,z,lbl_805735A8,lbl_805735A8);
z-=delta;pos+=M2C_FIELD(arg0,f32*,0x58);alpha+=step;
}
fn_8036E950();fn_8036E3A4();
fn_80362968(lbl_805709A0);
{void *restore=(void*)lbl_805709A0;
fn_80362BB0((s32)restore);
M2C_FIELD(M2C_FIELD(restore,void**,0x120),u16*,0x42)=saved&0xFFFF;}
}
}
#pragma dont_inline reset

M2C_UNK fn_801A77C0(void *arg0) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_805735AC;
    extern const f32 lbl_805735BC;
    u32 masked;
    f32 step;
    f32 value;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F84) != 0) {
        masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
        step = masked == 0x0ED00000 ? lbl_805735AC : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
        value = lbl_805735BC * step + M2C_FIELD(arg0, f32 *, 0x104);
        M2C_FIELD(arg0, f32 *, 0x104) = value;
        if (value >= M2C_FIELD(arg0, f32 *, 0x58)) {
            M2C_FIELD(arg0, f32 *, 0x104) = lbl_805735AC;
        }
    }
}

#pragma dont_inline on
void *fn_801A7824(void *arg0, s32 arg1) {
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

void fn_801A788C(s32 arg0, s32 arg1) {
    void *fn_801A7824(void *, s32);
    fn_801A7824((void *) (arg0 - 0x34), arg1);
}

void fn_801A7894(s32 arg0, s32 arg1) {
    void fn_801A6EDC(void *, s32);
    fn_801A6EDC((void *) (arg0 - 0x34), arg1);
}

s32 fn_801A789C(void *arg0) {
    extern void *lbl_8056FFBC;

    if (!(M2C_FIELD(arg0, s32 *, 0xA8) & 1)) {
        return 0;
    }
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x60) & 0x40) == 0) {
        return 0;
    } else {
        return M2C_FIELD(arg0, s16 *, 0x7A) != 0 ? 1 : 0;
    }
}

s32 fn_801A78F0(void *arg0) {
s32 fn_801C0B18(const void*); extern void *lbl_8056FFBC;
s32 adjust; s16 rem, limit, count, step;
s32 index;
if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=0) return 0;
if(!(M2C_FIELD(arg0,u32*,0x60)&0x10)) return 0;
if(M2C_FIELD(arg0,u32*,0xA4)&2) return 0;
index=fn_801C0B18(arg0);
if(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x220)<=0) return 0;
if(M2C_FIELD(arg0,s16*,0x74)>=M2C_FIELD(arg0,s16*,0x72)) return 0;
index=fn_801C0B18(arg0);
limit=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x220);
step=M2C_FIELD(arg0,s16*,0x7E);
count=M2C_FIELD(arg0,s16*,0x7C);
rem=count%step;
adjust=rem ? rem : step;
if((s16)(count+(step-adjust))<limit) return 0;
return 1;
}

#pragma push
#pragma global_optimizer off
s32 fn_801A7A0C(void *arg0) {
s32 fn_801C0B18(const void*); extern void *lbl_8056FFBC;
s32 adjust; s16 rem, limit, count, step;
s32 index;
if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=0) return 0;
if(!(M2C_FIELD(arg0,u32*,0x60)&0x20)) return 0;
if(M2C_FIELD(arg0,u32*,0xA4)&4) return 0;
index=fn_801C0B18(arg0);
if(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x222)<=0) return 0;
index=fn_801C0B18(arg0);
limit=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,u8**,0x50)+index*16,s16*,0x222);
step=M2C_FIELD(arg0,s16*,0x7E);
count=M2C_FIELD(arg0,s16*,0x7C);
rem=count%step;
adjust=rem ? rem : step;
if((s16)(count+(step-adjust))<limit) return 0;
return 1;
}

s32 fn_801A7B10(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_801C0B18(const void *);
    extern void *lbl_8056FFBC;
    s32 adjust;
    s16 rem;
    s16 count;
    s16 step;

    if (arg2 != 0) {
        if (!(M2C_FIELD(arg0, u32 *, 0xA8) & 1)) {
            return 0;
        }
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) {
            return 0;
        }
    }
    if (!(M2C_FIELD(arg0, u32 *, 0x60) & 4)) {
        return 0;
    }
    if (fn_801C0B18(arg0) == 0) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        if (M2C_FIELD(arg0, u32 *, 0xA4) & 1) {
            return 0;
        }
        step = M2C_FIELD(arg0, s16 *, 0x7E);
        count = M2C_FIELD(arg0, s16 *, 0x7A);
        rem = count % step;
        adjust = rem ? rem : step;
        if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
            return 0;
        }
        if (M2C_FIELD(arg0, s16 *, 0x74) < M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s16 *, 0x250)) {
            return 0;
        }
        if (arg1 != 0) {
            count = M2C_FIELD(arg0, s16 *, 0x7C);
            rem = count % step;
            adjust = rem ? rem : step;
            if ((s16) ((s16) (count + (step - adjust)) / step) <= 0) {
                return 0;
            }
        }
    }
    return 1;
}

#pragma pop

#pragma cplusplus on
extern "C" s32 fn_801A7C78(void *arg0) {
    extern void *lbl_8056FFBC;
    void *mgr;

    if ((M2C_FIELD(arg0, u32 *, 0xA8) & 1) == 0) {
        return 0;
    }
    mgr = lbl_8056FFBC;
    if (M2C_FIELD(mgr, s32 *, 0x10) != 0) {
        return 0;
    }
    if (Game_IsBusy() || M2C_FIELD(mgr, u32 *, 4) != 0) {
        return 0;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x3B4)) {
    case 0:
        return ((Vt10Actor *) arg0)->v20(0, 1);
    case 3:
        return ((Vt10Actor *) arg0)->v21(0, 1, 1);
    case 2:
        return ((Vt10Actor *) arg0)->v1E(0, 1);
    case 1:
        return ((Vt10Actor *) arg0)->v23(0, 1);
    }
    return 0;
}
#pragma cplusplus reset
s32 fn_801A7D74(void *arg0, void *arg1) {
    s32 temp_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x94);
    temp_r0 = M2C_FIELD(arg1, s32 *, 0x94);
    if (M2C_FIELD(arg0, u32 *, 0x454) == M2C_FIELD(arg1, u32 *, 0x454)) {
        return 1;
    }
    if (temp_r0 == 0x7D0 || temp_r0 == 0x7D1 || temp_r6 == 0x7D0 || temp_r6 == 0x7D1 || temp_r6 == 0x7D4 || temp_r6 == 0x1B65) {
        return 1;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x3B8);
    if (temp_r0_2 == 2) {
        temp_r3 = fn_8019F8C0((u8 *) arg0 + 0x34);
        if (temp_r3 == 4 || temp_r3 == 0x12) {
            return 1;
        }
    } else if (temp_r0_2 == 3) {
        return 1;
    }
    return 0;
}

s32 fn_801A7E28(void *arg0, void *arg1) {
s32 id,flags;
BOOL zero;
if(!fn_801A7D74(arg0,arg1))return 0;
if(M2C_FIELD(arg0,s32*,0x3B4)==2 && !(M2C_FIELD(arg1,u32*,0x54)&8))return 0;
if(!(M2C_FIELD(arg0,u32*,0x3B0)&1) && arg1==arg0)return 0;
if(!(M2C_FIELD(arg1,u32*,0xAC)&2) && !fn_801BFF68(arg1,0))return 0;
id=M2C_FIELD(arg0,s32*,0x94);
if(id==5 && M2C_FIELD(arg0,s32*,0x3B8)==1 && (M2C_FIELD(arg1,u32*,0x54)&16))return 1;
if(id==5 && M2C_FIELD(arg0,s32*,0x3B8)==1 && !(M2C_FIELD(arg1,u32*,0x54)&8))return 0;
if(id==0x3F3 && M2C_FIELD(arg1,s32*,0x94)==1)return 0;
flags=M2C_FIELD(arg1,u32*,0xAC);
if((flags&8) && id!=100001 && id!=0x3F3)return 0;
if(flags&0x1000){
zero=isUnset(id);
if(!zero){
id=M2C_FIELD(arg0,s32*,0x94);
if(id!=100000 && (id<0x2723 || (u32)id>0x2726))return 0;
}
}
switch(M2C_FIELD(arg1,s32*,0x48)){
case 0:if(!(M2C_FIELD(arg0,u32*,0x3B0)&2))return 0;break;
case 1:if(!(M2C_FIELD(arg0,u32*,0x3B0)&4))return 0;break;
case 2:return 0;
}
return 1;
}

#pragma global_optimizer reset
s32 fn_801A8000(void *arg0, s32 arg1, s32 arg2) {
    extern void *lbl_8056FFBC;
    s32 state;

    if (arg2 != 0) {
        if (!(M2C_FIELD(arg0, s32 *, 0xA8) & 1)) {
            return 0;
        }
        state = M2C_FIELD(lbl_8056FFBC, s32 *, 0x10);
        if (state != 0 && state != 1) {
            return 0;
        }
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x60) & 1)) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        if (RoundUpDiv(M2C_FIELD(arg0, s16 *, 0x7A), M2C_FIELD(arg0, s16 *, 0x7E)) <= 0) {
            return 0;
        }
        if (arg1 != 0 && RoundUpDiv(M2C_FIELD(arg0, s16 *, 0x7C), M2C_FIELD(arg0, s16 *, 0x7E)) <= 0) {
            return 0;
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_801A80F4(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern s32 lbl_8056FF68;
 s32 adjust;
 s16 rem,count,step;
 if(M2C_FIELD(arg0,s32*,0x94)==1 && M2C_FIELD(lbl_8056FF68,s32*,0x30)==7 && fn_8019F8C0((u8*)arg0+0x34)>20 && !fn_801C128C(arg0)) return ((ActorVt*)arg0)->v38(arg1,arg2,arg3);
 if(arg2) {
 if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)) return 0;
 }
 if(!(M2C_FIELD(arg0,u32*,0x60)&2)) return 0;
 if(fn_801C0B18(arg0)==2) return 0;
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),void**,4)==arg0) {
 if(M2C_FIELD(arg0,u32*,0xA4)&0x10) return 0;
 step=M2C_FIELD(arg0,s16*,0x7E); count=M2C_FIELD(arg0,s16*,0x7A);
 rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 if(M2C_FIELD(arg0,s16*,0x74)<M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x252)) return 0;
 if(arg1&&arg3) {
 count=M2C_FIELD(arg0,s16*,0x7C); rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 }
 return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_801C128C(void *);
extern "C" s32 fn_801699B4(s32);
extern "C" s32 fn_801A82DC(void *arg0) {
    extern void *lbl_8056FFBC;

    if (M2C_FIELD(arg0, s32 *, 0x94) != 1) {
        return 0;
    }
    if (((ActorVt *) arg0)->v33() == 0) {
        return 0;
    }
    if (fn_801C128C(arg0) != 0) {
        return 0;
    }
    return fn_801699B4(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50)) == 3;
}

#pragma use_lmw_stmw on
extern "C" s32 fn_801A8368(void *arg0,s32 arg1,s32 arg2) {
extern void *lbl_8056FFBC;
s32 adjust;
s16 rem,count,step;
s32 *ids;
s32 found;
u32 n,i;
void *stats,*obj,*group,*other,*world;
if(arg2) {
if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)) return 0;
}
if(!(M2C_FIELD(arg0,u32*,0x60)&8)) return 0;
if(M2C_FIELD(arg0,u32*,0xA4)&8) return 0;
world=lbl_8056FFBC;
n=M2C_FIELD(world,u32*,0x2F70);
group=(u8*)world+0x64;
if(n<1) return 0;
if(arg1 && !M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0x2F20)) return 0;
step=M2C_FIELD(arg0,s16*,0x7E);
rem=M2C_FIELD(arg0,s16*,0x7A)%step;
adjust=rem?rem:step;
if((s16)((s16)(M2C_FIELD(arg0,s16*,0x7A)+(step-adjust))/step)<=0) return 0;
stats=M2C_FIELD(world,void**,0x50);
if(M2C_FIELD(arg0,s16*,0x74)<M2C_FIELD(stats,s16*,0xBC)) return 0;
if(arg1) {
other=M2C_FIELD(group,void**,0x2F58);
if(!other) return 0;
count=M2C_FIELD(arg0,s16*,0x7C);
rem=count%step;
adjust=rem?rem:step;
if((s16)((s16)(count+(step-adjust))/step)<M2C_FIELD(other,s16*,0x1A)) return 0;
if(M2C_FIELD(fn_8019F630(group,0),s16*,0x74)<M2C_FIELD(stats,s16*,0xBC)) return 0;
} else {
ids=(s32*)((u8*)group+0x2EF0);
found=0;
for(i=0;i<n;ids++,i++) {
obj=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,*ids);
if(M2C_FIELD(arg0,u32*,0x454)==M2C_FIELD(obj,u32*,0x454) && (M2C_FIELD(obj,u32*,0x60)&8)) {found=1;break;}
}
if(!found) return 0;
}
return 1;
}
#pragma use_lmw_stmw reset

extern "C" void *fn_8019F630(void *, s32);
extern "C" s32 fn_80169A2C(s32, s32, s32);
extern "C" M2C_UNK fn_803A1240(struct Quat *, s32, s32);
extern "C" f32 fn_803A1194(struct Quat *);
extern "C" f32 fn_8039E128(f32);
extern "C" s32 fn_801A8578(void *arg0) {
    extern void *lbl_8056FFBC;
    extern f32 lbl_805735C0;
    struct Quat b;
    struct Quat a;
    void *mgr;
    void *obj;
    u8 *entry;
    f32 limit;

    if (!(M2C_FIELD(arg0, u32 *, 0x60) & 8)) {
        return 0;
    }
    obj = fn_8019F630(M2C_FIELD(arg0, void **, 0x8C), 0);
    mgr = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    entry = (u8 *) mgr + fn_80169A2C((s32) mgr, M2C_FIELD(arg0, s32 *, 0x94), M2C_FIELD(obj, s32 *, 0x94)) * 0x24;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0 || arg0 == obj) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 0x454) != M2C_FIELD(obj, u32 *, 0x454)) {
        return 0;
    }
    fn_801C8D28(obj);
    fn_801C8D28(arg0);
    fn_803A1240(&a, (s32) arg0 + 0x29C, (s32) obj + 0x29C);
    b = a;
    if (Actor_IsZero(arg0)) {
        limit = M2C_FIELD(entry, f32 *, 0xD0);
    } else {
        limit = M2C_FIELD(entry, f32 *, 0xD4);
    }
    if (fn_803A1194(&b) > limit) {
        return 0;
    }
    return (fn_8039E128(lbl_805735C0) > M2C_FIELD(entry, f32 *, 0xE8)) == 0;
}

#pragma global_optimizer off
#pragma dont_inline off
#pragma cplusplus reset
s32 fn_801A86D4(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
s32 fn_8019F8C0(void *);
s32 fn_801C1074(void *,void *);
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
Variant a,b;
s32 id,x;
void *other;
s32 checkPartner=arg3;
s32 paired=arg1;
void *actor=arg0;
s32 index,y;
s32 *table;
void *left,*right,*stats,*obj,*result;
s32 count,adjust;
s16 value,rem,step;
if(fn_801C128C(actor)) return 0;
if(arg2) {
if(!(M2C_FIELD(actor,u32*,0xA8)&1)) return 0;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)) return 0;
}
if(!(M2C_FIELD(actor,u32*,0x60)&2)) return 0;
if(fn_801C0B18(actor)==2) return 0;
id=M2C_FIELD(lbl_8056FF68,s32*,0x30);
if(id==7) {
if(fn_8019F8C0((u8*)actor+0x34)==20) {
#pragma cplusplus on
return ((ActorVt*)actor)->v38(paired,arg2,checkPartner);
#pragma cplusplus reset
}
return 0;
}
if(M2C_FIELD(actor,s32*,0x94)==1) {
result=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,id,0);
right=actor;
left=result;
other=result;
} else {
left=actor;
result=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,1,0);
right=result;
other=result;
if(id!=M2C_FIELD(actor,s32*,0x94)) return 0;
}
if(!left || !right) return 0;
if((M2C_FIELD(right,u32*,0xAC)&4) || (M2C_FIELD(left,u32*,0xAC)&4)) return 0;
if(M2C_FIELD(actor,u32*,0xA4)&16) return 0;
step=M2C_FIELD(actor,s16*,0x7E);
value=M2C_FIELD(actor,s16*,0x7A);
rem=value%step;
adjust=rem?rem:step;
if((s16)((s16)(value+(step-adjust))/step)<=0) return 0;
if(M2C_FIELD(actor,s16*,0x74)<M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x254)) return 0;
x=((s32 (*)(s32))fn_801A21C8)(id);
stats=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(x<M2C_FIELD(stats,s32*,0x34)) return 0;
table=(s32*)((u8*)stats+0x998);
if(!table) return 0;
index=id*16;
fn_800A6B68(&a,1,index+7);
if(a.type==0) x=a.value.i;
else if(a.type==1) x=(s32)a.value.f;
else x=0;
if((u8*)&a+4) { obj=a.obj; if(obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); }
fn_800A6B68(&b,1,index+8);
if(b.type==0) y=b.value.i;
else if(b.type==1) y=(s32)b.value.f;
else y=0;
if((u8*)&b+4) { obj=b.obj; if(obj && --M2C_FIELD(obj,s32*,8)==0) fn_8037D0E8(obj,0); }
if(table[1]*x+table[2]*y<table[0]) return 0;
if(paired) {
if(checkPartner) {
step=M2C_FIELD(actor,s16*,0x7E);
value=M2C_FIELD(actor,s16*,0x7C);
rem=value%step;
adjust=rem?rem:step;
if((s16)((s16)(value+(step-adjust))/step)<=0) return 0;
}
if(M2C_FIELD(other,s16*,0x74)<M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x254)) return 0;
if(!fn_801C1074(actor,other)) return 0;
}
return 1;
}
#pragma dont_inline reset
s32 fn_801A8AB8(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
 extern s32 lbl_8056FF68;
 s32 fn_8016CD18(void *,s32);
 s32 fn_801C1074(void *,void *);
 s32 id,adjust;
 void *other;
 s16 rem,count,step,limit;
 if(fn_801C128C(arg0)) return 0;
 if(M2C_FIELD(arg0,s32*,0x94)!=1) return 0;
 id=M2C_FIELD(lbl_8056FF68,s32*,0x30);
 if(id!=7) return 0;
 if(fn_8019F8C0((u8*)arg0+0x34)<20) return 0;
 if(arg2) {
 if(!(M2C_FIELD(arg0,u32*,0xA8)&1)) return 0;
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)) return 0;
 }
 if(!(M2C_FIELD(arg0,u32*,0x60)&2)) return 0;
 if(fn_801C0B18(arg0)==2) return 0;
 other=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,id,0);
 if(!fn_8016CD18(M2C_FIELD(lbl_8056FFBC,void**,0x64),id)) return 0;
 if(M2C_FIELD(arg0,u32*,0xA4)&0x10) return 0;
 step=M2C_FIELD(arg0,s16*,0x7E); count=M2C_FIELD(arg0,s16*,0x7A);
 rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 if(other) {
 limit=M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x254);
 if(M2C_FIELD(arg0,s16*,0x74)<limit) return 0;
 if(arg1) {
 if(arg3) {
 count=M2C_FIELD(arg0,s16*,0x7C); rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 if(M2C_FIELD(other,s16*,0x74)<limit) return 0;
 if(!fn_801C1074(arg0,other)) return 0;
 }
 } else {
 if(M2C_FIELD(arg0,s16*,0x74)<M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),s16*,0x252)) return 0;
 if(arg1&&arg3) {
 count=M2C_FIELD(arg0,s16*,0x7C); rem=count%step; adjust=rem?rem:step;
 if((s16)((s16)(count+(step-adjust))/step)<=0) return 0;
 }
 }
 return 1;
#pragma use_lmw_stmw reset
#pragma pop
}

#pragma cplusplus reset

s32 fn_801A8D50(void *arg0) {
    extern void *lbl_8056FF88;
    void *p;
    s32 result;

    if (lbl_8056FF88 != NULL) {
        p = M2C_FIELD(lbl_8056FF88, void **, 0x88);
    } else {
        p = NULL;
    }
    p = M2C_FIELD(p, void **, 0x80);
    if (p == NULL) {
        result = 0;
    } else {
        result = 0;
        if ((u32) (M2C_FIELD(p, s32 *, 0x4C) - 1) <= 0xE) {
            result = 1;
        }
    }
    if (result != 0) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0x20) != 0) {
        return 0;
    }
    return (u32) (M2C_FIELD(arg0, s32 *, 0x3F8) - 6) <= 3;
}

s32 fn_801A8DE0(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    s32 fn_8019F8C0(void *);
    s32 fn_801A60F4(void *);
    s32 fn_801CC084(s32);
    s32 temp;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) {
        return 0;
    }
    temp = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 0;
    if (!temp) {
        return 0;
    }
    if (fn_8019F8C0((u8 *) arg0 + 0x34) == 4 && M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x248) == 0) {
        return 0;
    }
    if (fn_801A60F4(arg0) == 0) {
        return 0;
    }
    if (arg1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xA4) & 0x20) {
            return 0;
        }
        if (M2C_FIELD(arg0, s16 *, 0x7C) <= 0) {
            return 0;
        }
    }
    return 1;
}

void *fn_801A8EBC(void *arg0) {
    s32 fn_801A9228(s32);
    s32 fn_8019F8C0(void *);
    s32 fn_80169A2C(s32, s32, s32);
    s32 fn_8039E1C8(s32);
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    s32 type;
    u32 group;
    void *player;
    s32 enabled;
    s32 st;
    u32 flags;
    void *found;
    void *tbl;
    u32 rate;

    player = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    type = M2C_FIELD(arg0, s32 *, 0x94);
    enabled = M2C_FIELD((void *)lbl_8056FF68, s32 *, 0);
    group = M2C_FIELD(arg0, u32 *, 0x454);
    if (player == arg0) return NULL;
    if (fn_801A9228(8) != 0) return NULL;
    st = fn_8019F8C0((char *)arg0 + 0x34);
    if (enabled == 0) return NULL;
    if (st == 5 && type == 4) return NULL;
    if (type == 7) return NULL;
    if (!isUnset(M2C_FIELD(arg0, s32 *, 0x94)) && type != 0x69) return NULL;
    if (M2C_FIELD(arg0, u32 *, 0xA4) & 0x01000000) return NULL;
    if (!(M2C_FIELD(player, u32 *, 0xA4) & 0x04000000)) return NULL;
    if (group != M2C_FIELD(player, u32 *, 0x454)) return NULL;
    flags = M2C_FIELD(arg0, u32 *, 0xAC);
    if (flags & 4) return NULL;
    if (flags & 8) return NULL;
    if (flags & 0x800) return NULL;
    if (flags & 0x1000) return NULL;
    if (Actor_CanPair(arg0, player) == 0) return NULL;
    found = NULL;
    {
        u32 n = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
        void **list = (void **)((char *)lbl_8056FFBC + 0x228);
        u32 i;
        void *e;
        if (isUnset(M2C_FIELD(arg0, s32 *, 0x94))) {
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
    }
    if (found == NULL) return NULL;
    tbl = (char *)M2C_FIELD(lbl_8056FFBC, void **, 0x50) + 0x198;
    if (type == 6) {
        Variant v;
        void *obj;
        s32 count;
        s32 result;
        fn_800A6B68(&v, 1, 9);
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
            rate = M2C_FIELD(tbl, u32 *, 0x18);
            goto check;
        }
    }
    if (type == 0x69) {
        rate = M2C_FIELD(tbl, u32 *, 0x1C);
    } else if (type == M2C_FIELD((void *)lbl_8056FF68, s32 *, 0x30)) {
        rate = M2C_FIELD(tbl, u32 *, 0x14);
    } else {
        rate = ((u32 *)tbl)[fn_80169A2C(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), type, M2C_FIELD(found, s32 *, 0x94))];
    }
check:
    if (rate < (u32)fn_8039E1C8(100)) return NULL;
    return found;
}

s32 fn_801A9228(s32 arg0) {
    extern void *lbl_80570010;

    if (lbl_80570010 != NULL) {
        return M2C_FIELD(lbl_80570010, s32 *, 0x58) & arg0;
    }
    return 0;
}

void *fn_801A9248(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern u8 lbl_80406718[];
    extern const char lbl_803C2F90[];
    s32 i;

    fn_800177E8(arg0, arg1);
    fn_8019A248((s32) arg0 + 0x34, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406718;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80406718 + 0x38;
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

void fn_801A9444(void *arg0) {
    extern M2C_UNK fn_8000ECA8(const char *, ...);
    extern void fn_801AA414(void *, s32);
    extern const char lbl_803C2F90[];

    fn_801AA414(arg0, -1);
    fn_8000ECA8(lbl_803C2F90 + 0x1F);
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

void fn_801A9494(void *arg0) {
    extern void *lbl_8056FFBC;
    extern M2C_UNK fn_801A9504();
    void *temp;

    temp = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (temp != NULL) {
        fn_801A9504(arg0, temp);
    }
}

#pragma use_lmw_stmw on
M2C_UNK fn_801A9504(void *arg0, void *arg1) {
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FF88;
    s32 fn_8019F284(void *, s32);
    M2C_UNK fn_801A9A14(void *, s32, s32);
    void fn_801606E4(s32, void **, s32);
    void **list;
    u32 count;
    void **p;
    u8 *e;
    s32 i;
    s32 j;
    s32 found;
    void *o;
    void *res;
    s32 n;
    void *sp8[0x63];

    if (M2C_FIELD(arg1, s32 *, 0x3B4) == 1) {
        list = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
        p = list;
        for (i = 0; i < count; p++, i++) {
            if (*p != NULL && *p != arg1) {
                found = 0;
                e = (u8 *) arg0;
                for (j = 0; j < 0x63; j++, e += 4) {
                    o = M2C_FIELD(e, void **, 0x1E8);
                    if (o != NULL) {
                        res = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(o, s32 *, 0xD8));
                        if (res != NULL && M2C_FIELD(*p, u32 *, 0x90) == M2C_FIELD(res, u32 *, 0x90)) {
                            found = 1;
                            break;
                        }
                    }
                }
                if (!found) {
                    fn_801A9A14(arg0, (s32) *p, 5);
                }
            }
        }

        for (i = 0; i < 0x63; i++) {
            o = M2C_FIELD((u8 *) arg0 + i * 4, void **, 0x1E8);
            if (o != NULL) {
                res = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(o, s32 *, 0xD8));
                if (res != NULL && res != arg1) {
                    found = 0;
                    for (j = 0; j < count; j++) {
                        if (list[j] != NULL && M2C_FIELD(res, u32 *, 0x90) == M2C_FIELD(list[j], u32 *, 0x90)) {
                            found = 1;
                            break;
                        }
                    }
                    if (!found) {
                        o = M2C_FIELD((u8 *) arg0 + i * 4, void **, 0x1E8);
                        if (o != NULL) {
                            #pragma cplusplus on
                            ((Vt10Obj *) o)->v0B();
                            #pragma cplusplus reset
                        }
                        M2C_FIELD((u8 *) arg0 + i * 4, void **, 0x1E8) = NULL;
                        M2C_FIELD(arg0, s32 *, 0x374) = M2C_FIELD(arg0, s32 *, 0x374) - 1;
                    }
                }
            }
        }

        if ((lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL) != NULL) {
            n = 0;
            for (i = 0; i < 0x63; i++) {
                o = M2C_FIELD((u8 *) arg0 + i * 4, void **, 0x1E8);
                if (o != NULL && (res = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(o, s32 *, 0xD8))) != NULL) {
                    sp8[n] = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(M2C_FIELD((u8 *) arg0 + i * 4, void **, 0x1E8), s32 *, 0xD8));
                    n++;
                } else {
                    sp8[i] = NULL;
                }
            }
            fn_801606E4((s32) M2C_FIELD((lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL), s32 *, 0x90), sp8, n);
        }
    }
}
#pragma use_lmw_stmw reset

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

#pragma push
#pragma auto_inline off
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
void fn_801A9790(void *arg0, void *arg1, s32 arg2) {
extern s32 lbl_8056FF68;
M2C_UNK fn_801A9A14(void *, s32, s32);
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
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_801AA14C(void *arg0) {
    extern void *lbl_8056FFBC;
    void fn_801AA414(void *, s32);
    M2C_UNK fn_801A9A14(void *, s32, s32);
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

void fn_801AA21C(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 fn_801C113C();
    M2C_UNK fn_801A9A14(void *, s32, s32);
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

M2C_UNK fn_801AA2C8(void *arg0) {
 void fn_801AA414(void *, s32);
 M2C_UNK fn_801A9A14(void *, s32, s32);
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
void fn_801AAA58(void *arg0, void *arg1) {
    void fn_801A9764(void *, void *);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFE8;
    void *v;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x08000000) {
        return;
    }
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x90) != 0) {
        if (lbl_8056FFE8 != NULL) {
            v = M2C_FIELD(lbl_8056FFE8, void **, 0x140);
        } else {
            v = NULL;
        }
        fn_801A9790(arg0, v, 7);
    } else {
        if (arg1 == NULL) {
            return;
        }
        if (M2C_FIELD(M2C_FIELD(arg1, void **, 0x8C), void **, 4) == arg1) {
            goto call;
        }
        return;
call:
        fn_801A9764(arg0, arg1);
    }
}

void fn_801AAAB8(void *arg0,u32 arg1) {
#pragma dont_inline on
#pragma optimization_level 0
void fn_801AABD8(void *);
void fn_801AA414(void *,s32);
void fn_801AA7DC(void *,s32);
extern void *lbl_8056FFBC;
void *p=M2C_FIELD(lbl_8056FFBC,void **,0x68);
if(arg1>0x79) return;
switch(arg1) {
case 9: fn_801AABD8(arg0); break;
case 2: fn_801AA7DC(arg0,1); break;
case 3: fn_801AA7DC(arg0,0); break;
case 10: fn_801AA414(arg0,7); break;
}
}

#pragma pop
void fn_801AABD8(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    void fn_801AA414(void *, s32);
    extern const char lbl_803C2F90[];

    fn_801AA414(arg0, -1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFFE);
    fn_8000ECA8(lbl_803C2F90 + 0x24D);
}

#pragma use_lmw_stmw on
void fn_801AAC28(void *arg0) {
s32 fn_8019F284(void*,s32);
s32 fn_801C113C(void*);
M2C_UNK fn_801A9A14(void*,s32,s32);

void *world=(u8*)lbl_8056FFBC+0x64;
void *entry; void *p; void **ref; 
u8 *outer;
void *actor;
u8 *inner;
u32 i,j; s32 found,check;
actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
if(actor) {
switch(M2C_FIELD(actor,s32*,0x3b4)) {
case 0: case 3:
fn_801AA14C(arg0);
fn_801A9764(arg0,actor);
check=fn_801C113C(actor)==0;
if(!check) {
for(i=0,outer=(u8*)arg0;i<99;i++,outer+=4) {
p=M2C_FIELD(outer,void**,0x378);
if(p) {
entry=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(p,s32*,0xd8));
if(entry) {
found=0;
if(M2C_FIELD(arg0,s32*,0x4c)) {
ref=M2C_FIELD(lbl_8056FFBC,void***,0xd40);
if(ref ? *ref : 0) {
p=ref ? *ref : 0;
if(M2C_FIELD(p,u32*,0x90)==M2C_FIELD(entry,u32*,0x90)) found=1;
}
}
if(!found) {
for(j=0,inner=(u8*)arg0;j<99;j++,inner+=4) {
p=M2C_FIELD(inner,void**,0x50);
if(p) { void *q=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(p,s32*,0xd8)); if(M2C_FIELD(q,u32*,0x90)==M2C_FIELD(entry,u32*,0x90)) { found=1; break; } }
}
}
if(found) M2C_FIELD(M2C_FIELD(outer,void**,0x378),u32*,0x18)|=0x0ef08000;
else M2C_FIELD(M2C_FIELD(outer,void**,0x378),u32*,0x18)&=0xf10f7fff;
}
}
}
}
break;
case 1: fn_801AA2C8(arg0); break;
case 2: {
void *child=M2C_FIELD(arg0,void**,0x69c);
if(child) {
ref=M2C_FIELD(world,void***,0xcdc);
entry=ref ? *ref : 0;
if((void*)fn_8019F284(world,M2C_FIELD(child,s32*,0xd8))==entry) goto done;
}
ref=M2C_FIELD(lbl_8056FFBC,void***,0xd40);
fn_801A9A14(arg0,(s32)(ref ? *ref : 0),8);
done: fn_801AA14C(arg0); break;
}
}
}
}
#pragma use_lmw_stmw reset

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

void fn_801AAF1C(void *arg0) {
    extern void *lbl_8056FFBC;
    void fn_801AA414(void *, s32);
    M2C_UNK fn_801A9A14(void *, s32, s32);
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

void fn_801AB02C(void) {
    M2C_UNK fn_801AA2C8();
    fn_801AA2C8();
}

void fn_801AB030(void *arg0) {
    M2C_UNK fn_801A9A14(void *, s32, s32);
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

void fn_801AB0F0(void *arg0) {
    M2C_UNK fn_801A9A14(void *, s32, s32);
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

void fn_801AB1DC(s32 arg0, s32 arg1) {
    void *fn_801AB174(void *, s32);
    fn_801AB174((void *) (arg0 - 0x34), arg1);
}

void fn_801AB1E4(s32 arg0, u32 arg1) {
    void fn_801AAAB8(void *, u32);
    fn_801AAAB8((void *)(arg0 - 0x34), arg1);
}

#pragma global_optimizer off
s32 fn_801AB1EC(void *arg0, void *arg1) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
M2C_UNK fn_803A1010();
M2C_UNK fn_8039E28C(s32);
void fn_801AC52C(void *);
M2C_UNK fn_8000ECA8(const char *,...);
extern u8 lbl_80406768[];
extern const u8 lbl_803C3208[];
extern const char lbl_803C3328[];
extern const f32 lbl_805735D8,lbl_805735DC,lbl_805735E0,lbl_805735E4;
extern void *lbl_8056FFBC;
const u8 *entry;
s32 i, kind;
void *config;
fn_800177E8(arg0,M2C_FIELD(arg1,s32 *,0));
fn_8019A248((s32)arg0+0x34,M2C_FIELD(arg1,s32 *,4));
M2C_FIELD(arg0,void **,0x10)=lbl_80406768;
M2C_FIELD(arg0,void **,0x34)=lbl_80406768+0x38;
M2C_FIELD(arg0,s32 *,0xD8)=M2C_FIELD(M2C_FIELD(arg1,void **,8),s32 *,0x90);
M2C_FIELD(arg0,s32 *,0x48)=M2C_FIELD(arg1,s32 *,0x10);
M2C_FIELD(arg0,s32 *,0xCC)=M2C_FIELD(arg1,s32 *,0xC);
fn_803A1010((u8 *)arg0+0x4C,(u8 *)arg1+0x14);
fn_803A1010((u8 *)arg0+0x5C,(u8 *)arg1+0x14);
M2C_FIELD(arg0,s32 *,0xD4)=0;
M2C_FIELD(arg0,s32 *,0x74)=0;
M2C_FIELD(arg0,s32 *,0x70)=0;
M2C_FIELD(arg0,s32 *,0x6C)=0;
M2C_FIELD(arg0,f32 *,0x84)=lbl_805735D8;
M2C_FIELD(arg0,f32 *,0x80)=lbl_805735D8;
M2C_FIELD(arg0,f32 *,0x7C)=lbl_805735D8;
M2C_FIELD(arg0,f32 *,0x88)=lbl_805735DC;
fn_8039E28C((s32)arg0+0x8C);
M2C_FIELD(arg0,s32 *,0xD0)=0;
M2C_FIELD(arg0,s32 *,0xBC)=0;
M2C_FIELD(arg0,s32 *,0xC0)=0;
M2C_FIELD(arg0,s32 *,0xC4)=-1;
M2C_FIELD(arg0,s32 *,0xC8)=-1;
for(i=0,entry=lbl_803C3208;i<9;entry+=0x20,i++) {
if(M2C_FIELD(arg0,s32 *,0x48)==*(s32 *)entry) {
M2C_FIELD(arg0,const void **,0xBC)=lbl_803C3208+i*0x20;
break;
}
}
M2C_FIELD(arg0,f32 *,0xDC)=lbl_805735E0;
M2C_FIELD(arg0,f32 *,0xE0)=lbl_805735E4;
M2C_FIELD(arg0,f32 *,0xE4)=lbl_805735E4;
kind=M2C_FIELD(arg0,s32 *,0x48);
config=M2C_FIELD(lbl_8056FFBC,void **,0x50);
if((u32)(kind-4)<=1) goto kind45;
if(kind==0) goto kind0;
if(kind==1) goto kind1;
if(kind==8) goto kind8;
if(kind==6) goto kind6;
goto configured;
{
kind0:
M2C_FIELD(arg0,f32 *,0xDC)=M2C_FIELD(config,f32 *,0x794);
M2C_FIELD(arg0,f32 *,0xE0)=M2C_FIELD(config,f32 *,0x79C);
M2C_FIELD(arg0,f32 *,0xE4)=M2C_FIELD(config,f32 *,0x7A8);goto configured;
kind1:
M2C_FIELD(arg0,f32 *,0xE4)=M2C_FIELD(config,f32 *,0x7B4);goto configured;
kind45:
M2C_FIELD(arg0,f32 *,0xE0)=M2C_FIELD(config,f32 *,0x7A4);
M2C_FIELD(arg0,f32 *,0xE4)=M2C_FIELD(config,f32 *,0x7B0);goto configured;
kind8:
M2C_FIELD(arg0,f32 *,0xDC)=M2C_FIELD(config,f32 *,0x798);
M2C_FIELD(arg0,f32 *,0xE0)=M2C_FIELD(config,f32 *,0x7A0);
M2C_FIELD(arg0,f32 *,0xE4)=M2C_FIELD(config,f32 *,0x7AC);goto configured;
kind6:
M2C_FIELD(arg0,f32 *,0xE4)=lbl_805735DC;goto configured;
}
configured:
fn_801AC52C(arg0);
fn_8000ECA8(lbl_803C3328);
M2C_FIELD(arg0,u32 *,4)|=0x20000000;
return (s32)arg0;
}
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" M2C_UNK fn_8000ECA8(const char *, ...);
#pragma push
#pragma auto_inline off
extern "C" void fn_801AB3E8(s32 arg0) {
    extern const char lbl_803C3328[];
    DelObj4 *owned;

    fn_8000ECA8(lbl_803C3328 + 0x26);
    owned = M2C_FIELD(arg0, DelObj4 **, 0xD0);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}
#pragma pop
#pragma cplusplus reset

void fn_801AB468(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) & 0xFFFFFFFB);
}

#pragma push
#pragma global_optimizer off
#pragma opt_propagation off
#pragma auto_inline off
void fn_801AB478(s32 self){
 void *arg0=(void*)self;
 void fn_801AC5E4(void*);void fn_801ABF18(void*,void*);s32 fn_801AC0AC(void*,void*);
 void *fn_8000FBB0(s32); M2C_UNK fn_801C8D28(void*);
 M2C_UNK fn_800AED0C(void*,s32,s32,s32,s32);M2C_UNK fn_800AEDE4(void*,s32);
 M2C_UNK fn_8001A7F8(void*,f32);
 M2C_UNK fn_803A12B0(struct Quat*,struct Quat*,f32);M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
 f32 fn_80377728(void*,void*);
 M2C_UNK fn_8039E28C(s32);void fn_8039E338(void*,void*,void*);M2C_UNK fn_8039E3D0(s32,s32,void*);
 M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);M2C_UNK fn_8039E270(void*,s32);
 extern void *lbl_8056FFBC,*lbl_8056FFC8,*lbl_8056FFE8;
 extern const f32 lbl_805735D8,lbl_805735DC;
 u8 state[0x18];
 struct Quat direction,step,copy,delta,result;
 void *cam,*actor,*table,*row,*scene;
 s32 mode,active;u32 flags;
 f32 speed,rate,distance,factor,x,y,z,finalSpeed;
 M2C_FIELD(arg0,u32*,0xD4)&=~1;
 fn_801AC5E4(arg0);
 flags=M2C_FIELD(arg0,u32*,0xD4);
 if((flags&1)&&M2C_FIELD(arg0,s32*,0xD0)){
 if(flags&4)rate=lbl_805735DC;
 else {
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(table)row=(u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;else row=0;
 if(row)mode=M2C_FIELD(row,s32*,0);else mode=0;
 if(mode==0)rate=M2C_FIELD(arg0,f32*,0xE0);else rate=M2C_FIELD(arg0,f32*,0xE4);
 }
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)speed=lbl_805735D8;else speed=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 distance=rate*speed;if(distance>lbl_805735DC)distance=lbl_805735DC;
 fn_803A1240(&delta,(s32)arg0+0x5C,(s32)arg0+0x4C);copy=delta;
 fn_803A12B0(&result,&copy,distance);step.v[0]=result.v[0];step.v[1]=result.v[1];step.v[2]=result.v[2];step.v[3]=result.v[3];
 x=M2C_FIELD(arg0,f32*,0x4C)+M2C_FIELD(&step,f32*,0);
 y=M2C_FIELD(arg0,f32*,0x50)+M2C_FIELD(&step,f32*,4);
 z=M2C_FIELD(arg0,f32*,0x54)+M2C_FIELD(&step,f32*,8);
 M2C_FIELD(arg0,f32*,0x4C)=x;M2C_FIELD(arg0,f32*,0x50)=y;M2C_FIELD(arg0,f32*,0x54)=z;
 fn_800AED0C(state,1,0x1B59,0,0);
 table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(table)row=(u8*)M2C_FIELD(table,void**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C;else row=0;
 if(row)mode=M2C_FIELD(row,s32*,0);else mode=0;
 if(mode && (M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,0x1C)&2)){
 cam=M2C_FIELD(fn_8000FBB0(1),void**,0x24);
 actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
 if(M2C_FIELD(lbl_8056FFBC,s32*,0x90)){
 scene=lbl_8056FFE8;
 if(scene)active=M2C_FIELD(scene,s32*,0x140);else active=0;
 if(active){if(scene)actor=M2C_FIELD(lbl_8056FFE8,void**,0x140);else actor=0;}
 }
 fn_801C8D28(actor);
 distance=fn_80377728((u8*)cam+0xC0,(u8*)actor+0x4AC);
 if(distance<fn_80377728((u8*)cam+0xC0,(u8*)arg0+0x4C)){
 fn_803A1240(&direction,(s32)arg0+0x4C,(s32)cam+0xC0);fn_803A1100(&direction,&direction);
 factor=lbl_805735E8*distance;
 M2C_FIELD(&direction,f32*,0)*=factor;M2C_FIELD(&direction,f32*,4)*=factor;M2C_FIELD(&direction,f32*,8)*=factor;
 ((void (*)(void*,void*,void*))fn_803A11D0)((u8*)arg0+0x4C,&direction,(u8*)cam+0xC0);
 }
 }
 fn_8039E28C((s32)arg0+0x8C);
 fn_8039E338((u8*)arg0+0x8C,(u8*)arg0+0x8C,(u8*)arg0+0x4C);
 fn_801ABF18(arg0,(u8*)arg0+0x8C);
 fn_8039EA48((s32)arg0+0x8C,(s32)arg0+0x8C,M2C_FIELD(arg0,s32*,0x6C),M2C_FIELD(arg0,s32*,0x70),M2C_FIELD(arg0,s32*,0x74));
 fn_801AC0AC(arg0,(u8*)arg0+0x7C);
 fn_8039E3D0((s32)arg0+0x8C,(s32)arg0+0x8C,(u8*)arg0+0x7C);
 fn_8039E270((u8*)M2C_FIELD(arg0,void**,0xD0)+0x10,(s32)arg0+0x8C);
 if((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000)finalSpeed=lbl_805735D8;else finalSpeed=M2C_FIELD(lbl_8056FFC8,f32*,0x50);
 fn_8001A7F8(M2C_FIELD(arg0,void**,0xD0),finalSpeed);
 fn_800AEDE4(state,-1);
 }
}
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK fn_801AB808(void *arg0) {
    void fn_801AC5E4(void *);
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);
    u8 sp8[0x20];

    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) & ~2);
    fn_801AC5E4(arg0);
    if ((M2C_FIELD(arg0, s32 *, 0xD4) & 2) && M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        fn_800AED0C(sp8, 1, 0x1B59, 0, 0);
        fn_8001A974(M2C_FIELD(arg0, s32 *, 0xD0));
        fn_8001AAF0(M2C_FIELD(arg0, s32 *, 0xD0));
        fn_800AEDE4(sp8, -1);
    }
}
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK fn_801AB88C(void *arg0, s32 arg1) {
    void fn_801AC52C(void *);

    if (arg1 == 0xB) {
        fn_801AC52C(arg0);
        M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) | 4);
    }
}

void fn_801AB8CC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8001BB14(s32);
    s32 fn_8001A024(void *, f32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8019F284(void *, s32);
    s32 fn_801CC084(s32);
    extern const char lbl_803C3328[];
    extern s32 lbl_8056FF68;
    extern const f32 lbl_805735D8;
    extern const f32 lbl_805735DC;
    extern const f32 lbl_805735EC;
    extern const f32 lbl_805735F0;
    void *obj;
    void *table;
    s32 *entry;
    s32 valid;
    void *owner;
    void *data;
    f32 ratio;
    f32 divisor;
    s16 num;
    s16 den;
    s32 mode;
    BOOL zero;

    if (arg1 < 0) {
        return;
    }
    if (arg3 != 0 && arg1 == M2C_FIELD(arg0, s32 *, 0xC4) && arg2 == M2C_FIELD(arg0, s32 *, 0xC8)) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0xD0);
    if (obj) {
#pragma cplusplus on
        delete (DelObj4 *) obj;
#pragma cplusplus reset
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
    }
    obj = (void *) fn_8001BB14(0xD0);
    if (obj) {
        obj = (void *) fn_8001A024(obj, lbl_805735DC);
    }
    M2C_FIELD(arg0, void **, 0xD0) = obj;
    if (!obj) {
        fn_8000ED4C((char *) lbl_803C3328 + 0x49);
        M2C_FIELD(arg0, s32 *, 4) |= 0x40000000;
        return;
    }
    table = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    entry = table ? (s32 *) ((u8 *) M2C_FIELD(table, void **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C) : NULL;
    valid = entry ? *entry : 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = valid != 0;
    fn_8001AC78(M2C_FIELD(arg0, void **, 0xD0), M2C_FIELD(arg0, s32 *, 0xCC), M2C_FIELD(arg0, s32 *, 0xC0), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0xC4) = arg1;
#pragma cplusplus on
    ((TrackObj *) M2C_FIELD(arg0, void **, 0xD0))->v03(arg1, 1);
#pragma cplusplus reset
    if (M2C_FIELD(arg0, s32 *, 0xC4) == 2) {
        owner = M2C_FIELD((u8 *) lbl_8056FFBC + 0x64, void **, 4);
        data = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
        if (!data) {
            obj = M2C_FIELD(arg0, void **, 0xD0);
            if (obj) {
#pragma cplusplus on
                delete (DelObj4 *) obj;
#pragma cplusplus reset
                M2C_FIELD(arg0, void **, 0xD0) = NULL;
            }
            return;
        }
        num = M2C_FIELD(data, s16 *, 0x6C);
        if (num <= 0) {
            ratio = lbl_805735D8;
        } else {
            den = M2C_FIELD(data, s16 *, 0x6E);
            divisor = fn_80381560(num);
            ratio = fn_80381560(den) / divisor;
            if (ratio > lbl_805735DC) {
                ratio = lbl_805735DC;
            }
            if (ratio < lbl_805735D8) {
                ratio = lbl_805735D8;
            }
        }
        zero = fn_801CC084(M2C_FIELD(owner, s32 *, 0x94)) == 0;
        if (zero) {
            if (ratio < lbl_805735EC) {
                mode = 4;
            } else if (ratio <= lbl_805735F0) {
                mode = 2;
            } else {
                mode = 0;
            }
        } else {
            if (ratio < lbl_805735EC) {
                mode = 4;
            } else if (ratio <= lbl_805735F0) {
                mode = 3;
            } else {
                mode = 1;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xC8) = mode;
        fn_8001B480(M2C_FIELD(arg0, void **, 0xD0), M2C_FIELD(arg0, s32 *, 0xC4), 1, mode);
    } else if (arg2 >= 0) {
        M2C_FIELD(arg0, s32 *, 0xC8) = arg2;
        fn_8001B480(M2C_FIELD(arg0, void **, 0xD0), M2C_FIELD(arg0, s32 *, 0xC4), 1, arg2);
    }
}

#pragma global_optimizer off
void fn_801ABB94(void *arg0) {
    s32 fn_8019F284(void *, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_80061720(void *);
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    s32 fn_801AC2D0(void *, void *, void *);
    void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern const f32 lbl_805735D8, lbl_805735DC, lbl_805735E4, lbl_805735F4;
    u8 ctx[0x84];
    f32 box[9];
    struct V4 v;
    struct V4 q2;
    struct V4 q1;
    struct V4 tx;
    struct V4 w;
    struct Quat copy;
    struct Quat res;
    struct V4 tw;
    struct V4 tz;
    struct V4 ty;
    s32 p;
    s32 q;
    u8 *base;
    u8 *mgr;
    void *obj;
    s32 other;
    s32 *pp;
    void *a;
    f32 z;
    f32 m;
    f32 h;

    if (fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)) != 0) {
        base = lbl_8056FFBC;
        p = M2C_FIELD(base, s32 *, 0x50);
        q = p != 0 ? M2C_FIELD(p, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C : 0;
        if ((q != 0 ? M2C_FIELD(q, s32 *, 0) : 0) == 0) {
            obj = (void *)fn_8019F284(base + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            fn_801C8D28(obj);
            z = lbl_805735E4 * (M2C_FIELD(obj, f32 *, 0x280) + M2C_FIELD(obj, f32 *, 0x290));
            m = M2C_FIELD(obj, f32 *, 0x27C) > M2C_FIELD(obj, f32 *, 0x28C) ? M2C_FIELD(obj, f32 *, 0x27C) : M2C_FIELD(obj, f32 *, 0x28C);
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x5C), lbl_805735E4 * (M2C_FIELD(obj, f32 *, 0x278) + M2C_FIELD(obj, f32 *, 0x288)), M2C_FIELD(obj, f32 *, 0x298) + m, z, lbl_805735DC);
            return;
        }
        obj = M2C_FIELD(base, void **, 0x68);
        mgr = base + 0x64;
        if ((M2C_FIELD(obj, u32 *, 0xA4) & 0x40000000) || !(M2C_FIELD(obj, u32 *, 0xA4) & 0x20000000)) {
            fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284(mgr, M2C_FIELD(arg0, s32 *, 0xD8)));
            return;
        }
        if (M2C_FIELD(obj, s32 *, 0x3B4) != 0) {
            fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284(mgr, M2C_FIELD(arg0, s32 *, 0xD8)));
            return;
        }
        pp = M2C_FIELD(mgr, s32 **, 0xCDC);
        other = pp != 0 ? *pp : 0;
        if (other != 0) {
            fn_80061720(ctx);
            a = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            fn_801C8D28(a);
            fn_801C8D28((void *)other);
            q1.x = M2C_FIELD(other, f32 *, 0x29C);
            q1.y = M2C_FIELD(other, f32 *, 0x2A0);
            q1.z = M2C_FIELD(other, f32 *, 0x2A4);
            q1.w = M2C_FIELD(other, f32 *, 0x2A8);
            other = fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            fn_801C8D28((void *)other);
            tx.x = M2C_FIELD(other, f32 *, 0x29C);
            ty.y = M2C_FIELD(other, f32 *, 0x2A0);
            tz.z = M2C_FIELD(other, f32 *, 0x2A4);
            tw.w = M2C_FIELD(other, f32 *, 0x2A8);
            box[0] = M2C_FIELD(a, f32 *, 0x278);
            box[1] = M2C_FIELD(a, f32 *, 0x27C);
            box[2] = M2C_FIELD(a, f32 *, 0x280);
            box[3] = M2C_FIELD(a, f32 *, 0x284);
            box[4] = M2C_FIELD(a, f32 *, 0x288);
            box[5] = M2C_FIELD(a, f32 *, 0x28C);
            box[6] = M2C_FIELD(a, f32 *, 0x290);
            box[7] = M2C_FIELD(a, f32 *, 0x294);
            h = M2C_FIELD(obj, f32 *, 0x298);
            box[8] = M2C_FIELD(a, f32 *, 0x298) + h;
            fn_801C8D28(obj);
            q2.x = M2C_FIELD(obj, f32 *, 0x29C);
            q2.y = M2C_FIELD(obj, f32 *, 0x2A0);
            q2.z = M2C_FIELD(obj, f32 *, 0x2A4);
            q2.w = M2C_FIELD(obj, f32 *, 0x2A8);
            fn_803A1240(&res, (s32)&q1, (s32)&q2);
            copy = res;
            v.x = ((struct V4 *)&copy)->x;
            v.y = ((struct V4 *)&copy)->y;
            v.z = ((struct V4 *)&copy)->z;
            v.w = ((struct V4 *)&copy)->w;
            fn_803A1100((struct Quat *)&v, (struct Quat *)&v);
            fn_803A12B0((struct Quat *)&v, (struct Quat *)&v, lbl_805735F4);
            if (((s32 (*)(void *, void *, void *, void *))fn_801AC2D0)(arg0, &q2, box, ctx) != 0) {
                Vec4Copy_Set((Vec4Copy *)&w, lbl_805735D8, lbl_805735D8, -M2C_FIELD(a, f32 *, 0x298), lbl_805735DC);
                fn_8039E750(&w, (u8 *)obj + 0x368, &w);
                ((void (*)(void *, struct V4 *, void *))fn_803A11D0)((u8 *)arg0 + 0x5C, &w, ctx);
            } else {
                fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)));
            }
            fn_800617C8(ctx, -1);
        }
    }
}
#pragma global_optimizer reset
void fn_801ABF18(void *arg0, void *arg1) {
void *fn_8000FBB0(s32);
void fn_8039E528(f32 *, void *);
void fn_8035EAF4(s32, void *);
void fn_8039E508(void *, void *);
void fn_8039EBA8(void *, void *, s32);
M2C_UNK fn_8039EBD0(s32, s32, s32);
M2C_UNK fn_8039E544(s32, void *);
M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);
M2C_UNK fn_803A1018(f32 *,void *,void *);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
f32 mat[12];
struct V4 pos;
struct V4 z;
struct Quat y;
struct Quat x;
struct Quat copy;
struct Quat result;
s32 *entry;
s32 type;
void *table;
s32 cam;
if(fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8))==0)return;
table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(table)entry=(s32*)(M2C_FIELD(table,s32*,0x20)+M2C_FIELD(lbl_8056FF68,s32*,8)*0x17C);else entry=0;
if(entry)type=*entry;else type=0;
if(type==0)return;
fn_8039E528((f32*)&pos,arg1);
cam=M2C_FIELD(fn_8000FBB0(1),s32*,0x24);
fn_8035EAF4(cam,mat);
fn_8039E508(mat,mat);
fn_8039EBA8(&y,mat,1);
fn_803A1100(&y,&y);
fn_803A1240(&result,cam+0xC0,(s32)&pos);
copy=result;
z.x=((struct V4*)&copy)->x;
z.y=((struct V4*)&copy)->y;
z.z=((struct V4*)&copy)->z;
z.w=((struct V4*)&copy)->w;
fn_803A1100((struct Quat*)&z,(struct Quat*)&z);
fn_803A1018((f32*)&x,&y,&z);
fn_803A1100(&x,&x);
fn_8039EBD0((s32)arg1,0,(s32)&x);
fn_8039EBD0((s32)arg1,1,(s32)&y);
fn_8039EBD0((s32)arg1,2,(s32)&z);
fn_8039E544((s32)arg1,&pos);
}

s32 fn_801AC0AC(void *arg0, void *arg1) {
    s32 fn_8019F284(void *, s32);
    void *fn_8000FBB0(s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_80061720(void *);
    M2C_UNK fn_800617C8(void *, s32);
    M2C_UNK fn_803A1010(struct V4 *);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    f32 fn_80377728(void *, void *);
    f32 fn_8039DF18(f32);
    s32 fn_801AC2D0(void *, void *, void *);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern const f32 lbl_805735D8, lbl_805735DC, lbl_805735E4, lbl_805735F4, lbl_805735F8;
    u8 ctx[0x84];
    struct Quat m28;
    struct Quat m18;
    struct Quat v8;
    s32 p;
    s32 q;
    s32 base;
    s32 cam;
    s32 part;
    s32 result;
    f32 d;
    f32 t;

    if (fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)) != 0) {
        p = M2C_FIELD(lbl_8056FFBC, s32 *, 0x50);
        q = p != 0 ? M2C_FIELD(p, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C : 0;
        if ((q != 0 ? M2C_FIELD(q, s32 *, 0) : 0) == 0) {
            return 0;
        }
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), u32 *, 0x1C) & 1)) {
            return 0;
        }
        base = p != 0 ? M2C_FIELD(p, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C : 0;
        fn_80061720(ctx);
        cam = M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24);
        ((void (*)(void *, void *)) fn_803A1010)(&m18, (void *) (cam + 0xC0));
        fn_803A1240(&m28, cam + 0xD0, (s32) &m18);
        fn_803A1100(&m28, &m28);
        fn_803A12B0(&m28, &m28, lbl_805735F4);
        result = ((s32 (*)(void *, void *, void *, void *)) fn_801AC2D0)(arg0, &m18, (void *) (base + 0x4C), ctx);
        if (result != 0) {
            if (fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)) != 0) {
                cam = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
                fn_801C8D28((void *) cam);
            } else {
                cam = M2C_FIELD(lbl_8056FFBC, s32 *, 0x68);
                fn_801C8D28((void *) cam);
            }
            part = cam + 0x278;
            ((void (*)(void *, void *, void *)) fn_803A11D0)(&v8, (void *) part, (void *) (part + 0x10));
            fn_803A12B0(&v8, &v8, lbl_805735E4);
            M2C_FIELD(&v8, f32 *, 4) = lbl_805735D8;
            M2C_FIELD(ctx, f32 *, 4) = lbl_805735D8;
            fn_80377728(ctx, &v8);
            d = ((f32 (*)()) fn_8039DF18)() / (lbl_805735F8 * M2C_FIELD(base, f32 *, 0x6C));
            if (d > lbl_805735DC) {
                d = lbl_805735DC;
            }
            if (d < lbl_805735D8) {
                d = lbl_805735D8;
            }
            t = lbl_805735E4 * d + lbl_805735E4;
            M2C_FIELD(arg1, f32 *, 0xC) = lbl_805735DC;
            M2C_FIELD(arg1, f32 *, 0x0) = t;
            M2C_FIELD(arg1, f32 *, 0x4) = t;
            M2C_FIELD(arg1, f32 *, 0x8) = t;
        }
        fn_800617C8(ctx, -1);
        return result;
    }
    return 0;
}

#pragma global_optimizer reset
s32 fn_801AC2D0(void *arg0, void *arg1, void *arg2) {
    s32 fn_800629C8(void *, void *, s32);
    typedef struct { s32 a, b, c, d, e, f, g, h; } A;
    typedef struct { s32 a, b, c, d, e, f, g, h; f32 i; } B;
    struct {
        A a;
        u8 pad[0x20];
        s32 type;
        B b;
        u8 pad2[0x1C];
        s32 one;
    } req;
    A ta;
    B tb;

    if (arg1 == NULL || arg2 == NULL) {
        return 0;
    }
    ta = *(A *) arg1;
    tb = *(B *) arg2;
    req.a = ta;
    req.type = 4;
    req.b = tb;
    req.one = 1;
    return fn_800629C8(&req.b, &req.a, 0);
}

void fn_801AC3BC(void *arg0, struct V4 *arg1, void *arg2) {
    void *fn_8000FBB0(s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    extern const f32 lbl_805735F8;
    struct V4 q;
    struct Quat v;
    void *cam;

    fn_801C8D28(arg2);
    q.x = M2C_FIELD(arg2, f32 *, 0x29C);
    q.y = M2C_FIELD(arg2, f32 *, 0x2A0);
    q.z = M2C_FIELD(arg2, f32 *, 0x2A4);
    q.w = M2C_FIELD(arg2, f32 *, 0x2A8);
    cam = fn_8000FBB0(1);
    fn_803A1240(&v, M2C_FIELD(cam, s32 *, 0x24) + 0xC0, (s32) &q);
    fn_803A1100(&v, &v);
    fn_801C8D28(arg2);
    fn_803A12B0(&v, &v, lbl_805735F8 * M2C_FIELD(arg2, f32 *, 0x298));
    ((void (*)(struct V4 *, struct Quat *, struct V4 *)) fn_803A11D0)(arg1, &v, &q);
}

void fn_801AC474(void *arg0, struct V4 *arg1, void *arg2) {
    void *fn_8000FBB0(s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803A1010(struct V4 *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    extern const f32 lbl_805735FC;
    struct V4 q;
    struct Quat v;
    s32 temp_r31;

    if (arg2 != NULL) {
        fn_801C8D28(arg2);
        q.x = M2C_FIELD(arg2, f32 *, 0x29C);
        q.y = M2C_FIELD(arg2, f32 *, 0x2A0);
        q.z = M2C_FIELD(arg2, f32 *, 0x2A4);
        q.w = M2C_FIELD(arg2, f32 *, 0x2A8);
    } else {
        fn_803A1010(&q);
    }
    temp_r31 = M2C_FIELD(fn_8000FBB0(1), s32 *, 0x24);
    fn_803A1240(&v, (s32) &q, temp_r31 + 0xC0);
    fn_803A1100(&v, &v);
    fn_803A12B0(&v, &v, lbl_805735FC);
    ((void (*)(struct V4 *, s32, struct Quat *)) fn_803A11D0)(arg1, temp_r31 + 0xC0, &v);
}

void fn_801AC52C(void *arg0) {
    struct Tbl {
        s32 pad0;
        s32 a[2];
        s32 b[2];
        f32 c[2];
    };
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern const f32 lbl_805735DC;
    f32 temp_f1;
    s32 *entry;
    s32 i;
    void *temp;

    temp = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    entry = temp != NULL ? (s32 *) (M2C_FIELD(temp, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C) : NULL;
    i = (entry != NULL ? *entry : 0) != 0;
    fn_801AB8CC(arg0, M2C_FIELD(arg0, struct Tbl **, 0xBC)->a[i], M2C_FIELD(arg0, struct Tbl **, 0xBC)->b[i], 1);
    temp_f1 = M2C_FIELD(arg0, struct Tbl **, 0xBC)->c[i];
    M2C_FIELD(arg0, f32 *, 0x7C) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x80) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x84) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x88) = lbl_805735DC;
}

#pragma global_optimizer on
void fn_801AC5E4(void *arg0) {
void *actor,*list;
s32 state,flags,kind;
u32 active;
BOOL busy;
void *world;
s16 size,val;
if((M2C_FIELD(arg0,u32*,4)&0x08000000) || !(M2C_FIELD(arg0,u32*,4)&0x20000000)) return;
if(Game_IsBusy()) return;
if(M2C_FIELD(lbl_8056FFBC,s32*,0x10)!=0) return;
if(!fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8))) return;
actor=M2C_FIELD(lbl_8056FFBC,void**,0x68);
list=(u8*)lbl_8056FFBC+0x64;
if(!actor) return;
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,0x1C)&4;
if(!flags && !(M2C_FIELD(actor,u32*,0xA8)&1)) return;
state=M2C_FIELD(actor,s32*,0x3F8);
if((u32)(state-6)>3) return;
if(!flags) {
s32 padding;
s16 remainder, divisor, value;
divisor=M2C_FIELD(actor,s16*,0x7E);
value=M2C_FIELD(actor,s16*,0x7A);
remainder=value%divisor;
padding=remainder!=0 ? remainder : divisor;
if((s16)((s16)(value+(divisor-padding))/divisor)<=0) return;
}
if(!(M2C_FIELD(actor,u32*,0x54)&0x100000)) return;
kind=M2C_FIELD(arg0,s32*,0x48);
switch(kind) {
case 0:
if(M2C_FIELD(fn_8019F284(list,M2C_FIELD(arg0,s32*,0xD8)),s32*,0x3B4)==0) {
if(!(M2C_FIELD(fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)),u32*,0x60)&1)) return;
} else if(M2C_FIELD(fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)),s32*,0x3B4)==3) {
if(!(M2C_FIELD(fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)),u32*,0x60)&2)) return;
}
break;
case 2: case 3:
if(!(M2C_FIELD(fn_8019F284(list,M2C_FIELD(arg0,s32*,0xD8)),u32*,0x60)&8)) return;
break;
case 8:
if(!(M2C_FIELD(fn_8019F284(list,M2C_FIELD(arg0,s32*,0xD8)),u32*,0x60)&4)) return;
break;
}
M2C_FIELD(arg0,u32*,0xD4)|=3;
if((M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),u32*,0x1C)&8) &&
(M2C_FIELD(actor,s32*,0x94)==6 || M2C_FIELD(actor,s32*,0x94)==0xC356)) {
if(M2C_FIELD(actor,u32*,0xAC)&0x400) M2C_FIELD(arg0,u32*,0xD4)&=~2;
if(state==7) M2C_FIELD(arg0,u32*,0xD4)&=~2;
}
if(M2C_FIELD(actor,u32*,0xAC)&0x100) M2C_FIELD(arg0,u32*,0xD4)&=~2;
}
#pragma global_optimizer reset

#pragma dont_inline on
void *fn_801AC848(void *arg0, s32 arg1) {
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

void fn_801AC8B0(s32 arg0, s32 arg1) {
    void *fn_801AC848(void *, s32);
    fn_801AC848((void *) (arg0 - 0x34), arg1);
}

void fn_801AC8B8(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AB88C(void *, s32);
    fn_801AB88C((void *) (arg0 - 0x34), arg1);
}

M2C_UNK fn_801AC9B4(void *arg0, s32 arg1) {
    void fn_801CAC58(void *);
    void fn_801CBE8C(void *);
    M2C_UNK fn_801BC2B8(void *, s32);
    void *src;

    if (arg1 == 0xB) {
        src = M2C_FIELD(arg0, void **, 0x240);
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
        fn_801CAC58(arg0);
        fn_801C8D28(arg0);
        fn_801CBE8C(arg0);
    } else {
        fn_801BC2B8(arg0, arg1);
    }
}

#pragma cplusplus on
extern "C" void fn_801ACA64(ActorVt *arg0) {
    switch (M2C_FIELD(arg0, s32 *, 0x4CC)) {
    case 0:
        fn_801ACBC8(arg0);
        break;
    case 1:
        fn_801ACBDC(arg0);
        break;
    }
    fn_801C8D28(arg0);
    arg0->v42();
}
#pragma cplusplus reset

void fn_801ACACC(void *arg0) {
    void fn_801ACE48(void *);
    extern void *lbl_8056FFC8;
    extern f32 lbl_80573600;
    f32 v;
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x4CC) == 1) {
        fn_801ACE48(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    p = lbl_8056FFC8;
    if ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        v = lbl_80573600;
    } else {
        v = M2C_FIELD(p, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x4D0) = M2C_FIELD(arg0, f32 *, 0x4D0) + v;
}

void fn_801ACB40(void) {

}

void fn_801ACB44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
}

s32 fn_801ACB50(void *arg0, void *arg1) {
    s32 fn_801C0458(void *, void *);

    if (M2C_FIELD(arg0, u32 *, 0x454) != M2C_FIELD(arg1, u32 *, 0x454)) {
        return 0;
    }
    if (fn_801C0458(arg0, arg1) == 0) {
        return 0;
    }
    if (!(M2C_FIELD(arg1, s32 *, 0x54) & 0x2000)) {
        return 0;
    }
    return Actor_IsFlagClear(arg1);
}

void fn_801ACBC8(void *arg0) {
    extern f32 lbl_80573600;
    M2C_FIELD(arg0, f32 *, 0x4D0) = (f32) lbl_80573600;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 1;
}

#pragma push
#pragma opt_common_subs off
void fn_801ACBDC(void *arg0) {
 s32 fn_801887C4(void);
 void fn_801ACEB4(void *, void *);
 M2C_UNK fn_801CAD48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
 s32 fn_801C113C(void *);
 f32 fn_800B4758(s32);
 s32 fn_801C9A28(void *, void *, void *);
 void fn_801C92AC(void *, void *);
 s32 fn_8039E0C4(f32, f32);
 f32 fn_803A1194(struct Quat *);
 extern void *lbl_8056FFBC;
 extern f32 lbl_80573600;
 extern const f32 lbl_80573604;
 extern f32 lbl_80573608;
 struct V4 pos;
 struct V4 dir;
 struct V4 t;
 struct V4 u;
 s32 flag;
 s32 check;
 if (fn_801887C4() == 0) {
  M2C_FIELD(arg0,s32 *,0x4D8) = 1;
  return;
 }
 fn_801ACEB4(arg0, &dir);
 if (M2C_FIELD(arg0,s32 *,0x4E0) == 0) {
  f32 s = M2C_FIELD(arg0,f32 *,0x4E4);
  dir.x *= s;
  dir.y *= s;
  dir.z *= s;
 }
 t = V4_Add((struct V4 *)((u8 *)arg0 + 0xBC), &dir);
 pos.x = t.x; pos.y = t.y; pos.z = t.z; pos.w = t.w;
 fn_801CAD48((s32)arg0, (s32)&pos, (s32)arg0 + 0x444, (s32)arg0 + 0x434, (s32)arg0 + 0x404);
 check = fn_801C113C(arg0) == 0;
 if (check) {
  flag = 0;
  if (M2C_FIELD(lbl_8056FFBC,f32 *,0x30A4) >= fn_800B4758(M2C_FIELD(arg0,s32 *,0x238) + 0x7D4)
      && fn_801C9A28(arg0, &pos, &dir)) {
   void *g = lbl_8056FFBC;
   flag = 1;
   M2C_FIELD(arg0,f32 *,0xBC) = M2C_FIELD(g,f32 *,0x74);
   M2C_FIELD(arg0,f32 *,0xC0) = M2C_FIELD(g,f32 *,0x78);
   M2C_FIELD(arg0,f32 *,0xC4) = M2C_FIELD(g,f32 *,0x7C);
   M2C_FIELD(arg0,f32 *,0xC8) = M2C_FIELD(g,f32 *,0x80);
   M2C_FIELD(arg0,u32 *,0xA4) |= 0x02000000;
   M2C_FIELD(arg0,u32 *,0xB0) |= 0x40;
  }
  M2C_FIELD(arg0,s32 *,0x4DC) = flag;
  if (flag == 0) {
   f32 dx, dz;
   dz = pos.z - M2C_FIELD(arg0,f32 *,0xC4);
   dx = pos.x - M2C_FIELD(arg0,f32 *,0xBC);
   M2C_FIELD(arg0,f32 *,0x3C0) = lbl_80573600;
   M2C_FIELD(arg0,f32 *,0x3BC) = dx;
   M2C_FIELD(arg0,f32 *,0x3C4) = dz;
   M2C_FIELD(arg0,f32 *,0x3C8) = lbl_80573604;
   fn_801C92AC(arg0, (u8 *)arg0 + 0x3BC);
   M2C_FIELD(arg0,s32 *,0xF0) = fn_8039E0C4(M2C_FIELD(arg0,f32 *,0x3BC), M2C_FIELD(arg0,f32 *,0x3C4));
   M2C_FIELD(arg0,u32 *,0xA4) |= 0x02000000;
   M2C_FIELD(arg0,u32 *,0xB0) |= 0x40;
  }
 } else {
  u = V4_Sub(&pos, (u8 *)arg0 + 0xBC);
  M2C_FIELD(arg0,f32 *,0x3BC) = u.x;
  M2C_FIELD(arg0,f32 *,0x3C0) = u.y;
  M2C_FIELD(arg0,f32 *,0x3C4) = u.z;
  M2C_FIELD(arg0,f32 *,0x3C8) = u.w;
  fn_801C92AC(arg0, (u8 *)arg0 + 0x3BC);
 }
 if (fn_803A1194((struct Quat *)((u8 *)arg0 + 0x3BC)) > lbl_80573608) {
  M2C_FIELD(arg0,s32 *,0x4E0) = 1;
 }
}
#pragma pop
void fn_801ACE48(void *arg0) {
    f32 fn_800B4758(s32);
    s32 fn_801ACF80(void *);
    extern f32 lbl_80573600;

    if (M2C_FIELD(arg0, s32 *, 0x4D8) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4D0) < fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7C4)) {
        return;
    }
    if (fn_801ACF80(arg0) != 0) {
        M2C_FIELD(arg0, f32 *, 0x4D0) = lbl_80573600;
        M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    }
}

void fn_801ACEB4(void *arg0, void *arg1) {
    f32 fn_800B4758(s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern f32 lbl_80573600;
    struct V4 sp18;
    struct V4 sp8;
    struct Quat *src;
    f32 scale;
    f32 value;

    src = (struct Quat *) ((u8 *) lbl_8056FFBC + 0x30AC);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        scale = lbl_80573600;
    } else {
        scale = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    value = fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7BC);
    value *= scale;
    fn_803A12B0((struct Quat *) &sp8, src, value);
    sp18 = sp8;
    M2C_FIELD(arg1, f32 *, 0) = sp18.x;
    M2C_FIELD(arg1, f32 *, 4) = sp18.y;
    M2C_FIELD(arg1, f32 *, 8) = sp18.z;
    M2C_FIELD(arg1, f32 *, 0xC) = sp18.w;
}

s32 fn_801ACF80(void *arg0) {
 s32 fn_801C113C(void *);
 f32 fn_800B4758(s32);
 f32 fn_801C3C78(void *, s32, void *, void *, void *, void *, s32, s32);
 extern void *lbl_8056FF88;
 f32 a[4], b[4];
 f32 limit, best, value;
 void *manager;
 s32 offset;
 u32 i;
 void *item;
 void *list;
 limit=fn_800B4758(M2C_FIELD(arg0,s32 *,0x238)+0x7B4);
 M2C_FIELD(arg0,void **,0x4D4)=0;
 i=0; best=lbl_8057360C; offset=0;
 for (; i<M2C_FIELD((list=M2C_FIELD(arg0,void **,0x8C)),u32 *,0xCE4); offset+=4,i++) {
 item=**(void ***)((u8 *)list+offset+0xCE8);
 manager=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void **,0x88):0;
 value=fn_801C3C78(manager,fn_801C113C(arg0),arg0,item,a,b,0,0);
 if (Actor_IsZero(arg0)) value-=M2C_FIELD(item,f32 *,0x298);
 if (limit<value) continue;
 if (Actor_IsOne(arg0)) {
 manager=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void **,0x88):0;
 value=fn_801C3C78(manager,0,arg0,item,a,b,0,0);
 }
 if (!(best<=value)) { best=value; M2C_FIELD(arg0,void **,0x4D4)=item; }
 }
 return M2C_FIELD(arg0,void **,0x4D4)!=0;
}

void *fn_801AD110(u8 *arg0) {
    M2C_UNK fn_801AB1EC();
    void *fn_8000D7B8(s32);
    void *fn_8000D760(s32);
    extern u8 lbl_804067B8[];
    extern void *lbl_8056FFE8;
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern f32 lbl_80573600;
    extern const f32 lbl_80573604;
    void *list;
    void *table;
    void *entry;
    void *base;
    f32 base_yaw;
    u32 i;
    u32 j;
    u32 k;
    u32 n;
    s32 id;
    s32 count;

    fn_801AB1EC();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804067B8;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_804067B8 + 0x38;
    lbl_8056FFE8 = arg0;
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    fn_8037EEDC(arg0 + 0xE8, 0, 0x58);
    list = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = -1;
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
    M2C_FIELD(arg0, s32 *, 0xF4) = -1;
    for (i = 0; i < M2C_FIELD(list, u32 *, 0x3C); i++) {
        if (M2C_FIELD(list, void **, 0x38) == NULL || i >= M2C_FIELD(list, u32 *, 0x3C)) {
            entry = NULL;
        } else {
            entry = ((void **) M2C_FIELD(list, void **, 0x38))[i];
        }
        if (M2C_FIELD(entry, s32 *, 0x1C) == 0x186A0) {
            M2C_FIELD(arg0, s32 *, 0xF0) = i;
        } else if (M2C_FIELD(entry, s32 *, 0x1C) == 0x186A1) {
            M2C_FIELD(arg0, s32 *, 0xF4) = i;
        }
    }
    base_yaw = lbl_80573600;
    M2C_FIELD(arg0, f32 *, 0x100) = M2C_FIELD(arg0, f32 *, 0x5C);
    M2C_FIELD(arg0, f32 *, 0x104) = M2C_FIELD(arg0, f32 *, 0x60);
    M2C_FIELD(arg0, f32 *, 0x108) = M2C_FIELD(arg0, f32 *, 0x64);
    M2C_FIELD(arg0, f32 *, 0x10C) = M2C_FIELD(arg0, f32 *, 0x68);
    M2C_FIELD(arg0, f32 *, 0x120) = lbl_80573604;
    M2C_FIELD(arg0, f32 *, 0x124) = lbl_80573604;
    M2C_FIELD(arg0, f32 *, 0x128) = lbl_80573604;
    M2C_FIELD(arg0, f32 *, 0x12C) = lbl_80573604;
    M2C_FIELD(arg0, f32 *, 0x13C) = lbl_80573604;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, f32 *, 0x144) = base_yaw;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    table = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    id = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
    base = M2C_FIELD(table, u8 **, 0xB80);
    n = M2C_FIELD(table, u32 *, 0xB7C);
    entry = NULL;
    for (j = 0; j < n; j++) {
        if (M2C_FIELD(base, s32 *, j * 0x10) == id) {
            entry = (u8 *) base + j * 0x10;
            break;
        }
    }
    count = 0;
    if (entry != NULL) {
        count = M2C_FIELD(entry, s32 *, 4);
    }
    M2C_FIELD(arg0, s32 *, 0x14C) = count;
    if (count != 0) {
        M2C_FIELD(arg0, void **, 0x148) = fn_8000D7B8(count * 4);
        for (k = 0; k < M2C_FIELD(arg0, u32 *, 0x14C); k++) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x148), void **, k * 4) = fn_8000D760(0x24);
            fn_8037EEDC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x148), void **, k * 4), 0, 0x24);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_801AD310(void *arg0) {
    extern void *lbl_8056FFE8;
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(void *);
    s32 zero;
    u32 i;
    ActorVt *obj;

    if (M2C_FIELD(arg0, void ***, 0x148) != NULL) {
        zero = 0;
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x14C); i++) {
            if (M2C_FIELD(arg0, void ***, 0x148)[i] != NULL) {
                fn_8000D810(M2C_FIELD(arg0, void ***, 0x148)[i]);
                M2C_FIELD(arg0, s32 **, 0x148)[i] = zero;
            }
        }
        if (M2C_FIELD(arg0, void **, 0x148) != NULL) {
            fn_8000D82C(M2C_FIELD(arg0, void **, 0x148));
            M2C_FIELD(arg0, void **, 0x148) = NULL;
        }
        M2C_FIELD(arg0, u32 *, 0x14C) = 0;
    }
    obj = M2C_FIELD(arg0, ActorVt **, 0x140);
    if (obj != NULL) {
        obj->v11();
        M2C_FIELD(arg0, void **, 0x140) = NULL;
    }
    lbl_8056FFE8 = NULL;
    fn_801AB3E8((s32) arg0);
}

static inline u8 *FindStageEntry_801AD3F0(void) {
    void *t = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    s32 key = M2C_FIELD(lbl_8056FF68, s32 *, 0xC);
    u32 i;
    for (i = 0; i < M2C_FIELD(t, u32 *, 0xB7C); i++) {
        if (key == *(s32 *)(M2C_FIELD(t, u8 **, 0xB80) + i * 16)) return M2C_FIELD(t, u8 **, 0xB80) + i * 16;
    }
    return 0;
}
static inline u32 StageEntryCount_801AD3F0(void) {
    u8 *e = FindStageEntry_801AD3F0();
    return e ? M2C_FIELD(e, u32 *, 4) : 0;
}
static inline u32 *StageEntryList_801AD3F0(void) {
    u8 *e = FindStageEntry_801AD3F0();
    return e ? M2C_FIELD(e, u32 **, 8) : 0;
}
static inline s32 StageEntryIndex_801AD3F0(u32 key) {
    u32 n = StageEntryCount_801AD3F0();
    u32 *list = StageEntryList_801AD3F0();
    s32 i;
    for (i = 0; i < n; i++, list++) if (key == *list) return i;
    return -1;
}
extern "C" void fn_801AD3F0(void *arg0, s32 arg1) {
    typedef struct { f32 x, y, z, w; } V4b;
    M2C_UNK fn_801AB88C(void *, s32);
    s32 fn_8019F284(void *, s32);
    s32 *fn_801C116C(void *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    struct V4 fn_803A11D0(const struct V4 *, s32);
    void fn_801ADDAC(void *);
    f32 fn_800B4758(s32);
    extern void *lbl_8056FFBC;
    extern f32 lbl_80573600;
    extern const f32 lbl_80573604;
    extern const f32 lbl_80573610;
    extern const f32 lbl_80573614;
    void *p;
    fn_801AB88C(arg0, arg1);
    switch (arg1) {
    case 0x77: {
        s32 *mode;
        p = (void *)fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
        M2C_FIELD(arg0, s32 *, 0x150) = 0;
        mode = fn_801C116C(p);
        switch (*mode) {
        case 0: {
            f32 t, x, y, z;
            fn_801C8D28(p);
            z = lbl_80573610 * (M2C_FIELD(p, f32 *, 0x280) + M2C_FIELD(p, f32 *, 0x290));
            t = M2C_FIELD(p, f32 *, 0x27C) > M2C_FIELD(p, f32 *, 0x28C) ? M2C_FIELD(p, f32 *, 0x27C) : M2C_FIELD(p, f32 *, 0x28C);
            y = M2C_FIELD(p, f32 *, 0x298) + t;
            x = lbl_80573610 * (M2C_FIELD(p, f32 *, 0x278) + M2C_FIELD(p, f32 *, 0x288));
            M2C_FIELD(arg0, f32 *, 0x108) = z;
            M2C_FIELD(arg0, f32 *, 0x104) = y;
            M2C_FIELD(arg0, f32 *, 0x100) = x;
            M2C_FIELD(arg0, f32 *, 0x10C) = lbl_80573604;
            break;
        }
        case 1:
            M2C_FIELD(arg0, V4b *, 0x100) = M2C_FIELD(arg0, V4b *, 0x4C);
            break;
        case 2: {
            struct V4 d;
            struct Quat b;
            struct Quat a;
            struct V4 c;
            fn_803A12B0(&a, (struct Quat *)((u8 *)p + 0x434), -M2C_FIELD(mode, f32 *, 0x6C));
            b = a;
            c = fn_803A11D0((struct V4 *)((u8 *)p + 0x444), (s32)&b);
            d = c;
            M2C_FIELD(arg0, f32 *, 0x100) = d.x;
            M2C_FIELD(arg0, f32 *, 0x104) = d.y;
            M2C_FIELD(arg0, f32 *, 0x108) = d.z;
            M2C_FIELD(arg0, f32 *, 0x10C) = d.w;
            break;
        }
        }
        M2C_FIELD(arg0, f32 *, 0x13C) = lbl_80573604;
        M2C_FIELD(arg0, s32 *, 0x118) = 0;
        M2C_FIELD(arg0, s32 *, 0x114) = 0;
        M2C_FIELD(arg0, s32 *, 0x110) = 0;
        switch (M2C_FIELD(p, s32 *, 0x94)) {
        case 0x7D1:
            if (M2C_FIELD(arg0, f32 *, 0x108) >= lbl_80573600) M2C_FIELD(arg0, f32 *, 0x108) = -M2C_FIELD(arg0, f32 *, 0x108);
            break;
        case 0x4E59:
            M2C_FIELD(arg0, f32 *, 0x13C) = lbl_80573614;
            break;
        }
        fn_801ADDAC(arg0);
        break;
    }
    case 0x78:
    case 0x79: {
        ActorVt *obj = M2C_FIELD(arg0, ActorVt **, 0x140);
        u8 *entry;
        void *data;
        void *res;
        void **tbl;
        u32 idx;
        s32 v;
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x140) = NULL;
        }
        data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        if (data) entry = M2C_FIELD(data, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C; else entry = 0;
        res = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
        idx = ((u32 *)((u8 *)arg0 + 0xF0))[M2C_FIELD(entry, s32 *, 0) != 0];
        tbl = M2C_FIELD(res, void ***, 0x38);
        if (tbl == NULL || idx >= M2C_FIELD(res, u32 *, 0x3C)) v = 0; else v = (s32)tbl[idx];
        M2C_FIELD(arg0, f32 *, 0x144) = fn_800B4758(v + 0x7CC);
        break;
    }
    case 0xA: {
        s32 idx1, idx2;
        if (M2C_FIELD(arg0, void **, 0x140) == NULL) break;
        idx1 = StageEntryIndex_801AD3F0(M2C_FIELD(lbl_8056FFBC, u32 *, 0x14));
        idx2 = StageEntryIndex_801AD3F0(M2C_FIELD(lbl_8056FF68, u32 *, 8));
        if (idx1 >= 0 && (u32)idx1 < M2C_FIELD(arg0, u32 *, 0x14C)) {
            s32 *rec = M2C_FIELD(arg0, s32 ***, 0x148)[idx1];
            void *cam;
            rec[0] = 1;
            cam = M2C_FIELD(arg0, void **, 0x140);
            *(V4b *)(rec + 1) = M2C_FIELD(cam, V4b *, 0xBC);
            cam = M2C_FIELD(arg0, void **, 0x140);
            rec[5] = M2C_FIELD(cam, s32 *, 0xEC);
            rec[6] = M2C_FIELD(cam, s32 *, 0xF0);
            rec[7] = M2C_FIELD(cam, s32 *, 0xF4);
            rec[8] = M2C_FIELD(cam, s32 *, 0xF8);
        }
        if (idx2 >= 0 && (u32)idx2 < M2C_FIELD(arg0, u32 *, 0x14C)) {
            s32 *rec = M2C_FIELD(arg0, s32 ***, 0x148)[idx2];
            if (rec[0] != 0) {
                M2C_FIELD(arg0, V4b *, 0x100) = *(V4b *)(rec + 1);
                M2C_FIELD(arg0, s32 *, 0x110) = rec[5];
                M2C_FIELD(arg0, s32 *, 0x114) = rec[6];
                M2C_FIELD(arg0, s32 *, 0x118) = rec[7];
                M2C_FIELD(arg0, s32 *, 0x11C) = rec[8];
            } else {
                u8 *entry;
                void *data = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
                if (data) entry = M2C_FIELD(data, u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C; else entry = 0;
                M2C_FIELD(arg0, V4b *, 0x100) = M2C_FIELD(entry, V4b *, 0x16C);
                M2C_FIELD(arg0, s32 *, 0x118) = 0;
                M2C_FIELD(arg0, s32 *, 0x114) = 0;
                M2C_FIELD(arg0, s32 *, 0x110) = 0;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x13C) = lbl_80573604;
        fn_801ADDAC(arg0);
        if (M2C_FIELD(arg0, void **, 0x140)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), u32 *, 0x18) |= 0x0EF08000;
        break;
    }
    case 0xB:
        if (M2C_FIELD(arg0, void **, 0x140)) M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), u32 *, 0x18) &= 0xF10F7FFF;
        break;
    }
}

#pragma cplusplus on
extern "C" void fn_801ADA10(void *arg0) {
    s32 fn_80188764(void);
    s32 fn_8019F284(void *, s32);
    
    extern void *lbl_8056FF40;
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern const f32 lbl_803C4918[4];
    extern f32 lbl_80573600;
    extern const f32 lbl_80573604;
    extern const f32 lbl_80573610;
    extern const f32 lbl_80573618;
    void *src;
    void *obj;
    void *found;
    Vt10Obj *p;
    s32 active;
    f32 t;
    f32 x;
    f32 y;
    f32 z;
    f32 dec;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000) || (M2C_FIELD(arg0, u32 *, 4) & 0x08000000)) {
        return;
    }
    src = M2C_FIELD(arg0, void **, 0x140);
    if (src != NULL) {
        obj = NULL;
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(src, f32 *, 0xBC);
        M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(src, f32 *, 0xC0);
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(src, f32 *, 0xC4);
        M2C_FIELD(arg0, f32 *, 0x68) = M2C_FIELD(src, f32 *, 0xC8);
        found = M2C_FIELD(src, void **, 0x4D4);
        if (found != NULL) {
            M2C_FIELD(arg0, s32 *, 0x150) = 1;
            obj = found;
        } else {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                active = 0;
            } else {
                active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0x100010) != 0;
            }
            if (active != 0) {
                obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
                M2C_FIELD(arg0, s32 *, 0x150) = 2;
            } else {
                if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                    active = 0;
                } else {
                    active = (M2C_FIELD(lbl_8056FF40, u64 *, 0x80) & 0xC) != 0;
                }
                if (active != 0) {
                    obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
                    M2C_FIELD(arg0, s32 *, 0x150) = 3;
                }
            }
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), s32 *, 0x4DC) != 0) {
            M2C_FIELD(arg0, u32 *, 0xD4) |= 4;
        }
        if (obj != NULL) {
            if (obj != NULL) {
                M2C_FIELD(arg0, s32 *, 0xD8) = M2C_FIELD(obj, s32 *, 0x90);
            }
            p = M2C_FIELD(arg0, Vt10Obj **, 0x140);
            if (p != NULL) {
                p->v0B();
                M2C_FIELD(arg0, void **, 0x140) = NULL;
            }
        }
    } else {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
        if (Actor_IsZero(obj)) {
            if (M2C_FIELD(obj, u32 *, 0xAC) & 0x800) {
                M2C_FIELD(arg0, f32 *, 0x5C) = lbl_803C4918[0];
                M2C_FIELD(arg0, f32 *, 0x60) = lbl_803C4918[1];
                M2C_FIELD(arg0, f32 *, 0x64) = lbl_803C4918[2];
                M2C_FIELD(arg0, f32 *, 0x68) = lbl_803C4918[3];
            } else {
                fn_801C8D28(obj);
                z = lbl_80573610 * (M2C_FIELD(obj, f32 *, 0x280) + M2C_FIELD(obj, f32 *, 0x290));
                t = M2C_FIELD(obj, f32 *, 0x27C) > M2C_FIELD(obj, f32 *, 0x28C) ? M2C_FIELD(obj, f32 *, 0x27C) : M2C_FIELD(obj, f32 *, 0x28C);
                y = M2C_FIELD(obj, f32 *, 0x298) + t;
                x = lbl_80573610 * (M2C_FIELD(obj, f32 *, 0x278) + M2C_FIELD(obj, f32 *, 0x288));
                M2C_FIELD(arg0, f32 *, 0x64) = z;
                M2C_FIELD(arg0, f32 *, 0x60) = y;
                M2C_FIELD(arg0, f32 *, 0x5C) = x;
                M2C_FIELD(arg0, f32 *, 0x68) = lbl_80573604;
            }
        } else {
            fn_801AC474(arg0, (struct V4 *) ((u8 *) arg0 + 0x5C), obj);
        }
    }
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        dec = lbl_80573600;
    } else {
        dec = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x144) -= dec;
    M2C_FIELD(arg0, f32 *, 0x144) = M2C_FIELD(arg0, f32 *, 0x144) > lbl_80573618 ? M2C_FIELD(arg0, f32 *, 0x144) : lbl_80573618;
    fn_801AB478((s32) arg0);
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_801ADCD4(void) {
    M2C_UNK fn_801AB808();
    fn_801AB808();
}

s32 fn_801ADCD8(void *arg0) {
    f32 fn_800B4758(s32);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern f32 lbl_80573600;
    f32 limit;
    s32 *entry;
    void *temp;
    void *table;
    u32 index;
    s32 obj;

    if (M2C_FIELD(arg0, f32 *, 0x144) > lbl_80573600) {
        return 0;
    }
    temp = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    limit = M2C_FIELD(lbl_8056FFBC, f32 *, 0x30A4);
    entry = temp != NULL ? (s32 *) (M2C_FIELD(temp, s32 *, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C) : NULL;
    table = M2C_FIELD(lbl_8056FFBC, void **, 0x64);
    index = M2C_FIELD((u8 *) arg0 + (*entry != 0) * 4, u32 *, 0xF0);
    if (M2C_FIELD(table, s32 **, 0x38) == NULL || index >= M2C_FIELD(table, u32 *, 0x3C)) {
        obj = 0;
    } else {
        obj = M2C_FIELD(table, s32 **, 0x38)[index];
    }
    if (limit < fn_800B4758(obj + 0x7AC)) {
        return 0;
    }
    return 1;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_8000ED4C(char *, ...);
extern "C" void *fn_801AC8C0(void *, void *, void *, u32, void *);
extern "C" void fn_801ADDAC(void *arg0) {
extern s32 lbl_8056FF68;
extern void *lbl_8056FFBC;
extern char lbl_803C33B8[];
s32 index = M2C_FIELD(lbl_8056FF68,s32*,8);
M2C_FIELD(arg0,s32*,0xFC)=index;
void *table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
s32 *entry;
if(table) entry=(s32*)((u8*)M2C_FIELD(table,void**,0x20)+index*0x17C); else entry=0;
s32 type=entry ? *entry : 0;
void *slot=(u8*)arg0+type*4;
if(M2C_FIELD(slot,s32*,0xF0)<0) { fn_8000ED4C(lbl_803C33B8); M2C_FIELD(slot,s32*,0xF0)=0; }
u32 id=0;
u32 count=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
void **base=(void**)((u8*)lbl_8056FFBC+0x228);
for(;;id++) {
void **p=base;
void *item;
s32 free=1;
for(u32 n=0;n<count;n++,p++) { item=*p; if(item && id==M2C_FIELD(item,u32*,0x90)) {free=0;break;} }
if(free) break;
}
ActorVt *child=M2C_FIELD(arg0,ActorVt**,0x140);
if(child) {child->v11(); M2C_FIELD(arg0,void**,0x140)=0;}
void *obj=fn_8001787C(0x4E8);
if(obj) {void *sub=arg0; if(arg0)sub=(u8*)arg0+0x34; obj=fn_801AC8C0(obj,arg0,sub,id,(u8*)arg0+0xE8);}
M2C_FIELD(arg0,void**,0x140)=obj;
if(!obj) { M2C_FIELD(arg0,u32*,4)|=0x40000000; return;}
M2C_FIELD(arg0,u32*,0xD4)|=4;
fn_8000ECA8(lbl_803C33B8+0x48,id);
}
#pragma cplusplus reset

#pragma dont_inline on
M2C_UNK fn_801ADF3C(s32 arg0, s32 arg1) {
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

void fn_801ADFA8(void) {

}

void fn_801ADFAC(void) {

}

void fn_801ADFB0(void) {

}

#pragma dont_inline on
M2C_UNK fn_801ADFB4(void *arg0, s32 arg1) {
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

void fn_801AE02C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801ADFB4(void *, s32);
    fn_801ADFB4((void *) (arg0 - 0x34), arg1);
}

void fn_801AE034(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AC9B4(void *, s32);
    fn_801AC9B4((void *) (arg0 - 0x34), arg1);
}

void fn_801AE03C(s32 arg0, s32 arg1) {
    M2C_UNK fn_801ADF3C(s32, s32);
    fn_801ADF3C(arg0 - 0x34, arg1);
}

void fn_801AE044(s32 arg0, s32 arg1) {
    void fn_801AD3F0(void *, s32);
    fn_801AD3F0((void *)(arg0 - 0x34), arg1);
}

void *fn_801AE04C(void *arg0) {
    M2C_UNK fn_801AB1EC();
    s32 fn_801AE55C(void *);
    void fn_801AE640(void *);
    void fn_801AE6F4(void *);
    s32 fn_8019F284(void *, s32);
    extern u8 lbl_80406A30[80];
    extern const f32 lbl_80573620;
    extern void *lbl_8056FFBC;
    void *obj;

    fn_801AB1EC(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80406A30;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80406A30 + 0x38;
    M2C_FIELD(arg0, f32 *, 0xE8) = lbl_80573620;
    if (fn_801AE55C(arg0) != 0) {
        fn_801AE640(arg0);
    } else {
        fn_801AE6F4(arg0);
    }
    obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
    if (obj != NULL) {
        M2C_FIELD(arg0, f32 *, 0xE8) = M2C_FIELD(obj, f32 *, 0x3A4);
    }
    return arg0;
}

#pragma global_optimizer off
void fn_801AE0DC(void *arg0) {
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573620, lbl_80573624, lbl_80573628;
    S3_801AE0DC fn_80371F58(void *);
    s32 fn_801AE55C(void *);
    void fn_801AE640(void *);
    void fn_801AE6F4(void *);
    s32 fn_801C113C(void *);
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_8039E750(void *, void *, void *);
    void fn_8039E5C8(void *, void *, void *);
    void fn_801AB478(s32);
    f32 m[12];
    struct V4 d;
    S3_801AE0DC s;
    struct Quat b;
    struct Quat a;
    struct V4 c;
    void *actor;
    void *target;
    void **ref;
    void *p;
    void *o;
    void *src;
    s32 check;
    f32 h;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x20000000) || (M2C_FIELD(arg0, u32 *, 4) & 0x08000000)) return;
    if (!fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8))) return;
    ref = M2C_FIELD(lbl_8056FFBC, void ***, 0xD40);
    actor = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    target = ref ? *ref : 0;
    if (!actor) return;
    if (fn_801AE55C(arg0) && target) {
        check = fn_801C113C(actor) == 0;
        if (check) {
            fn_801C8D28(target);
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x5C),
                lbl_80573624 * (M2C_FIELD(target, f32 *, 0x278) + M2C_FIELD(target, f32 *, 0x288)),
                M2C_FIELD(target, f32 *, 0x298) + ((h = M2C_FIELD(target, f32 *, 0x27C)) > M2C_FIELD(target, f32 *, 0x28C) ? h : M2C_FIELD(target, f32 *, 0x28C)),
                lbl_80573624 * (M2C_FIELD(target, f32 *, 0x280) + M2C_FIELD(target, f32 *, 0x290)),
                lbl_80573628);
        } else {
            fn_801AC3BC(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), target);
            fn_801AE640(arg0);
        }
        Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x7C), lbl_80573628, lbl_80573628, lbl_80573628, lbl_80573628);
    } else {
        check = fn_801C113C(actor) == 0;
        if (check) {
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x5C), lbl_80573620, M2C_FIELD(arg0, f32 *, 0xDC), M2C_FIELD(arg0, f32 *, 0xE8), lbl_80573628);
            fn_801C8D28(actor);
            fn_8039E5C8((u8 *)arg0 + 0x5C, (u8 *)actor + 0x150, (u8 *)arg0 + 0x5C);
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x7C), lbl_80573628, lbl_80573628, lbl_80573628, lbl_80573628);
        } else {
            if (M2C_FIELD(lbl_8056FFBC, void **, 0x50)) p = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), u8 **, 0x20) + M2C_FIELD(lbl_8056FF68, s32 *, 8) * 0x17C;
            else p = 0;
            fn_803A12B0(&a, (struct Quat *)((u8 *)actor + 0x434), M2C_FIELD(p, f32 *, 0x6C) - M2C_FIELD(p, f32 *, 0x48));
            b = a;
            fn_801C8D28(actor);
            c = fn_803A11D0((struct V4 *)((u8 *)actor + 0x4AC), (s32)&b);
            d = c;
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x5C), lbl_80573620, lbl_80573620, M2C_FIELD(arg0, f32 *, 0xE8) * M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), u8 **, 0x20) + M2C_FIELD(actor, s32 *, 0x454) * 0x17C, void **, 0x140), f32 *, 0xDC), lbl_80573628);
            if (fn_801C128C(actor) == 0 && M2C_FIELD(actor, s32 *, 0x3F8) == 7) {
                s = fn_80371F58((u8 *)lbl_8056FFBC + 0x30AC);
                fn_8039E28C((s32)m);
                fn_8039E544((s32)m, (u8 *)actor + 0xBC);
                fn_8039EA48((s32)m, (s32)m, s.a, s.b, s.c);
                fn_8039E750((u8 *)arg0 + 0x5C, m, (u8 *)arg0 + 0x5C);
            } else {
                o = M2C_FIELD(actor, void **, 0x46C);
                if (o) { fn_801C8D28(o); src = (u8 *)o + 0x150; }
                else { fn_801C8D28(actor); src = (u8 *)actor + 0x150; }
                fn_8039E750((u8 *)arg0 + 0x5C, src, (u8 *)arg0 + 0x5C);
            }
            M2C_FIELD(arg0, f32 *, 0x5C) += d.x;
            M2C_FIELD(arg0, f32 *, 0x60) += d.y;
            M2C_FIELD(arg0, f32 *, 0x64) += d.z;
            fn_801AC474(arg0, (struct V4 *)((u8 *)arg0 + 0x5C), 0);
            Vec4Copy_Set((Vec4Copy *)((u8 *)arg0 + 0x7C), lbl_80573624, lbl_80573624, lbl_80573624, lbl_80573628);
            fn_801AE6F4(arg0);
        }
    }
    fn_801AB478((s32)arg0);
}
#pragma global_optimizer reset
void fn_801AE478(void *arg0, s32 arg1) {
    M2C_UNK fn_801AB88C(void *, s32);
    void fn_801AE640(void *);
    void fn_801AE6F4(void *);
    s32 fn_8019F284(void *, s32);
    M2C_UNK fn_801C8D28(void *);
    extern void *lbl_8056FFBC;
    void *obj;

    if (!(M2C_FIELD(arg0, u32 *, 0x18) & 0x80000000)) {
        fn_801AB88C(arg0, arg1);
        switch (arg1) {
        case 0x1E:
            obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            if (obj != NULL) {
                M2C_FIELD(arg0, f32 *, 0xE8) = M2C_FIELD(obj, f32 *, 0x3A4);
            }
            break;
        case 0x1C:
            fn_801AE640(arg0);
            obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            if (obj != NULL && M2C_FIELD(obj, s32 *, 0x3B8) == 3) {
                fn_801C8D28(obj);
                M2C_FIELD(arg0, f32 *, 0x4C) = M2C_FIELD(obj, f32 *, 0x29C);
                M2C_FIELD(arg0, f32 *, 0x50) = M2C_FIELD(obj, f32 *, 0x2A0);
                M2C_FIELD(arg0, f32 *, 0x54) = M2C_FIELD(obj, f32 *, 0x2A4);
                M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(obj, f32 *, 0x2A8);
            }
            break;
        case 0x1D:
            fn_801AE6F4(arg0);
            break;
        }
    }
}

#pragma push
#pragma dont_inline on
s32 fn_801AE55C(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 fn_801887C4();
    s32 fn_801C128C(void *);
    void *obj;
    s32 *ptr;
    void *sub;
    s32 val;
    s32 state;
    s32 flag;

    obj = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    ptr = M2C_FIELD(lbl_8056FFBC, s32 **, 0xD40);
    if (obj == NULL || !(M2C_FIELD(obj, s32 *, 0xA8) & 1)) {
        return 0;
    }
    val = ptr != NULL ? *ptr : 0;
    if (!val) {
        return 0;
    }
    if (fn_801C128C(obj) == 0) {
        if (fn_801887C4() != 0) {
            return 0;
        }
    } else {
        sub = M2C_FIELD(obj, void **, 0x468);
        if (sub != NULL) {
            state = M2C_FIELD(sub, s32 *, 0x48);
            flag = 0;
            if (state > 2) {
                if (5 > state) {
                    flag = 1;
                }
            }
            if (flag != 0) {
                return 0;
            }
        }
        if (M2C_FIELD(obj, s32 *, 0x3F8) != 9) {
            return 0;
        }
    }
    return 1;
}
#pragma pop

void fn_801AE640(void *arg0) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801C113C();
    s32 fn_801CC084(s32);
    extern void *lbl_8056FFBC;
    void *obj;
    s32 var_r30;
    s32 var_r4;
    s32 temp_r0;
    s32 idle;

    obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
    var_r30 = 0;
    idle = fn_801C113C() == 0;
    if (idle) {
        if (fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 4;
        }
    } else {
        var_r4 = 1;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x3B4);
    if (temp_r0 == 0) {
        var_r30 = 0;
    } else if (temp_r0 == 3) {
        var_r30 = 1;
    }
    fn_801AB8CC(arg0, var_r4, var_r30, 1);
}

void fn_801AE6F4(void *arg0) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801C113C();
    s32 fn_801CC084(s32);
    extern void *lbl_8056FFBC;
    void *obj;
    s32 var_r30;
    s32 var_r4;
    s32 temp_r0;
    s32 idle;

    obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
    var_r30 = 0;
    idle = fn_801C113C() == 0;
    if (idle) {
        if (fn_801CC084(M2C_FIELD(obj, s32 *, 0x94)) == 0) {
            var_r4 = 0;
        } else {
            var_r4 = 3;
        }
    } else {
        var_r4 = 3;
    }
    temp_r0 = M2C_FIELD(obj, s32 *, 0x3B4);
    if (temp_r0 == 0) {
        var_r30 = 0;
    } else if (temp_r0 == 3) {
        var_r30 = 1;
    }
    fn_801AB8CC(arg0, var_r4, var_r30, 1);
}

extern u8 lbl_804069E0[];
void *fn_801AE7A8(void *arg0) {
    M2C_UNK fn_801AB1EC();
    fn_801AB1EC();
    *(void **)((char *)arg0 + 0x10) = lbl_804069E0;
    *(void **)((char *)arg0 + 0x34) = lbl_804069E0 + 0x38;
    return arg0;
}


void fn_801AE7EC(void *arg0) {
    
    void fn_801ABB94();
    s32 flags;

    flags = M2C_FIELD(arg0, s32 *, 4);
    if (flags & 0x20000000) {
        if (!(flags & 0x08000000)) {
            goto run;
        }
        return;
run:
        fn_801ABB94();
        fn_801AB478((s32) arg0);
    }
}

void *fn_801AE838(void *arg0, void *arg1) {
    M2C_UNK fn_801AB1EC();
    M2C_UNK fn_801AEB78(void *);
    M2C_UNK fn_801AF384(s32, s32);
    extern u8 lbl_80406990[];

    fn_801AB1EC(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80406990;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_80406990 + 0x38;
    if (M2C_FIELD(arg0, s32 *, 0x48) == 3) {
        fn_801AF384(M2C_FIELD(arg1, s32 *, 8), 0);
        fn_801AEB78(arg0);
    }
    return arg0;
}

void fn_801AE8A8(void *arg0) {
    void fn_801AF46C(void);

    if (M2C_FIELD(arg0, s32 *, 0x48) == 3) {
        fn_801AF46C();
    }
    fn_801AB3E8((s32) arg0);
}

#pragma global_optimizer off
void fn_801AE8E8(void *arg0) {
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
s32 fn_8019F284(void *,s32); void *fn_8019F630(void *,s32);
 M2C_UNK fn_801AEB78(void *);
M2C_UNK fn_801AEC50(void *,void *,void *);
M2C_UNK fn_803A1010(); M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
extern const f32 lbl_80573624,lbl_80573628,lbl_8057362C;
struct Quat v;
void *p; void *base;
f32 x,y,z,h,w;
u32 flags=M2C_FIELD(arg0,u32*,4);
if (!(flags&0x20000000) || (flags&0x08000000)) return;
if (!fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8))) return;
if(M2C_FIELD(arg0,s32*,0x48)==2) goto case2;
if(M2C_FIELD(arg0,s32*,0x48)==3) goto case3;
goto done;
case2: {
if(M2C_FIELD(lbl_8056FFBC,s32*,0x2F84)) M2C_FIELD(arg0,u32*,0x18)|=0x8000;
else {
M2C_FIELD(arg0,u32*,0x18)&=~0x8000;
p=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8));
if(!*fn_801C116C(p)){
fn_800B3EF0((s32*)((u8*)arg0+0x6C),M2C_FIELD(lbl_8056FFBC,f32*,0x2FAC),M2C_FIELD(lbl_8056FFBC,f32*,0x2FB0),M2C_FIELD(lbl_8056FFBC,f32*,0x2FB4));
M2C_FIELD(arg0,s32*,0x6C)+=0x4000;
p=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8));
fn_801C8D28(p);
M2C_FIELD(arg0,f32*,0x5C)=M2C_FIELD(p,f32*,0x29C);
M2C_FIELD(arg0,f32*,0x60)=M2C_FIELD(p,f32*,0x2A0);
M2C_FIELD(arg0,f32*,0x64)=M2C_FIELD(p,f32*,0x2A4);
M2C_FIELD(arg0,f32*,0x68)=M2C_FIELD(p,f32*,0x2A8);
((void (*)(void*,void*))fn_803A1010)(&v,(u8*)lbl_8056FFBC+0x2FAC);
fn_803A1100(&v,&v); fn_803A12B0(&v,&v,lbl_8057362C);
((void (*)(void*,void*,void*))fn_803A11D0)((u8*)arg0+0x5C,(u8*)arg0+0x5C,&v);
}else {
base=(u8*)lbl_8056FFBC+0x64;
p=(void*)fn_8019F284(base,M2C_FIELD(arg0,s32*,0xD8));
fn_801AEC50(arg0,p,fn_8019F630(base,0));
}
}
} goto done;
case3: {
p=fn_8019F630((u8*)lbl_8056FFBC+0x64,0);
if(p) M2C_FIELD(arg0,s32*,0xD8)=M2C_FIELD(p,s32*,0x90);
if(fn_8019F630((u8*)lbl_8056FFBC+0x64,0)){
p=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8));
if(p){
if(!*fn_801C116C(p)){
fn_801C8D28(p);
z=lbl_80573624*(M2C_FIELD(p,f32*,0x280)+M2C_FIELD(p,f32*,0x290));
h=M2C_FIELD(p,f32*,0x27C)>M2C_FIELD(p,f32*,0x28C)?M2C_FIELD(p,f32*,0x27C):M2C_FIELD(p,f32*,0x28C);
Vec4Copy_Set((Vec4Copy*)((u8*)arg0+0x5C),lbl_80573624*(M2C_FIELD(p,f32*,0x278)+M2C_FIELD(p,f32*,0x288)),M2C_FIELD(p,f32*,0x298)+h,z,lbl_80573628);
}else fn_801AEC50(arg0,p,M2C_FIELD(lbl_8056FFBC,void**,0x68));
fn_801AEB78(arg0);
}
}
}
done:
fn_801AB478((s32)arg0);
}
#pragma global_optimizer reset
M2C_UNK fn_801AEB78(void *arg0) {
    s32 fn_8019F284(void *, s32);
    s32 fn_801C113C();
    extern void *lbl_8056FFBC;
    s32 a;
    s32 b;
    s32 check;
    void *temp;
    void *list;

    list = (s8 *) lbl_8056FFBC + 0x64;
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x2F84) != 0 &&
        (temp = M2C_FIELD(lbl_8056FFBC, void **, 0x50),
         M2C_FIELD(fn_8019F284(list, M2C_FIELD(arg0, s32 *, 0xD8)), s16 *, 0x74) >= M2C_FIELD(temp, s16 *, 0xBE))) {
        check = fn_801C113C(fn_8019F284((s8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8))) == 0;
        if (check) {
            a = 1;
            b = 2;
        } else {
            a = 4;
            b = -1;
        }
    } else {
        check = fn_801C113C(fn_8019F284((s8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8))) == 0;
        if (check) {
            a = 0;
            b = 2;
        } else {
            a = 4;
            b = -1;
        }
    }
    fn_801AB8CC(arg0, a, b, 1);
}

extern u8 lbl_80406940[];
void *fn_801AED48(void *arg0) {
    M2C_UNK fn_801AB1EC();
    fn_801AB1EC();
    *(void **)((char *)arg0 + 0x10) = lbl_80406940;
    *(void **)((char *)arg0 + 0x34) = lbl_80406940 + 0x38;
    return arg0;
}

void fn_801AED8C(void *arg0) {
    s32 fn_8019F284(void *, s32);
    
    extern void *lbl_8056FFBC;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 & 0x20000000) {
        if (!(temp_r4 & 0x08000000)) {
            goto active;
        }
        return;
active:
        if (fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)) != 0) {
            fn_801AC3BC(arg0, (struct V4 *) ((u8 *) arg0 + 0x5C), (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8)));
            fn_801AB478((s32) arg0);
        }
    }
}

void *fn_801AEE0C(void *arg0, void *arg1) {
    M2C_UNK fn_801AB1EC();
    M2C_UNK fn_801AF384(s32, s32);
    extern u8 lbl_804068F0[];

    fn_801AB1EC(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804068F0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_804068F0 + 0x38;
    fn_801AF384(M2C_FIELD(arg1, s32 *, 8), 0);
    return arg0;
}

void fn_801AEE68(s32 arg0) {
    void fn_801AF46C(void);
    fn_801AF46C();
    fn_801AB3E8(arg0);
}

#pragma global_optimizer off
#pragma dont_inline off
void fn_801AEE9C(void *arg0) {
extern void *lbl_8056FFBC;
extern const f32 lbl_80573620,lbl_80573624,lbl_80573628,lbl_80573634;
s32 fn_8019F284(void*,s32);
s32 fn_801C113C(void*);
M2C_UNK fn_801C8D28(void*);
M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8039E544(s32,void*);
M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
M2C_UNK fn_8039E750(void*,void*,void*);
void fn_8039E5C8(void*,void*,void*);
void fn_801AB478(s32);
S3_801AE0DC fn_80371F58(void*);
f32 m[12]; struct V4 d; S3_801AE0DC angles; struct Quat b,a; struct V4 c;
void *actor,*other,*p,*source,*manager,*config; void **ref; s32 active,check;
f32 y1,x1,z1,high,y2,z2,z3,x4,y4,z4,scale;
if(!(M2C_FIELD(arg0,u32*,0x4)&0x20000000) || (M2C_FIELD(arg0,u32*,0x4)&0x08000000))return;
{
if(!(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)))return;
manager=(u8*)lbl_8056FFBC+0x64;
ref=M2C_FIELD(manager,void***,0xCDC);
actor=M2C_FIELD(manager,void**,0x4);
active=ref ? (s32)*ref : 0;
if(active) {
check=fn_801C113C((void*)fn_8019F284(manager,M2C_FIELD(arg0,s32*,0xD8)))==0;
if(check){
actor=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8));fn_801C8D28(actor);
z1=lbl_80573624*(M2C_FIELD(actor,f32*,0x280)+M2C_FIELD(actor,f32*,0x290));
high=M2C_FIELD(actor,f32*,0x27C);high=high>M2C_FIELD(actor,f32*,0x28C) ? high : M2C_FIELD(actor,f32*,0x28C);
y1=M2C_FIELD(actor,f32*,0x298);
x1=lbl_80573624*(M2C_FIELD(actor,f32*,0x278)+M2C_FIELD(actor,f32*,0x288));
y1+=high;
M2C_FIELD(arg0,f32*,0x64)=z1;M2C_FIELD(arg0,f32*,0x60)=y1;M2C_FIELD(arg0,f32*,0x5C)=x1;M2C_FIELD(arg0,f32*,0x68)=lbl_80573628;
}else{
fn_801AC3BC(arg0,(struct V4*)((u8*)arg0+0x5c),(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,s32*,0xD8)));
scale=M2C_FIELD(M2C_FIELD(arg0,void**,0xBC),f32*,0x18);
M2C_FIELD(arg0,f32*,0x7C)=scale;M2C_FIELD(arg0,f32*,0x80)=scale;M2C_FIELD(arg0,f32*,0x84)=scale;M2C_FIELD(arg0,f32*,0x88)=lbl_80573628;
fn_801AB8CC(arg0,1,2,1);
}
}else{
check=fn_801C113C((void*)fn_8019F284(manager,M2C_FIELD(arg0,s32*,0xD8)))==0;
if(check){
z2=M2C_FIELD(actor,f32*,0x3A4);y2=M2C_FIELD(arg0,f32*,0xDC);
M2C_FIELD(arg0,f32*,0x5C)=lbl_80573620;M2C_FIELD(arg0,f32*,0x60)=y2;M2C_FIELD(arg0,f32*,0x64)=z2;M2C_FIELD(arg0,f32*,0x68)=lbl_80573628;
fn_801C8D28(actor);fn_8039E5C8((u8*)arg0+0x5c,(u8*)actor+0x150,(u8*)arg0+0x5c);
}else{
config=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(config)config=M2C_FIELD(config,u8**,0x20)+M2C_FIELD(lbl_8056FF68,s32*,0x8)*0x17c; else config=0;
fn_803A12B0(&a,(struct Quat*)((u8*)actor+0x434),M2C_FIELD(config,f32*,0x6C)-M2C_FIELD(config,f32*,0x48));
b=a;fn_801C8D28(actor);
c=fn_803A11D0((struct V4*)((u8*)actor+0x4ac),(s32)&b);
d=c;
z3=M2C_FIELD(actor,f32*,0x3A4)*M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x50),u8**,0x20)+M2C_FIELD(actor,s32*,0x454)*0x17c,void**,0x140),f32*,0xDC);
M2C_FIELD(arg0,f32*,0x5C)=lbl_80573620;M2C_FIELD(arg0,f32*,0x60)=lbl_80573620;M2C_FIELD(arg0,f32*,0x64)=z3;M2C_FIELD(arg0,f32*,0x68)=lbl_80573628;
if(fn_801C128C(actor)==0 && M2C_FIELD(actor,s32*,0x3F8)==7){
angles=fn_80371F58((u8*)lbl_8056FFBC+0x30ac);
fn_8039E28C((s32)m);fn_8039E544((s32)m,(u8*)actor+0xbc);
fn_8039EA48((s32)m,(s32)m,angles.a,angles.b,angles.c);
fn_8039E750((u8*)arg0+0x5c,m,(u8*)arg0+0x5c);
}else{
other=M2C_FIELD(actor,void**,0x46C);
if(other){fn_801C8D28(other);source=(u8*)other+0x150;}
else {fn_801C8D28(actor);source=(u8*)actor+0x150;}
fn_8039E750((u8*)arg0+0x5c,source,(u8*)arg0+0x5c);
}
x4=M2C_FIELD(arg0,f32*,0x5C)+d.x;y4=M2C_FIELD(arg0,f32*,0x60)+d.y;z4=M2C_FIELD(arg0,f32*,0x64)+d.z;
M2C_FIELD(arg0,f32*,0x5C)=x4;M2C_FIELD(arg0,f32*,0x60)=y4;M2C_FIELD(arg0,f32*,0x64)=z4;
fn_801AC474(arg0,(struct V4*)((u8*)arg0+0x5c),0);
M2C_FIELD(arg0,f32*,0x7C)=lbl_80573634;M2C_FIELD(arg0,f32*,0x80)=lbl_80573634;M2C_FIELD(arg0,f32*,0x84)=lbl_80573634;M2C_FIELD(arg0,f32*,0x88)=lbl_80573628;
fn_801AB8CC(arg0,3,2,1);
}
}
fn_801AB478((s32)arg0);
}
}
#pragma global_optimizer reset

void fn_801AF258(s32 arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_801AB88C(void *, s32);
    M2C_UNK fn_801AF384(s32, s32);
    s32 fn_8019F284(void *, s32);
    s32 fn_801C113C();
    void **head;
    void *obj;
    s32 flag;

    if (!(M2C_FIELD(arg0, u32 *, 0x18) & 0x80000000)) {
        fn_801AB88C((void *) arg0, arg1);
        switch (arg1) {
        case 0x1C:
            fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            flag = fn_801C113C() == 0;
            if (flag) {
                fn_801AB8CC((void *) arg0, 1, 3, 0);
            } else {
                fn_801AB8CC((void *) arg0, 1, 2, 0);
            }
            head = M2C_FIELD(lbl_8056FFBC, void ***, 0xD40);
            if (head != NULL) {
                obj = *head;
            } else {
                obj = NULL;
            }
            if (obj != NULL) {
                if (obj != NULL) {
                    M2C_FIELD(arg0, s32 *, 0xD8) = M2C_FIELD(obj, s32 *, 0x90);
                }
                fn_801AF384((s32) obj, 1);
            }
            break;
        case 0x1D:
            fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xD8));
            flag = fn_801C113C() == 0;
            if (flag) {
                fn_801AB8CC((void *) arg0, 0, 3, 0);
            } else {
                fn_801AB8CC((void *) arg0, 3, 2, 0);
            }
            break;
        }
    }
}

M2C_UNK fn_801AF384(s32 arg0, s32 arg1) {
    M2C_UNK fn_801605A4(void *, s32, s32, s32, s32);
    void *obj;

    if (GetUnk88() != NULL) {
        obj = M2C_FIELD(GetUnk88(), void **, 0x90);
        if (obj != NULL) {
            if (arg1 == 0 || !IsAtIndex(obj, arg0)) {
                fn_801605A4(obj, arg0, 0, 1, 1);
            }
        }
    }
}

extern void *lbl_8056FF88;

void fn_801AF46C(void) {
    void *a;
    void *b;

    if (lbl_8056FF88 != NULL) {
        a = M2C_FIELD(lbl_8056FF88, void **, 0x88);
    } else {
        a = NULL;
    }
    if (a != NULL) {
        if (lbl_8056FF88 != NULL) {
            b = M2C_FIELD(lbl_8056FF88, void **, 0x88);
        } else {
            b = NULL;
        }
        b = M2C_FIELD(b, void **, 0x90);
        if (b != NULL && M2C_FIELD(b, s32 *, 0x4C) != 4 && M2C_FIELD(b, s32 *, 0x4C) != 5) {
            M2C_FIELD(b, s32 *, 0x4C) = 3;
        }
    }
}

#pragma dont_inline on
M2C_UNK fn_801AF4D0(s32 arg0, s32 arg1) {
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

#pragma dont_inline on
M2C_UNK fn_801AF53C(s32 arg0, s32 arg1) {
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

#pragma dont_inline on
void *fn_801AF5A8(void *arg0, s32 arg1) {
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
void *fn_801AF614(void *arg0, s32 arg1) {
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
void *fn_801AF680(void *arg0, s32 arg1) {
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

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

#pragma dont_inline off

void fn_801AF6EC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AF4D0(s32, s32);
    fn_801AF4D0(arg0 - 0x34, arg1);
}

void fn_801AF6F4(s32 arg0) {
    void fn_801AE478();
    fn_801AE478(arg0 - 0x34);
}

void fn_801AF6FC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801AF53C(s32, s32);
    fn_801AF53C(arg0 - 0x34, arg1);
}

void fn_801AF704(s32 arg0, s32 arg1) {
    void *fn_801AF5A8(void *, s32);
    fn_801AF5A8((char *) arg0 - 0x34, arg1);
}

void fn_801AF70C(s32 arg0, s32 arg1) {
    void *fn_801AF614(void *, s32);
    fn_801AF614((char *) arg0 - 0x34, arg1);
}

void fn_801AF714(s32 arg0, s32 arg1) {
    void *fn_801AF680(void *, s32);
    fn_801AF680((char *) arg0 - 0x34, arg1);
}

void fn_801AF71C(s32 arg0, s32 arg1) {
    void fn_801AF258(s32, s32);
    fn_801AF258(arg0 - 0x34, arg1);
}

#pragma use_lmw_stmw on
void *fn_801AF724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1, f32 farg2) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8000D810(void *);
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    void *q;
    p = fn_8000D760(0x20);
    if (p != 0) {
        M2C_FIELD(p,s32*,4)=arg1;
        M2C_FIELD(p,s32*,0)=arg2;
        M2C_FIELD(p,f32*,0xC)=farg0;
        M2C_FIELD(p,f32*,0x10)=farg1;
        M2C_FIELD(p,f32*,0x14)=farg2;
        M2C_FIELD(p,u32*,0x18)=0;
        M2C_FIELD(p,s32*,8)=0;
        q=(void *)fn_8019F284((u8*)lbl_8056FFBC+0x64,arg1);
        if(q) M2C_FIELD(p,s32*,8)=M2C_FIELD(q,s32*,0x94);
        if(arg3) M2C_FIELD(p,u32*,0x18)|=1;
        else M2C_FIELD(p,u32*,0x18)&=~1;
        if(arg4) M2C_FIELD(p,u32*,0x18)|=2;
        else M2C_FIELD(p,u32*,0x18)&=~2;
        M2C_FIELD(p,void**,0x1C)=M2C_FIELD(arg0,void**,0x88);
        M2C_FIELD(arg0,void**,0x88)=p;
        q=(void *)fn_8019F284((u8*)lbl_8056FFBC+0x64,arg2);
        M2C_FIELD(q,u32*,0xA4)|=0x8000;
        if(lbl_8056FF6C==0) M2C_FIELD(lbl_8056FF68,s32*,0x2AC)=arg1;
        return p;
    }
    if(p) fn_8000D810(p);
    return 0;
}
#pragma use_lmw_stmw reset

void *fn_801AF86C(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    void *fn_8000D760(s32);
    s32 fn_8019F284(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_8056FFBC;
    extern f32 lbl_80573638;
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p;
    void *q;
    s32 idx;
    f32 z;

    p = fn_8000D760(0x20);
    if (p != NULL) {
        M2C_FIELD(p, s32 *, 4) = arg1;
        z = lbl_80573638;
        idx = arg1;
        M2C_FIELD(p, s32 *, 0) = arg2;
        M2C_FIELD(p, f32 *, 0xC) = farg0;
        M2C_FIELD(p, f32 *, 0x10) = z;
        M2C_FIELD(p, f32 *, 0x14) = z;
        M2C_FIELD(p, s32 *, 0x18) = 0;
        M2C_FIELD(p, s32 *, 8) = 0;
        q = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, idx);
        if (q != NULL) {
            M2C_FIELD(p, s32 *, 8) = M2C_FIELD(q, s32 *, 0x94);
        }
        M2C_FIELD(p, s32 *, 0x18) = M2C_FIELD(p, s32 *, 0x18) | 4;
        M2C_FIELD(p, void **, 0x1C) = M2C_FIELD(arg0, void **, 0x88);
        M2C_FIELD(arg0, void **, 0x88) = p;
        q = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg2);
        M2C_FIELD(q, s32 *, 0xA4) = M2C_FIELD(q, s32 *, 0xA4) | 0x8000;
        if (lbl_8056FF6C == 0) {
            M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x2AC) = arg1;
        }
        return p;
    }
    if (p != NULL) {
        fn_8000D810(p);
    }
    return NULL;
}

void fn_801AF97C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FFBC;
    void *node;
    void *prev;
    void *next;
    void *obj;
    f32 dx;
    f32 dy;

    node = M2C_FIELD(arg0, void **, 0x88);
    prev = NULL;
    while (node != NULL) {
        next = M2C_FIELD(node, void **, 0x1C);
        if (arg1 != 0 || !(M2C_FIELD(node, u32 *, 0x18) & 1)) {
            obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(node, s32 *, 0));
            if (obj != NULL) {
                dx = M2C_FIELD(node, f32 *, 0x10);
                M2C_FIELD(obj, f32 *, 0x3D8) += dx;
                dy = M2C_FIELD(node, f32 *, 0x14);
                M2C_FIELD(obj, f32 *, 0x3DC) += dy;
                M2C_FIELD(obj, s32 *, 0x4C0) = M2C_FIELD(node, s32 *, 4);
                M2C_FIELD(obj, s32 *, 0x4C4) = M2C_FIELD(node, s32 *, 8);
            }
            if (prev == NULL) {
                M2C_FIELD(arg0, void **, 0x88) = next;
            }
            if (node != NULL) {
                fn_8000D810(node);
                node = NULL;
            }
        }
        prev = node;
        node = next;
    }
}

#pragma global_optimizer off
M2C_UNK fn_801AFA4C(void *arg0){
M2C_UNK fn_8000D810(void*);void fn_801B4074(void*,s32,s32,s32);extern s32 lbl_8056FF68;
void *second,*node,*prev,*next,*actor,*p; u32 first;f32 zero,damage,change;
prev=0;node=M2C_FIELD(arg0,void**,0x88);
first=(u32)fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x284),0);
second=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x288),0);

while(node){
next=M2C_FIELD(node,void**,0x1C);
if(!(M2C_FIELD(node,u32*,0x18)&1)){
if(M2C_FIELD(node,f32*,0xC)<=0.0f){
actor=(void*)fn_8019F284((u8*)lbl_8056FFBC+0x64,M2C_FIELD(node,s32*,0));
if(actor){
if(M2C_FIELD(node,u32*,0x18)&4){
damage=(f32)-M2C_FIELD(actor,s16*,0x6E);
M2C_FIELD(actor,f32*,0x3D8)=M2C_FIELD(actor,f32*,0x3D8)+damage;
M2C_FIELD(actor,u32*,0xAC)|=0x40;
M2C_FIELD(actor,s32*,0x4C0)=M2C_FIELD(node,s32*,4);
M2C_FIELD(actor,s32*,0x4C4)=M2C_FIELD(node,s32*,8);
fn_801A5B18(actor,0x15,0,0,2,0.0f);
}else{
change=M2C_FIELD(node,f32*,0x10);
M2C_FIELD(actor,f32*,0x3D8)=M2C_FIELD(actor,f32*,0x3D8)+change;
change=M2C_FIELD(node,f32*,0x14);
M2C_FIELD(actor,f32*,0x3DC)=M2C_FIELD(actor,f32*,0x3DC)+change;
M2C_FIELD(actor,s32*,0x4C0)=M2C_FIELD(node,s32*,4);
M2C_FIELD(actor,s32*,0x4C4)=M2C_FIELD(node,s32*,8);
if((M2C_FIELD(node,u32*,0x18)&2)&&M2C_FIELD(node,f32*,0x10)<=0.0f){
if(second==actor){
p=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x284),0);
if(p)fn_801B4074(p,M2C_FIELD(p,s32*,0x1B4),999,1);
}
if((u32)actor!=first&&actor!=second){
if(M2C_FIELD(actor,void**,0x46C))actor=M2C_FIELD(actor,void**,0x46C);
fn_801A5B18(actor,0x14,0,0,2,0.0f);
}
}
}
}
if(node==M2C_FIELD(arg0,void**,0x88))M2C_FIELD(arg0,void**,0x88)=next;
if(prev)M2C_FIELD(prev,void**,0x1C)=next;
if(node)fn_8000D810(node);
}else prev=node;
}
node=next;
}
}
#pragma global_optimizer reset
void fn_801AFC94(void *arg0) {
    extern void *lbl_8056FFC8;
    extern f32 lbl_80573638;
    void *var_r5;
    f32 step;
    u32 masked;

    var_r5 = M2C_FIELD(arg0, void **, 0x88);
    while (var_r5 != NULL) {
        if (!(M2C_FIELD(var_r5, u32 *, 0x18) & 1)) {
            masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
            step = masked == 0x0ED00000 ? lbl_80573638 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            M2C_FIELD(var_r5, f32 *, 0xC) -= step;
        }
        var_r5 = M2C_FIELD(var_r5, void **, 0x1C);
    }
}

void fn_801AFCEC(void *arg0) {
    void *var_r3;

    var_r3 = M2C_FIELD(arg0, void **, 0x88);
    while (var_r3 != NULL) {
        M2C_FIELD(var_r3, u32 *, 0x18) &= ~1;
        var_r3 = M2C_FIELD(var_r3, void **, 0x1C);
    }
}

void fn_801B0EA0(u8 *arg0) {
    extern void *fn_8019F2E8(void *, s32, s32);
    extern f32 fn_801BC04C();
    extern void *fn_8035EB38(void *);
    extern s32 fn_8036EF40(s32, void *, f32 *, f32);
    extern f32 fn_8039DF18(f32);
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    extern void *lbl_80570010;
    extern s32 lbl_805709A0;
    extern const f32 lbl_80573670;
    extern const f32 lbl_80573674;
    f32 v[5];
    u8 *r31;
    s32 b30;
    s32 b29;
    s32 t;
    u8 *p;
    s32 m;
    f32 d;

    r31 = (u8 *)lbl_805709A0;
    b30 = 0;
    b29 = 0;
#pragma cplusplus on
    if (((ActorVt *)arg0)->v25() == 0) {
        return;
    }
#pragma cplusplus reset
    if (*(s32 *)(arg0 + 0x3F8) == 0x17) {
        p = fn_8019F2E8((u8 *)lbl_8056FFBC + 0x64, *(s32 *)((u8 *)lbl_8056FF68 + 0x288), 0);
        if (p != NULL && (*(u32 *)(p + 0xB0) & 1)) {
            return;
        }
    } else if (*(u32 *)(arg0 + 0xB0) & 1) {
        return;
    }
    if (*(u32 *)(arg0 + 0xAC) & 0x108) {
        return;
    }
    if (*(u8 **)(*(u8 **)(arg0 + 0x8C) + 4) != arg0) {
        if (lbl_80570010 != NULL) {
            m = *(u32 *)((u8 *)lbl_80570010 + 0x58) & 2;
        } else {
            m = 0;
        }
        if (m == 0 && (*(u32 *)(arg0 + 0x54) & 0x8000) && !(*(u32 *)(arg0 + 0xB0) & 8)) {
            p = *(u8 **)(arg0 + 0x46C);
            if (p != NULL) {
                t = *(u32 *)(p + 0xB0);
                b30 = t & 0x100;
                b29 = t & 0x200;
            } else {
                t = *(s32 *)(r31 + 0x28);
                if (fn_8036EF40(t, fn_8035EB38(*(void **)(r31 + 0x24)), (f32 *)(arg0 + 0x2CC), *(f32 *)(arg0 + 0x2DC)) == 0) {
                    b30 = 1;
                }
                v[0] = *(f32 *)(arg0 + 0x2CC);
                v[1] = *(f32 *)(arg0 + 0x2D0);
                v[2] = *(f32 *)(arg0 + 0x2D4);
                v[3] = *(f32 *)(arg0 + 0x2D8);
                if (*(u8 **)((u8 *)lbl_8056FFBC + 0x50) != NULL) {
                    t = *(s32 *)((u8 *)lbl_8056FF68 + 8) + 0xB0;
                    p = *(u8 **)(*(u8 **)((u8 *)lbl_8056FFBC + 0x50) + 0x40) +
                        (((u32 *)lbl_8056FF68)[t] & 0xF) * 0x28;
                } else {
                    p = NULL;
                }
                d = lbl_80573670 * *(f32 *)(arg0 + 0x264) + fn_8039DF18(*(f32 *)(arg0 + 0x258) - *(f32 *)(arg0 + 0x248));
                v[4] = d * *(f32 *)(p + 0x20) + *(f32 *)(arg0 + 0x2DC);
                t = *(s32 *)(r31 + 0x28);
                if (fn_8036EF40(t, fn_8035EB38(*(void **)(r31 + 0x24)), v, v[4]) == 0) {
                    b29 = 1;
                }
            }
        }
    }
    if (lbl_80573674 == fn_801BC04C(arg0)) {
        return;
    }
    t = *(u32 *)(arg0 + 0xB0) | 0x800;
    *(u32 *)(arg0 + 0xB0) = t;
    if (t & 6) {
        return;
    }
    if ((*(u32 *)(arg0 + 0xAC) & 1) && !(*(u32 *)(arg0 + 0x54) & 0x800) && !(t & 0x4000)) {
        return;
    }
    if (b30 == 0) {
        *(u32 *)(arg0 + 0xB0) |= 0x400;
    }
    if (Actor_IsOne(arg0)) {
        return;
    }
    if (*(volatile u32 *)(arg0 + 0xB0) & 0x20) {
        return;
    }
    if (!(*(u32 *)(*(u8 **)((u8 *)lbl_8056FFBC + 0x60) + 4) & 0x20000000)) {
        *(u32 *)(arg0 + 0xB0) |= 0x40;
        return;
    }
    if (b29 == 0) {
        *(u32 *)(arg0 + 0xB0) |= 0x1000;
    }
}

void fn_801B1968(void *arg0) {
f32 fn_801BC04C();


M2C_UNK fn_80363004(s32);
M2C_UNK fn_80363074(s32);
M2C_UNK fn_8035E06C(s32,s32,s32);
M2C_UNK fn_8001A974(s32);

extern const f32 lbl_80573674,lbl_80573678;
extern s32 lbl_805709A0,lbl_8056F518,lbl_8056FF78;
struct V4 color;
f32 w,z,y,x;
void *src=M2C_FIELD(arg0,void **,0x238);
s32 mgr;
void *state;
w=M2C_FIELD(arg0,f32 *,0x1A4)*(M2C_FIELD(src,f32 *,0x398)*M2C_FIELD(arg0,f32 *,0x194));
z=M2C_FIELD(arg0,f32 *,0x1A0)*(M2C_FIELD(src,f32 *,0x394)*M2C_FIELD(arg0,f32 *,0x190));
y=M2C_FIELD(arg0,f32 *,0x19C)*(M2C_FIELD(src,f32 *,0x390)*M2C_FIELD(arg0,f32 *,0x18C));
x=M2C_FIELD(arg0,f32 *,0x198)*(M2C_FIELD(src,f32 *,0x38C)*M2C_FIELD(arg0,f32 *,0x188));
color.w=w; color.y=y; color.z=z; color.x=x;
if(lbl_80573674!=color.w) {
mgr=lbl_805709A0;
fn_801CDF04(mgr,fn_801BC04C(arg0));
fn_80363004(mgr);
if(lbl_80573678!=color.w) {
fn_80362BB0(mgr);
fn_8035E06C(M2C_FIELD(mgr,s32 *,0x120),-1,8);
fn_80362BB0(mgr);
state=M2C_FIELD(mgr,void **,0x120);
M2C_FIELD(state,u8 *,0x45)=0;
M2C_FIELD(state,u8 *,0x44)=0;
M2C_FIELD(state,u8 *,0x46)=0;
}
fn_80362BB0(mgr);
fn_8035E06C(M2C_FIELD(mgr,s32 *,0x120),-1,1);
fn_80362BB0(mgr);
state=M2C_FIELD(mgr,void **,0x120);
M2C_FIELD(state,f32 *,0)=color.x;
M2C_FIELD(state,f32 *,4)=color.y;
M2C_FIELD(state,f32 *,8)=color.z;
M2C_FIELD(state,f32 *,12)=color.w;
if(M2C_FIELD(arg0,u32 *,0xB0)&0x10) {
fn_80362BB0(mgr);
fn_8035E06C(M2C_FIELD(mgr,s32 *,0x120),-1,0x10);
}
if(M2C_FIELD(arg0,u32 *,0xB0)&0x2000) {
if(lbl_8056F518) {
fn_8019B254();
if(lbl_8056FF78) {lbl_8056F518=0;fn_8001A974(lbl_8056FF78);}
}
} else if(lbl_8056F518!=1) {fn_8019B254();fn_8019B310();}
Actor_v20(arg0);
Actor_v19(arg0);
fn_80363074(mgr);
}
}

void fn_801B27DC(void *arg0, s32 arg1) {
    M2C_UNK fn_8036AEF4(void *, s32);
    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_8036B3BC(void *);
    extern const f32 lbl_80573674;
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x1A8);
    if (M2C_FIELD(temp_r5, u32 *, 0x48) != (u32) arg1) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xB0);
        M2C_FIELD(arg0, s32 *, 0x1E8) = temp_r4;
        M2C_FIELD(arg0, s32 *, 0xB0) = temp_r4 & 0xFFFF;
        if (lbl_80573674 != M2C_FIELD(arg0, f32 *, 0x1D8)) {
            fn_8036B3BC(temp_r5);
            M2C_FIELD(arg0, f32 *, 0x1D8) = lbl_80573674;
        }
        if (M2C_FIELD(arg0, s32 *, 0x1E0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x1E0) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1A8), s32 *, 0x48);
        }
        fn_8036AEF4(M2C_FIELD(arg0, void **, 0x1A8), arg1);
        fn_8036AF3C(M2C_FIELD(arg0, s32 *, 0x1A8), lbl_80573674);
        M2C_FIELD(arg0, f32 *, 0x1C8) = lbl_80573674;
        M2C_FIELD(arg0, f32 *, 0x1D0) = lbl_80573674;
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
    }
}

void fn_801B28A4(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x1E0);
    if (temp_r4 != 0) {
        stopMotion(arg0, temp_r4);
    }
}

void fn_801B2934(void *arg0, void *arg1) {
 M2C_UNK fn_8035E06C(s32,s32,s32);
 M2C_UNK fn_8036AFA8(void *,s32,s32,s32);
 extern s32 lbl_805709A0;
 extern void *lbl_8056FFBC;
 extern const f32 lbl_80573674,lbl_80573678;
 s32 vi=lbl_805709A0;
 s32 entry;
 u32 id;
 void *p;
 s32 *table;
 f32 speed;
 if(M2C_FIELD(arg1,s32*,0xC8)==5) {
 fn_80362BB0(vi);
 fn_8035E06C(M2C_FIELD(vi,s32*,0x120),-1,0x800000);
 return;
 }
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0x238),s32*,0x39C)==0) {
 clear:
 M2C_FIELD(arg1,s32*,0xC8)=0; return;
 }
 if(M2C_FIELD(fn_801C116C(arg0),s32*,0x13C)<0) goto clear;
 if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0x30)!=0) {
 fn_80362BB0(vi);
 fn_8035E06C(M2C_FIELD(vi,s32*,0x120),-1,0x800000);
 entry=M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0x30);
 if(!entry) goto clear;
 goto type1;
 }
 id=M2C_FIELD(fn_801C116C(arg0),u32*,0x13C);
 p=M2C_FIELD(lbl_8056FFBC,void**,0x54);
 if(p) {
 table=M2C_FIELD(p,s32**,0x48);
 if(!table || id>=M2C_FIELD(p,u32*,0x44)) entry=0;
 else entry=table[id];
 } else entry=0;
 if(!entry) goto clear;
 switch(M2C_FIELD(M2C_FIELD(arg0,void**,0x238),s32*,0x39C)) {
 case 1: type1:
 M2C_FIELD(arg1,s32*,0xC8)=2;
 fn_8036AFA8(arg1,M2C_FIELD(M2C_FIELD(arg0,void**,0x238),s32*,0x3A0),entry,0);
 break;
 case 2: M2C_FIELD(arg1,s32*,0xC8)=3;
 p=M2C_FIELD(arg0,void**,0x238);
 speed=M2C_FIELD(p,f32*,0x3A4);
 fn_8036AFA8(arg1,M2C_FIELD(p,s32*,0x3A0),entry,0);
 M2C_FIELD(arg1,f32*,0x9C)=speed;
 M2C_FIELD(arg1,f32*,0xA0)=lbl_80573674;
 M2C_FIELD(arg1,f32*,0xAC)=lbl_80573674;
 M2C_FIELD(arg1,f32*,0xB0)=lbl_80573674;
 M2C_FIELD(arg1,f32*,0xB4)=lbl_80573678;
 M2C_FIELD(arg1,f32*,0xB8)=lbl_80573678;
 break;
 case 3: M2C_FIELD(arg1,s32*,0xC8)=7;
 p=M2C_FIELD(arg0,void**,0x238);
 speed=M2C_FIELD(p,f32*,0x3A4);
 fn_8036AFA8(arg1,M2C_FIELD(p,s32*,0x3A0),entry,0);
 M2C_FIELD(arg1,f32*,0x9C)=speed;
 M2C_FIELD(arg1,f32*,0xA0)=lbl_80573674;
 M2C_FIELD(arg1,f32*,0xAC)=lbl_80573674;
 M2C_FIELD(arg1,f32*,0xB0)=lbl_80573674;
 M2C_FIELD(arg1,f32*,0xB4)=lbl_80573678;
 M2C_FIELD(arg1,f32*,0xB8)=lbl_80573678;
 break;
 }
}

#pragma global_optimizer off
void fn_801B2B30(void *arg0) {
void *fn_800AA4B4(void *, s32, s32);
void fn_801B2934(void *, void *);
M2C_UNK fn_8036298C(s32, void *);
void *fn_8036B098(void *, s32);
void fn_8036B730(void *);
extern s32 lbl_805709A0;
s32 offset; u32 i; u8 *entry; s32 flag;
fn_801B2934(arg0,M2C_FIELD(arg0,void **,0x1A8));
fn_8036298C(lbl_805709A0,(u8*)arg0+0x150);
fn_8036B730(M2C_FIELD(arg0,void **,0x1A8));
for(i=0,offset=0;i<M2C_FIELD(arg0,u32 *,0x1B0);offset+=12,i++) {
entry=M2C_FIELD(arg0,u8 **,0x1AC)+offset;
fn_801B2934(arg0,M2C_FIELD(entry,void **,0));
flag=M2C_FIELD(entry,s32 *,8);
if(flag!=0 && M2C_FIELD(arg0,void **,0x3EC)!=0 && M2C_FIELD(entry,s32 *,4)>=0)
fn_8036298C(lbl_805709A0,fn_800AA4B4(M2C_FIELD(arg0,void **,0x3EC),M2C_FIELD(entry,s32 *,4),0));
else if(flag==0 && M2C_FIELD(entry,s32 *,4)>=0)
fn_8036298C(lbl_805709A0,fn_8036B098(M2C_FIELD(arg0,void **,0x1A8),M2C_FIELD(entry,s32 *,4)));
else fn_8036298C(lbl_805709A0,(u8*)arg0+0x150);
fn_8036B730(M2C_FIELD(entry,void **,0));
}
}
#pragma global_optimizer reset
s32 fn_801B2C3C(void *arg0, s32 arg1, s32 arg2) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8000D810(void *);
    void *temp_r3;
    void *prev;
    void *e;

    prev = NULL;
    for (e = M2C_FIELD(arg0, void **, 0x180); e != NULL; e = M2C_FIELD(e, void **, 0)) {
        if (M2C_FIELD(e, s32 *, 4) == arg1) {
            if (arg1 == arg2) {
                if (prev != NULL) {
                    M2C_FIELD(prev, void **, 0) = M2C_FIELD(e, void **, 0);
                } else {
                    M2C_FIELD(arg0, void **, 0x180) = M2C_FIELD(e, void **, 0);
                }
                fn_8000D810(e);
            } else {
                M2C_FIELD(e, s32 *, 8) = arg2;
            }
            return 1;
        }
        prev = e;
    }
    temp_r3 = fn_8000D760(0xC);
    if (temp_r3 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r3, void **, 0) = M2C_FIELD(arg0, void **, 0x180);
    M2C_FIELD(temp_r3, s32 *, 4) = arg1;
    M2C_FIELD(temp_r3, s32 *, 8) = arg2;
    M2C_FIELD(arg0, void **, 0x180) = temp_r3;
    return 1;
}

s32 fn_801B2D10(void *arg0, s32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x180);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 4) == arg1) {
            return M2C_FIELD(p, s32 *, 8);
        }
        p = M2C_FIELD(p, void **, 0);
    }
    return arg1;
}

void fn_801B2D40(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    void *next;
    void *e;

    e = M2C_FIELD(arg0, void **, 0x180);
    while (e != NULL) {
        next = *(void **) e;
        fn_8000D810(e);
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x180) = NULL;
}

s32 fn_801B2D98(void *arg0, u32 arg1, s32 arg2) {
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8036BD48(s32, u32, s32);
    void *p;

    if (M2C_FIELD(arg0, s32 *, 0x1A8) == 0) {
        return 0;
    }
    p = M2C_FIELD(arg0, void **, 0x1EC);
    while (p != NULL) {
        if (M2C_FIELD(p, u32 *, 4) == arg1) {
            break;
        }
        p = M2C_FIELD(p, void **, 0);
    }
    if (p == NULL) {
        p = fn_8037CF7C(0xC, 0);
        if (p == NULL) {
            goto fail;
        }
        M2C_FIELD(p, void **, 0) = M2C_FIELD(arg0, void **, 0x1EC);
        M2C_FIELD(arg0, void **, 0x1EC) = p;
    }
    M2C_FIELD(p, u32 *, 4) = arg1;
    M2C_FIELD(p, s32 *, 8) = arg2;
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), arg1, arg2);
    return 1;
fail:
    return 0;
}

void fn_801B2E58(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    void *next;
    void *p;

    p = M2C_FIELD(arg0, void **, 0x1EC);
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0);
        fn_8037D0E8(p, 0);
        p = next;
    }
    M2C_FIELD(arg0, void **, 0x1EC) = NULL;
}

EmbeddedAt14 *fn_801B2EB4(EmbeddedAt14 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8019A248(s32, s32);
          M2C_UNK fn_8001A024(void *, f32);
    M2C_UNK fn_8039E28C(s32);
    void fn_8001AC78(void *, s32, s32, s32, s32, s32);
    extern u8 lbl_80406AA8[];
    extern const f32 lbl_80573690;
    extern const f32 lbl_80573694;
    extern const f32 lbl_80573698;
    s32 base;

    base = (s32) arg1;
    if (arg1 != NULL) {
        base = (s32) arg1 + 0x34;
    }
    fn_8019A248((s32) arg0, base);
    fn_8001A024(&arg0->sub, lbl_80573690);
    M2C_FIELD(arg0, void **, 0) = lbl_80406AA8;
    M2C_FIELD(arg0, void **, 0x18) = lbl_80406AA8 + 0x14;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xEC) = arg4;
    M2C_FIELD(arg0, s32 *, 0xF0) = M2C_FIELD(arg1, s32 *, 0x90);
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, f32 *, 0xF8) = lbl_80573694;
    M2C_FIELD(arg0, f32 *, 0xFC) = lbl_80573694;
    M2C_FIELD(arg0, f32 *, 0x100) = lbl_80573698;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 1;
    M2C_FIELD(arg0, s32 *, 0x110) = 0x1B58;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    fn_8039E28C((s32) arg0 + 0x114);
    fn_8001AC78(&arg0->sub, arg2, arg3, 0, 0, 0);
    return arg0;
}

#pragma push
#pragma auto_inline off
void *fn_801B2FA4(void *arg0, s32 arg1) {
    M2C_UNK fn_8000FB90(M2C_UNK);
    u32 fn_8000FCE0(void);
    M2C_UNK fn_8001A104(void *, s32);
    M2C_UNK fn_8001BB1C(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern u8 lbl_80406AA8[];
    u32 level;

    if (arg0 != NULL) {
        level = M2C_FIELD(arg0, u32 *, 0x10C);
        M2C_FIELD(arg0, void **, 0) = lbl_80406AA8;
        M2C_FIELD(arg0, void **, 0x18) = lbl_80406AA8 + 0x14;
        if (level != fn_8000FCE0()) {
            fn_8000FB90(level);
        }
        fn_8001A104((u8 *) arg0 + 0x14, 0);
        fn_8019A2F0(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}
#pragma pop

void fn_801B3040(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x144) = 1;
    M2C_FIELD(arg0, s32 *, 0x148) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14C) = arg2;
}

void fn_801B3054(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x144) = 3;
    M2C_FIELD(arg0, s32 *, 0x148) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14C) = arg2;
}

void fn_801B3068(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x144) = 4;
    M2C_FIELD(arg0, s32 *, 0x148) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14C) = -1;
}

#pragma global_optimizer off
void fn_801B3080(void *arg0, f32 delta) {
M2C_UNK fn_8000FB90(s32);u32 fn_8000FCE0(void);
void *fn_800AA4B4(void*,s32,s32);
void fn_8036B194(void*,void*,void*,s32);
void fn_801B3670(void*);
M2C_UNK fn_8001A7F8(void*,f32);
M2C_UNK fn_801C8D28(void*);
extern const f32 lbl_80573694;
extern s32 lbl_805709A0;
f32 mat[12];
u32 id;
void *p,*dest,*source;
u32 current;
void *mgr;
u32 flags;
s32 mode,done;
f32 limit;
flags=M2C_FIELD(arg0,u32*,0x14);
if(flags&0x40000000)return;
if(M2C_FIELD(arg0,u32*,0xE8)&8)return;
limit=M2C_FIELD(arg0,f32*,0x100);done=0;
if(limit>lbl_80573694 && M2C_FIELD(arg0,f32*,0xF8)>=limit)done=1;
if(done)return;
if(!(flags&0x20000000)){
if(M2C_FIELD(arg0,f32*,0xF8)<M2C_FIELD(arg0,f32*,0xFC))return;
M2C_FIELD(arg0,u32*,0x14)|=0x20000000;
}
id=M2C_FIELD(arg0,u32*,0x10C);
if(id!=fn_8000FCE0())fn_8000FB90(id);
mgr=(void*)lbl_805709A0;current=M2C_FIELD(arg0,u32*,0x110);
if(current!=M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)){
fn_80362BB0((s32)mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=(u64)current&0xFFFFULL;
}
mode=M2C_FIELD(arg0,s32*,0x144);
if(mode==0)goto mode0;
if(mode==1)goto mode1;
if(mode==2)goto mode2;
if(mode==3)goto mode3;
if(mode==4)goto mode4;
goto update;
mode0:
if(M2C_FIELD(arg0,u32*,0xE8)&2)fn_8039E270((u8*)arg0+0x24,(s32)arg0+0x114);
goto update;
mode1:
p=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,u32*,0x148));
if(!p)goto failed;
if(M2C_FIELD(arg0,s32*,0x14C)<0 || !M2C_FIELD(p,void**,0x1A8)){
fn_801C8D28(p);dest=(u8*)arg0+0x24;fn_8039E270(dest,(s32)p+0x150);
}else{fn_801C8D28(p);dest=(u8*)arg0+0x24;fn_8036B194(M2C_FIELD(p,void**,0x1A8),dest,(u8*)p+0x150,M2C_FIELD(arg0,s32*,0x14C));}
if(M2C_FIELD(arg0,u32*,0xE8)&2)fn_8039E2A8((s32)dest,(s32)dest,(u8*)arg0+0x114);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)arg0+0x14,M2C_FIELD(p,void**,0x1A8));
goto update;
mode2:
p=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,u32*,0x148));
if(!p)goto failed;
source=M2C_FIELD(p,void**,0x3EC);if(!source)goto failed;
source=fn_800AA4B4(source,M2C_FIELD(arg0,s32*,0x14C),0);if(!source)goto failed;
if(M2C_FIELD(arg0,u32*,0xE8)&2)fn_8039E2A8((s32)arg0+0x24,(s32)source,(u8*)arg0+0x114);
else fn_8039E270((u8*)arg0+0x24,(s32)source);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)arg0+0x14,M2C_FIELD(p,void**,0x1A8));
goto update;
mode3:
source=M2C_FIELD(arg0,void**,0x148);if(!source)goto failed;
if(M2C_FIELD(arg0,s32*,0x14C)<0)fn_8039E270((u8*)arg0+0x24,(s32)arg0+0x114);
else fn_8036B194(source,(u8*)arg0+0x24,(u8*)arg0+0x114,M2C_FIELD(arg0,s32*,0x14C));
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)arg0+0x14,M2C_FIELD(arg0,void**,0x148));
goto update;
mode4:
p=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,M2C_FIELD(arg0,u32*,0x148));if(!p)goto failed;
fn_8039E28C((s32)mat);fn_801C8D28(p);fn_8039E338(mat,mat,(u8*)p+0x29C);
dest=(u8*)arg0+0x24;fn_8039E270(dest,(s32)mat);
if(M2C_FIELD(arg0,u32*,0xE8)&2)fn_8039E2A8((s32)dest,(s32)dest,(u8*)arg0+0x114);
((M2C_UNK(*)(void*,void*))fn_8001AEA4)((u8*)arg0+0x14,M2C_FIELD(p,void**,0x1A8));
update:fn_801B3670(arg0);fn_8001A7F8((u8*)arg0+0x14,delta);return;
failed:M2C_FIELD(arg0,u32*,0x14)|=0x40000000;
}
#pragma global_optimizer reset

#pragma global_optimizer off
void fn_801B33BC(void *arg0, f32 farg0) {
M2C_UNK fn_8000FB90(s32);
u32 fn_8000FCE0(void);
M2C_UNK fn_8001A974(s32);
void fn_801B3670(void *);
M2C_UNK fn_80362950(s32);
M2C_UNK fn_80362968(s32);
M2C_UNK fn_80362980(s32);
M2C_UNK fn_8039E28C(s32);
extern s32 lbl_805709A0;
extern const f32 lbl_80573690, lbl_80573694;
u32 id;
void *mgr, *mgr2;
u32 flags, current;
void *mgr3;
f32 limit, old;
s32 done;
flags=M2C_FIELD(arg0,u32 *,0x14);
if (!(flags&0x40000000)) {
if(flags&0x20000000) goto active;
return;
active:
limit=M2C_FIELD(arg0,f32 *,0x100);
done=0;
if (limit>lbl_80573694 && M2C_FIELD(arg0,f32 *,0xF8)>=limit) done=1;
if (!done && !((flags=M2C_FIELD(arg0,u32 *,0xE8))&8)) {
switch(flags&0x10) { case 0: break; default: return; }
id=M2C_FIELD(arg0,u32 *,0x10C);
if(id!=fn_8000FCE0()) fn_8000FB90(id);
mgr=(void *)lbl_805709A0;
current=M2C_FIELD(arg0,u32 *,0x110);
if(current!=M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)) {
fn_80362BB0((s32)mgr);
M2C_FIELD(M2C_FIELD(mgr,void **,0x120),u16 *,0x42)=(u64)current&0xFFFFULL;
}
mgr2=(void *)lbl_805709A0;
old=M2C_FIELD(M2C_FIELD(mgr2,void **,0x120),f32 *,0x3C);
if((M2C_FIELD(arg0,u32 *,0xE8)&0x40) && lbl_80573690!=old) {
fn_80362BB0((s32)mgr2);
M2C_FIELD(M2C_FIELD(mgr2,void **,0x120),f32 *,0x3C)=lbl_80573690;
} else if(farg0!=old) {
mgr3=(void *)lbl_805709A0;
fn_80362BB0((s32)mgr3);
M2C_FIELD(M2C_FIELD(mgr3,void **,0x120),f32 *,0x3C)=farg0;
}
old=M2C_FIELD(M2C_FIELD(lbl_805709A0,void **,0x120),f32 *,0x3C);
if(lbl_80573694!=old) {
fn_80362950(lbl_805709A0);
fn_8039E28C(fn_80362980(lbl_805709A0));
fn_801B3670(arg0);
fn_8001A974((s32)arg0+0x14);
fn_80362968(lbl_805709A0);
}
}
}
}
#pragma global_optimizer reset
void fn_801B354C(void *arg0) {
    extern void *lbl_8056FFC8;
    M2C_UNK fn_8001AAF0(s32);
    void fn_801B3670(void *);
    f32 temp_f1;
    f32 temp_f2;
    f32 var_f1;
    s32 temp_r4;
    s32 var_r0;

    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = 0.0f;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0xF8) + var_f1;
    M2C_FIELD(arg0, f32 *, 0xF8) = temp_f2;
    if (temp_r4 & 0x40000000) {
        return;
    }
    if ((temp_r4 & 0x20000000) == 0) {
        goto end;
    }
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x100);
    var_r0 = 0;
    if (temp_f1 > 0.0f && temp_f2 >= temp_f1) {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xE8) & 8) {
        return;
    }
    fn_801B3670(arg0);
    fn_8001AAF0((s32) arg0 + 0x14);
end:
    return;
}

void fn_801B3608(void *arg0, s32 arg1) {
    void fn_8001FFA0(s32, s32, s32, s32, s32, s32);

    if (arg1 != 0) {
        fn_8001FFA0(M2C_FIELD(arg0, s32 *, 0xE4), arg1, 0x48544558, 0, 0, 0);
    }
}

void fn_801B3630(void *arg0, s32 arg1) {
    void fn_8001B53C(void *, void *);
    void fn_801B3644(s32, s32, s32);

    M2C_FIELD(arg0, s32 *, 0x108) = arg1;
    fn_8001B53C((u8 *) arg0 + 0x14, fn_801B3644);
}

void fn_801B3644(s32 arg0, s32 arg1, s32 arg2) {
    extern void *lbl_8056FFF8;
    extern s32 lbl_8056FFFC;

    if (lbl_8056FFFC != 0) {
        ((void (*)(void *, s32, s32, s32)) lbl_8056FFFC)(lbl_8056FFF8, arg0, arg1, arg2);
    }
}

void fn_801B3670(void *arg0) {
    extern void *lbl_8056FFF8;
    extern s32 lbl_8056FFFC;
    lbl_8056FFF8 = arg0;
    lbl_8056FFFC = M2C_FIELD(arg0, s32 *, 0x108);
}

void fn_801B3680(void *arg0, s32 arg1) {
    void *fn_801B2FA4(void *, s32);
    fn_801B2FA4((u8 *) arg0 - 0x14, arg1);
}

s32 fn_801B3688(const void *arg0, s32 arg1) {
    s32 fn_8001B544(void *);
    void *var_r31;

    var_r31 = *(void *const *) ((const u8 *) arg0 + 0x3E0);
    while (var_r31 != NULL) {
        if (arg1 == M2C_FIELD(var_r31, s32 *, 0xEC) && !(M2C_FIELD(var_r31, s32 *, 0xE8) & 0x80) && fn_8001B544((u8 *) var_r31 + 0x14) == 0) {
            return 0;
        }
        var_r31 = M2C_FIELD(var_r31, void **, 0xF4);
    }
    return 1;
}

void *fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    void *fn_801B3780(void *, s32, s32, s32, s32);
    f32 fn_80381588(u32);
    s32 temp_r8;
    u32 temp_r31;
    void *temp_r3;

    temp_r8 = M2C_FIELD(arg1, s32 *, 0);
    temp_r31 = M2C_FIELD(arg1, u32 *, 4);
    if (temp_r8 == 0) {
        return NULL;
    }
    temp_r3 = fn_801B3780(arg0, temp_r8, (s8) M2C_FIELD(arg1, u8 *, 9), arg2, arg3);
    if (temp_r3 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_r3, f32 *, 0xFC) = fn_80381588(temp_r31 >> 16);
    return temp_r3;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma global_optimizer on
extern "C" void *fn_801B3780(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
#pragma dont_inline on
s32 fn_8001BB14(s32);
extern void *lbl_8056FFBC;
void *p=(void*)fn_8001BB14(0x150);
void *prev,*cur;
u32 index;
void *table;
s32 *data;
s32 value;
if(p) p=fn_801B2EB4((EmbeddedAt14*)p,arg0,arg1,arg2,arg3);
if(p) {
M2C_FIELD(p,s32*,0x104)=arg4;
prev=0;
cur=M2C_FIELD(arg0,void**,0x3E0);
while(cur && arg4<=M2C_FIELD(cur,s32*,0x104)) {
prev=cur; cur=M2C_FIELD(cur,void**,0xF4);
}
if(!prev) M2C_FIELD(arg0,void**,0x3E0)=p;
else M2C_FIELD(prev,void**,0xF4)=p;
M2C_FIELD(p,void**,0xF4)=cur;
index=M2C_FIELD(fn_801C116C(arg0),u32*,0x13C);
table=M2C_FIELD(lbl_8056FFBC,void**,0x54);
if(table) {
data=M2C_FIELD(table,s32**,0x48);
if(!data || index>=M2C_FIELD(table,u32*,0x44)) value=0;
else value=data[index];
} else value=0;
fn_801B3608(p,value);
return p;
}
if(p) delete (ListObj*)p;
return 0;
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void *fn_801B38B0(void *arg0, void *arg1, s32 arg2, void *arg3) {
void *fn_801B3780(void *,s32,s32,s32,s32);
f32 fn_80381588(u32);
s32 id; u32 flags; void *obj; void *parent;
id=M2C_FIELD(arg1,s32 *,0); flags=M2C_FIELD(arg1,u32 *,4);
if(!id) return NULL;
obj=fn_801B3780(arg0,id,(s8)M2C_FIELD(arg1,u8 *,9),arg2,0);
if(!obj) return NULL;
M2C_FIELD(obj,f32 *,0xFC)=fn_80381588(flags>>16);
M2C_FIELD(obj,s32 *,0x104)=(u8)(flags>>8);
if(arg3 && !(flags&4)) {
parent=M2C_FIELD(arg3,void **,0x46C);
if(parent) fn_801B3040(obj,M2C_FIELD(parent,s32 *,0x90),-1);
else fn_801B3040(obj,M2C_FIELD(arg3,s32 *,0x90),-1);
}
if(flags&2) M2C_FIELD(obj,u32 *,0xE8)|=1;
if(flags&8) M2C_FIELD(obj,u32 *,0xE8)|=0x80;
if(flags&16) M2C_FIELD(obj,u32 *,0xE8)|=0x20;
return obj;
}

#pragma use_lmw_stmw on
#pragma cplusplus on
extern "C" u32 fn_8000FCE0(void);
extern "C" M2C_UNK fn_8000FB90(M2C_UNK);
extern "C" void fn_801B39C0(void *arg0, s32 arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = M2C_FIELD(arg0, void **, 0x3E0);
    prev = NULL;
    while (e != NULL) {
        if ((M2C_FIELD(e, s32 *, 0xE8) & 1) || (arg1 >= 0 && arg1 != M2C_FIELD(e, s32 *, 0xEC))) {
            prev = e;
            e = M2C_FIELD(e, void **, 0xF4);
        } else {
            next = M2C_FIELD(e, void **, 0xF4);
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xF4) = next;
            } else {
                M2C_FIELD(arg0, void **, 0x3E0) = next;
            }
            delete (ListObj *) e;
            e = next;
        }
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

extern "C" void fn_801B3A84(void *arg0, s32 arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = M2C_FIELD(arg0, void **, 0x3E0);
    prev = NULL;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0xF4);
        if (arg1 == M2C_FIELD(e, s32 *, 0xEC)) {
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xF4) = next;
            } else {
                M2C_FIELD(arg0, void **, 0x3E0) = next;
            }
            delete (ListObj *) e;
        } else {
            prev = e;
        }
        e = next;
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

#pragma use_lmw_stmw on
extern "C" void fn_801B3B30(void *arg0, void *arg1) {
    void *next;
    u32 level;
    void *prev;
    void *e;

    level = fn_8000FCE0();
    e = M2C_FIELD(arg0, void **, 0x3E0);
    prev = NULL;
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0xF4);
        if (M2C_FIELD(e, void **, 0xE4) == arg1) {
            if (prev != NULL) {
                M2C_FIELD(prev, void **, 0xF4) = next;
            } else {
                M2C_FIELD(arg0, void **, 0x3E0) = next;
            }
            delete (ListObj *) e;
        } else {
            prev = e;
        }
        e = next;
    }
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}
#pragma use_lmw_stmw reset

extern "C" void fn_801B3BDC(void *arg0) {
    void *next;
    u32 level;
    void *e;

    level = fn_8000FCE0();
    e = M2C_FIELD(arg0, void **, 0x3E0);
    while (e != NULL) {
        next = M2C_FIELD(e, void **, 0xF4);
        delete (ListObj *) e;
        e = next;
    }
    M2C_FIELD(arg0, void **, 0x3E0) = NULL;
    if (level != fn_8000FCE0()) {
        fn_8000FB90(level);
    }
}

#pragma cplusplus on
extern "C" void fn_801B3080(void *,f32);
extern "C" s32 fn_8001B544(void *);
#pragma cplusplus on
extern "C" void fn_801B3C70(void *arg0,s32 arg1) {
extern s32 lbl_805709A0;
extern void *lbl_8056FFC8;
extern const f32 lbl_805736A0;
u32 state; u32 level; void *next; void *e; void *prev; void *owner; s32 id; s32 mgr; f32 zero;
owner=arg0; id=arg1;
e=M2C_FIELD(owner,void**,0x3E0); prev=NULL;
level=fn_8000FCE0();
zero=lbl_805736A0;
state=M2C_FIELD(M2C_FIELD(lbl_805709A0,void**,0x120),u16*,0x42);
while(e) {
if(id==M2C_FIELD(e,s32*,0x104)) {
if(!(M2C_FIELD(e,u32*,0xE8)&0x20) && fn_8001B544((u8*)e+0x14)) goto remove;
{
s32 expired=0;
f32 limit=M2C_FIELD(e,f32*,0x100);
if(limit>zero && M2C_FIELD(e,f32*,0xF8)>=limit) expired=1;
if(expired) goto remove;
}
{ f32 delta = (M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? lbl_805736A0:M2C_FIELD(lbl_8056FFC8,f32*,0x50); fn_801B3080(e,delta); }
}
prev=e; e=M2C_FIELD(e,void**,0xF4); continue;
remove:
next=M2C_FIELD(e,void**,0xF4);
if(prev) M2C_FIELD(prev,void**,0xF4)=next; else M2C_FIELD(owner,void**,0x3E0)=next;
delete (ListObj*)e;
e=next;
}
if(level!=fn_8000FCE0()) fn_8000FB90(level);
mgr=lbl_805709A0;
if(state!=M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)) {
fn_80362BB0(mgr);
M2C_FIELD(M2C_FIELD(mgr,void**,0x120),u16*,0x42)=(u64)state&0xFFFF;
}
}
M2C_UNK fn_801B3DF0(void *arg0) {
#pragma dont_inline on
#pragma push
#pragma global_optimizer off
u32 fn_8000FCE0(void);
M2C_UNK fn_8000FB90(s32);
void fn_801B33BC(void *,f32);
M2C_UNK fn_80362BB0(s32);
extern s32 lbl_805709A0;
u32 saved[4];
f32 values[4];
u32 old;
s32 i;
void *p=M2C_FIELD(arg0,void **,0x3e0);
void *ctx,*state;
f32 value;
old=fn_8000FCE0();
for(i=0;i<4;i++) {
fn_8000FB90(i);
state=M2C_FIELD(lbl_805709A0,void **,0x120);
saved[i]=M2C_FIELD(state,u16 *,0x42);
values[i]=M2C_FIELD(state,f32 *,0x3c);
}
while(p) {
fn_801B33BC(p,values[M2C_FIELD(p,s32 *,0x10c)]);
p=M2C_FIELD(p,void **,0xf4);
}
for(i=0;i<4;i++) {
fn_8000FB90(i);
ctx=(void*)lbl_805709A0;
if(saved[i]!=M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42)) {
fn_80362BB0((s32)ctx);
M2C_FIELD(M2C_FIELD(ctx,void **,0x120),u16 *,0x42)=saved[i]&0xffff;
}
ctx=(void*)lbl_805709A0;
value=values[i];
if(value!=M2C_FIELD(M2C_FIELD(ctx,void **,0x120),f32 *,0x3c)) {
fn_80362BB0((s32)ctx);
M2C_FIELD(M2C_FIELD(ctx,void **,0x120),f32 *,0x3c)=value;
}
}
if(old!=fn_8000FCE0()) fn_8000FB90(old);
#pragma pop
}
#pragma cplusplus reset
extern "C" void fn_801B3F3C(void *arg0) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        fn_801B354C(p);
    }
}
#pragma cplusplus on
extern "C" void fn_801B3F7C(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8039E270((u8 *) p + 0x114, arg2);
            M2C_FIELD(p, s32 *, 0xE8) |= 2;
        }
    }
}
#pragma cplusplus reset
extern "C" M2C_UNK fn_801B3FF8(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((ChildVt *) ((u8 *) p + 0x14))->s1(arg2);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801B4074(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((ChildVt *) ((u8 *) p + 0x14))->s3(arg2, arg3);
        }
    }
}

extern "C" void fn_801B4100(void *arg0, s32 arg1, s32 arg2) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            ((ChildVt *) ((u8 *) p + 0x14))->s6(arg2);
        }
    }
}

#pragma cplusplus reset

#pragma cplusplus reset
#pragma use_lmw_stmw reset

void fn_801B417C(void *arg0, s32 arg1) {
    M2C_UNK fn_8001AE30(void *);
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8001AE30((u8 *) p + 0x14);
        }
    }
}

void fn_801B41DC(void *arg0, s32 arg1) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(p, s32 *, 0xE8) |= 8;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_801B4214(void *arg0, s32 arg1) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(p, s32 *, 0xE8) &= ~8;
        }
    }
}
#pragma cplusplus reset

#pragma use_lmw_stmw on
void fn_801B424C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK fn_8001B6A0(void *, s32, s32, s32, s32);
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8001B6A0((u8 *) p + 0x14, arg2, arg3, arg4, arg5);
        }
    }
}

#pragma use_lmw_stmw on
void fn_801B42C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            fn_8001B480((u8 *) p + 0x14, arg2, arg3, arg4);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void *fn_801B4334(void *arg0, s32 arg1) {
    register void *p;

    M2C_FIELD(arg0, s32 *, 0x3E4) = arg1;
    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(arg0, void **, 0x3E8) = p;
            return p;
        }
    }
    M2C_FIELD(arg0, void **, 0x3E8) = NULL;
    return NULL;
}

void *fn_801B437C(void *arg0) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x3E8);
    if (p == NULL) {
        return NULL;
    }
    for (p = M2C_FIELD(p, void **, 0xF4); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        s32 id = M2C_FIELD(arg0, s32 *, 0x3E4);
        if (id < 0 || id == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(arg0, void **, 0x3E8) = p;
            return p;
        }
    }
    M2C_FIELD(arg0, void **, 0x3E8) = NULL;
    return NULL;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801B43D8(void *arg0, s32 arg1) {
    SubNode *p;

    for (p = M2C_FIELD(arg0, SubNode **, 0x3E0); p != NULL; p = p->next) {
        p->sub.v06(arg1);
        p->sub.v01(arg1 + 0x3E8);
    }
}
#pragma cplusplus reset

void fn_801B444C(void *arg0, s32 arg1, f32 farg0) {
    void *p;

    for (p = M2C_FIELD(arg0, void **, 0x3E0); p != NULL; p = M2C_FIELD(p, void **, 0xF4)) {
        if (arg1 < 0 || arg1 == M2C_FIELD(p, s32 *, 0xEC)) {
            M2C_FIELD(p, f32 *, 0x100) = farg0;
        }
    }
}

#pragma dont_inline on
#pragma global_optimizer off
s32 fn_801B447C(void *arg0,void *arg1,Vec4Copy *out,const Vec4Copy *pos){
s32 fn_801C113C(void*);s32 fn_801CB5FC(void*,s32,void*,s32,s32,s32);f32 fn_80377728(void*,void*);
extern void *lbl_8056FF88;extern f32 lbl_805736A8;
Vec4Copy proposed,saved;f32 w,z,y,x,radius1,radius0;u32 d,c,b,a;void *obj,*mgr,*table,*model,*other;void **list;u32 index,i;s32 result;
a=((u32*)pos)[0];b=((u32*)pos)[1];c=((u32*)pos)[2];d=((u32*)pos)[3];
((u32*)&proposed)[0]=a;((u32*)&proposed)[1]=b;((u32*)&proposed)[2]=c;((u32*)&proposed)[3]=d;
if(!fn_801CB5FC(arg0,M2C_FIELD(arg1,s32*,0x454),&proposed,0,0,0))return 0;
if(lbl_8056FF88)mgr=M2C_FIELD(lbl_8056FF88,void**,0x80);else mgr=0;
obj=(void*)fn_801866F0(mgr,M2C_FIELD(arg1,s32*,0x454));
if(obj){
saved=M2C_FIELD(arg0,Vec4Copy*,0xBC);
x=pos->x;y=pos->y;z=pos->z;w=pos->w;
M2C_FIELD(arg0,f32*,0xBC)=x;M2C_FIELD(arg0,f32*,0xC0)=y;M2C_FIELD(arg0,f32*,0xC4)=z;M2C_FIELD(arg0,f32*,0xC8)=w;
M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;M2C_FIELD(arg0,u32*,0xB0)|=0x40;
fn_801C8D28(arg0);
index=fn_801C113C(arg1);
table=M2C_FIELD(lbl_8056FFBC,void**,0x64);
index=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x240)+index*4,u32*,8);
model=M2C_FIELD(table,void**,0x38);
if(!model||index>=M2C_FIELD(table,u32*,0x3C))model=0;else model=((void**)model)[index];
result=fn_80142D94(obj,&proposed,(u8*)model+0x294,(void*)pos,0,M2C_FIELD(arg1,s32*,0x45C),lbl_805736A8);
x=saved.x;y=saved.y;z=saved.z;w=saved.w;
M2C_FIELD(arg0,f32*,0xBC)=x;M2C_FIELD(arg0,f32*,0xC0)=y;M2C_FIELD(arg0,f32*,0xC4)=z;M2C_FIELD(arg0,f32*,0xC8)=w;
M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;M2C_FIELD(arg0,u32*,0xB0)|=0x40;
fn_801C8D28(arg0);if(!result)return 0;
}
out->x=proposed.x;out->y=proposed.y;out->z=proposed.z;out->w=proposed.w;
list=(void**)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);list++,i++){
other=*list;
if(other!=arg0&&M2C_FIELD(other,u32*,0x454)==M2C_FIELD(arg0,u32*,0x454)&&
(M2C_FIELD(M2C_FIELD(other,void**,0x8C),void**,4)==other||(M2C_FIELD(other,u32*,0x54)&2))){
x=fn_80377728(out,(u8*)other+0xCC);radius1=M2C_FIELD(arg1,f32*,0x264);radius0=M2C_FIELD(arg0,f32*,0x264);if(x<=radius0+radius1)return 0;
}}
return 1;
}

s32 fn_801B46F8(void *arg0, void *arg1) {
extern const f32 lbl_805736AC,lbl_805736B0,lbl_805736B4,lbl_805736B8;
extern char lbl_803C3488[];
extern s32 lbl_8056FF68;
f32 fn_80381588(u32);
Vec4Copy trial, out, pos;
f32 jitterY,jitterZ,step,scale;
u32 old, i;
void *entry;
old=M2C_FIELD(lbl_8056FF68,u32*,8);
if(old!=M2C_FIELD(arg1,u32*,0x454))fn_8019C7D0(lbl_8056FF88,M2C_FIELD(arg1,u32*,0x454),0);
pos.x=M2C_FIELD(arg1,f32*,0xBC);pos.y=M2C_FIELD(arg1,f32*,0xC0);pos.z=M2C_FIELD(arg1,f32*,0xC4);pos.w=M2C_FIELD(arg1,f32*,0xC8);
jitterZ=pos.z+((f32(*)(f32))fn_8039E128)(lbl_805736AC)-lbl_805736B0;
jitterY=pos.y+((f32(*)(f32))fn_8039E128)(lbl_805736AC)-lbl_805736B0;
pos.x=pos.x+((f32(*)(f32))fn_8039E128)(lbl_805736AC)-lbl_805736B0;
pos.y=jitterY; pos.z=jitterZ; pos.w=lbl_805736B4;
step=M2C_FIELD(arg0,f32*,0x264)*lbl_805736B8;
for(i=1;i<6;i++){
scale=fn_80381588(i);
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.x=trial.x-step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.x=trial.x+step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.z=trial.z-step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
trial.x=pos.x;trial.y=pos.y;trial.z=pos.z;trial.w=pos.w;trial.z=trial.z+step*scale;
if(fn_801B447C(arg0,arg1,&out,&trial))goto found;
}
if(old!=M2C_FIELD(arg1,u32*,0x454))fn_8019C7D0(lbl_8056FF88,old,0);
fn_8000ED4C(lbl_803C3488);return 0;
found:
M2C_FIELD(arg0,f32*,0x474)=out.x;M2C_FIELD(arg0,f32*,0x478)=out.y;M2C_FIELD(arg0,f32*,0x47C)=out.z;M2C_FIELD(arg0,f32*,0x480)=out.w;
entry=fn_801C116C(arg1);
M2C_FIELD(arg0,u32*,0x484)=M2C_FIELD(arg1,u32*,0xEC);
M2C_FIELD(arg0,u32*,0x488)=M2C_FIELD(arg1,u32*,0xF0);
M2C_FIELD(arg0,u32*,0x48C)=M2C_FIELD(arg1,u32*,0xF4);
M2C_FIELD(arg0,u32*,0x490)=M2C_FIELD(arg1,u32*,0xF8);
((void(*)(void*,void*,void*))fn_8016A040)(entry,(u8*)arg0+0x484,&out);
if(old!=M2C_FIELD(arg1,u32*,0x454))fn_8019C7D0(lbl_8056FF88,old,0);
return 1;
}

#pragma global_optimizer reset
#pragma dont_inline on
void *fn_801B49EC(void *arg0) {
    void *fn_801CD6E4(void *);
    void fn_8037EEDC(void *, s32, s32);
    extern u32 lbl_80406AE0[];
    Pair8 *p;

    fn_801CD6E4(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406AE0;
    M2C_FIELD(arg0, s32 *, 0x7AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x7B0) = 0;
    p = (Pair8 *) ((u8 *) arg0 + 0x7B4);
    while (p < (Pair8 *) ((u8 *) arg0 + 0x7FC)) {
        p->unk0 = 0;
        p->unk4 = 0;
        p++;
    }
    fn_8037EEDC((u8 *) arg0 + 0x98, 0, 0xF0);
    fn_8037EEDC((u8 *) arg0 + 0x188, 0, 0xF0);
    return arg0;
}

void *fn_801B4B28(void *arg0, s32 arg1) {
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

s32 fn_801B4B80(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_801B4C0C(s32, void *);
    M2C_UNK fn_803AD26C(void *);
    M2C_UNK fn_803AD27C(void *, s32);
    s32 fn_803AD31C(void *, s32);
    extern char lbl_803C34B8[];
    u8 sp8[0x10];

    fn_803AD26C(sp8);
    fn_803AD27C(sp8, arg1);
    if (fn_803AD31C(sp8, arg1) != 0 && fn_801B4C0C(arg0, sp8) != 0) {
        return 1;
    }
    fn_8000ED4C(lbl_803C34B8);
    return 0;
}

#pragma global_optimizer on
void *fn_801B5E54(void *arg0, void *arg1) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8019A248(s32,s32);
void fn_8036FD1C(s32,s32);
extern u8 lbl_80406B44[];
extern f32 lbl_805736C0,lbl_805736C4,lbl_805736C8;
f32 a,b,divisor,c8,c4,c0;
void *vtable;
s32 src=(s32)arg1;
s32 p,q;
fn_800177E8(arg0,(s32)arg1);
src=(s32)arg1;
if(arg1) src=(s32)arg1+0x34;
fn_8019A248((s32)arg0+0x34,src);
vtable=lbl_80406B44;
c0=0.0f; c4=lbl_805736C4; c8=lbl_805736C8;
M2C_FIELD(arg0,void**,0x10)=vtable;
M2C_FIELD(arg0,void**,0x34)=lbl_80406B44+0x38;
M2C_FIELD(arg0,void**,0x48)=arg1;
M2C_FIELD(arg0,f32*,0x9C)=c0;
M2C_FIELD(arg0,f32*,0x94)=c4;
M2C_FIELD(arg0,f32*,0x98)=c8;
M2C_FIELD(arg0,s32*,0xA4)=1;
M2C_FIELD(arg0,s32*,0xA8)=6;
M2C_FIELD(arg0,s32*,0xAC)=1;
M2C_FIELD(arg0,s32*,0xB0)=1;
M2C_FIELD(arg0,s32*,0x7C)=0;
M2C_FIELD(arg0,s32*,0x80)=0;
p=M2C_FIELD(*M2C_FIELD(arg1,void***,0x8C),s32*,0x7C);
M2C_FIELD(arg0,s32*,0x7C)=p;
q=M2C_FIELD(*M2C_FIELD(arg1,void***,0x8C),s32*,0x84);
M2C_FIELD(arg0,s32*,0x80)=q;
if(p && q) {
fn_8036FD1C(p,0);
a=0.0f;
M2C_FIELD(arg0,f32*,0x58)=a;
if(M2C_FIELD(arg1,s16*,0x6C)<=0) { a=0.0f; } else {
divisor=fn_80381560(M2C_FIELD(arg1,s16*,0x6C));
a=fn_80381560(M2C_FIELD(arg1,s16*,0x6E))/divisor;
}
b=0.0f;
M2C_FIELD(arg0,f32*,0x50)=M2C_FIELD(arg0,f32*,0x54)=M2C_FIELD(arg0,f32*,0x4C)=a;
M2C_FIELD(arg0,f32*,0x5C)=b;
M2C_FIELD(arg0,s16*,0x60)=0;
M2C_FIELD(arg0,f32*,0x70)=b;
if(M2C_FIELD(arg1,s16*,0x72)<=0) { b=0.0f; } else {
divisor=fn_80381560(M2C_FIELD(arg1,s16*,0x72));
b=fn_80381560(M2C_FIELD(arg1,s16*,0x74))/divisor;
}
a=0.0f;
M2C_FIELD(arg0,f32*,0x68)=M2C_FIELD(arg0,f32*,0x6C)=M2C_FIELD(arg0,f32*,0x64)=b;
M2C_FIELD(arg0,f32*,0x74)=a;
M2C_FIELD(arg0,s16*,0x78)=0;
return arg0;
}
M2C_FIELD(arg0,u32*,4)|=0x40000000;
return arg0;
}

void fn_801B5FE4(void *arg0) {
extern void *lbl_8056FFC8;
extern f32 lbl_805736C0,lbl_805736CC,lbl_805736D0,lbl_805736D4;
f32 fn_8039DF18(f32);
f32 limit, rate, threshold, zero, dt, start, value, end, current, progress;
u8 *p;
s32 i;
if (!(M2C_FIELD(arg0,u32*,4)&0x40000000) && M2C_FIELD(arg0,s32*,0xAC)!=0) {
current=M2C_FIELD(arg0,f32*,0x94);
zero=lbl_805736C0;
if(current>zero) {
zero=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? zero : M2C_FIELD(lbl_8056FFC8,f32*,0x50));
M2C_FIELD(arg0,f32*,0x94)-=zero;
return;
}
rate=lbl_805736D0;
p=(u8*)arg0+0x4C;
limit=lbl_805736D4;
i=0;
threshold=lbl_805736CC;
do {
if(!(fn_8039DF18(M2C_FIELD(p,f32*,0)-M2C_FIELD(p,f32*,8))<threshold)) {
if(M2C_FIELD(p,f32*,0x10)>zero) {
dt=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? zero : M2C_FIELD(lbl_8056FFC8,f32*,0x50));
M2C_FIELD(p,f32*,0x10)-=dt;
} else {
dt=((M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void**,0x5C),u32*,0x18)&0x0ED00000)==0x0ED00000 ? zero : M2C_FIELD(lbl_8056FFC8,f32*,0x50));
value=rate*dt+M2C_FIELD(p,f32*,0xC);
M2C_FIELD(p,f32*,0xC)=value;
if(value>limit) M2C_FIELD(p,f32*,0)=M2C_FIELD(p,f32*,8);
else {
end=M2C_FIELD(p,f32*,8);
start=M2C_FIELD(p,f32*,4);
progress=M2C_FIELD(p,f32*,0xC);
M2C_FIELD(p,f32*,0)=progress*(end-start)+start;
}
}
}
i++;p+=0x18;
}while(i<2);
}
}

s32 fn_801B69D8(void *arg0) {
    s32 fn_801B6EE0();
    f32 fn_8039DF18(f32);
    extern f32 lbl_805736C0;
    extern f32 lbl_805736CC;
    u8 *p;
    s32 i;
    f32 limit;

    if (fn_801B6EE0(arg0) == 0) {
        return 1;
    }
    limit = lbl_805736CC;
    p = (u8 *) arg0 + 0x4C;
    for (i = 0; i < 2; i++) {
        if (fn_8039DF18(M2C_FIELD(p, f32 *, 0) - M2C_FIELD(p, f32 *, 8)) > limit) {
            return 0;
        }
        p += 0x18;
    }
    return M2C_FIELD(arg0, f32 *, 0x98) < lbl_805736C0;
}

s32 fn_801B6A84(void *arg0) {
    if (((s16) M2C_FIELD(arg0, s16 *, 0x60) == 0) && ((s16) M2C_FIELD(arg0, s16 *, 0x78) == 0)) {
        return 0;
    }
    return 1;
}

void fn_801B6AAC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}

void fn_801B6AB8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
}

void fn_801B6AC4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xAC) = 1;
}

void fn_801B6AD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
}

void fn_801B6ADC(void *arg0, s32 arg1, f32 farg0) {
    extern f32 lbl_805736C0;
    extern f32 lbl_805736E4;
    u8 *p;
    f32 zero;

    p = (u8 *) arg0 + (arg1 * 0x18);
    if (M2C_FIELD(p, f32 *, 0x54) != farg0) {
        M2C_FIELD(p, f32 *, 0x50) = M2C_FIELD(p, f32 *, 0x4C);
        zero = lbl_805736C0;
        M2C_FIELD(p, f32 *, 0x54) = farg0;
        M2C_FIELD(p, f32 *, 0x58) = zero;
        if (zero == M2C_FIELD(p, f32 *, 0x5C)) {
            M2C_FIELD(p, f32 *, 0x5C) = lbl_805736E4;
        }
    }
}

#pragma global_optimizer off
void fn_801B6B1C(void *arg0, s32 arg1, s32 arg2) {
 f32 divisor, ratio;
 void *p;
 s32 a,b,c;
 s32 value;
 if(arg2 != 0 || M2C_FIELD(arg0,s16 *,0x60)==0) {
 M2C_FIELD(arg0,s16 *,0x60)=arg2;
 switch(arg2) { case 100 ... 2147483647: M2C_FIELD(arg0,s32 *,0xA4)=5; break; case 10 ... 99: M2C_FIELD(arg0,s32 *,0xA4)=3; break; case 1 ... 9: M2C_FIELD(arg0,s32 *,0xA4)=1; break; case (-2147483647-1) ... -100: M2C_FIELD(arg0,s32 *,0xA4)=4; break; case -99 ... -10: M2C_FIELD(arg0,s32 *,0xA4)=2; break; default: M2C_FIELD(arg0,s32 *,0xA4)=0; break; }
 p=M2C_FIELD(lbl_8056FFBC,void **,0x68);
 if(p && arg2==0) { a=M2C_FIELD(p,s32 *,0x3F8); b=M2C_FIELD(p,s32 *,0x3FC);
 if(a==11) M2C_FIELD(arg0,s32 *,0xA4)=1;
 if(b==15 && a==6) {c=M2C_FIELD(p,s32 *,0x94); if(c==5 || c==0xC355) M2C_FIELD(arg0,s32 *,0xA4)=1;}
 }
 value=M2C_FIELD(M2C_FIELD(arg0,void **,0x48),s16 *,0x6C);
 if(value<=0) ratio=lbl_805736C0;
 else { divisor=fn_80381560(value); ratio=fn_80381560(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),s16 *,0x6E))/divisor; }
 if(arg2>0) M2C_FIELD(arg0,f32 *,0x94)=lbl_805736F8; else M2C_FIELD(arg0,f32 *,0x94)=lbl_805736FC;
 fn_801B6ADC(arg0,0,ratio);
 }
}
#pragma global_optimizer reset
void fn_801B6CA4(void *arg0, s32 arg1, s32 arg2) {
    extern f32 lbl_805736C0;
    extern f32 lbl_805736F8;
    
    f32 fn_80381560(s32);
    f32 divisor;
    f32 ratio;

    if (arg2 != 0) {
        M2C_FIELD(arg0, s16 *, 0x78) = arg2;
        if (arg2 > 0x63) {
            M2C_FIELD(arg0, s32 *, 0xA8) = 8;
        } else if (arg2 > 9) {
            M2C_FIELD(arg0, s32 *, 0xA8) = 7;
        } else {
            M2C_FIELD(arg0, s32 *, 0xA8) = 6;
        }
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s16 *, 0x72) <= 0) {
            ratio = lbl_805736C0;
        } else {
            divisor = fn_80381560(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s16 *, 0x72));
            ratio = fn_80381560(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s16 *, 0x74)) / divisor;
        }
        if (M2C_FIELD(arg0, s16 *, 0x60) == 0) {
            if (arg2 > 0) {
                M2C_FIELD(arg0, f32 *, 0x94) = lbl_805736F8;
            } else {
                M2C_FIELD(arg0, f32 *, 0x94) = lbl_805736FC;
            }
        }
        fn_801B6ADC(arg0, 1, ratio);
    }
}

void fn_801B6D88(void *arg0,u32 arg1,s32 arg2,s32 arg3) {
#pragma dont_inline on
    void fn_8036FD1C(s32,s32);
    void fn_8036FDD4(s32,f32);
    s32 fn_8036FEC8(s32,u32,s32);
    s32 fn_8036FE6C(s32,s32);
    void fn_8039759C(void*,s32);
    void fn_803A0C68(void*,void*);
    s32 fn_80362950(s32);
    s32 fn_80362980(s32);
    void fn_8039E2A8(s32,s32,void*);
    void fn_8036FED8(s32,s32);
    s32 fn_80362968(s32);
    extern s32 lbl_805709A0;
    extern f32 lbl_805736D4,lbl_80573700,lbl_80573704,lbl_80573708,lbl_8057370C;
    f32 vec[4];
    f32 mat[12];
    s32 p;
    fn_8036FD1C(M2C_FIELD(arg0,s32*,0x80),arg1);
    fn_8036FDD4(M2C_FIELD(arg0,s32*,0x80),M2C_FIELD(arg0,f32*,0x9C));
    p=fn_8036FEC8(M2C_FIELD(arg0,s32*,0x80),arg1,arg3);
    switch(arg1) {
    case 0:case 2:case 4:
        vec[3]=lbl_805736D4;vec[0]=lbl_805736D4;vec[1]=lbl_80573700;vec[2]=lbl_80573704;break;
    case 1:case 3:case 5:
        vec[3]=lbl_805736D4;vec[0]=lbl_80573708;vec[1]=lbl_805736D4;vec[2]=lbl_80573704;break;
    case 6:case 7:case 8:
        vec[3]=lbl_805736D4;vec[0]=lbl_80573704;vec[1]=lbl_8057370C;vec[2]=lbl_805736D4;break;
    }
    fn_8039759C(mat,fn_8036FE6C(M2C_FIELD(arg0,s32*,0x80),p));
    fn_8036FD1C(M2C_FIELD(arg0,s32*,0x80),arg2+9);
    p=M2C_FIELD(arg0,s32*,0x80);
    M2C_FIELD(p,s32*,0x74)=1;
    fn_803A0C68((u8*)p+0x5C,vec);
    fn_80362950(lbl_805709A0);
    p=fn_80362980(lbl_805709A0);
    fn_8039E2A8(p,p,mat);
    fn_8036FED8(M2C_FIELD(arg0,s32*,0x80),1);
    fn_80362968(lbl_805709A0);
}

#pragma global_optimizer off
s32 fn_801B6EE0(void *arg0) {
 s16 a; s16 b; s32 state; s32 x; s32 id; s32 mode; s32 kind; s32 bits; s32 flag; s32 valid; void *q; void *manager; s32 other; void *p; void *context;
 manager=lbl_8056FFBC;
 p=M2C_FIELD(manager,void**,0x68);
 if(!p)return 1;
 context=(void*)lbl_8056FF68;
 state=M2C_FIELD(p,s32*,0x3F8); other=M2C_FIELD(p,s32*,0x3FC);
 if ((M2C_FIELD(context,s32*,0x3C)!=3 || M2C_FIELD(manager,s32*,0x10)!=2)
 && ((kind=M2C_FIELD(context,s32*,0),kind!=1)||M2C_FIELD(context,s32*,0xC)!=1)
 && (kind!=9||M2C_FIELD(context,s32*,0xC)!=0)
 && (M2C_FIELD(p,s32*,0x94)!=0x1B65||M2C_FIELD(manager,s32*,0x10)!=2)
 && M2C_FIELD(p,u32*,0x454)!=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x454))return 0;
 mode=M2C_FIELD(manager,s32*,0x10);
 if(mode==1)return 0;
 if(mode==3 && M2C_FIELD(arg0,s16*,0x60)==0 && M2C_FIELD(arg0,s16*,0x78)==0)return 0;
 valid=0;
 if((u32)(M2C_FIELD(M2C_FIELD(M2C_FIELD(lbl_8056FF88,void**,0x88),void**,0x80),s32*,0x4C)-1)<=14)valid=1;
 if(valid)return 0;
 if(other!=15 || state!=6 || ((id=M2C_FIELD(p,s32*,0x94),id!=5)&&(u32)id!=0xFFFFC355)){
 a=M2C_FIELD(arg0,s16*,0x60);
 if(a==0){
 b=M2C_FIELD(arg0,s16*,0x78);
 if(b==0){
 if(state==3||state==4||state==9)return 0;
 flag=M2C_FIELD(p,s32*,0x3B4);
 if(flag==1&&mode!=2){x=M2C_FIELD(p,s32*,0x3F8); if(x!=11&&x!=12)return 0;}
 if(state!=11&&a==0&&state!=12&&b==0&&(p==M2C_FIELD(arg0,void**,0x48)||flag==2))return 0;
 }}}
 q=M2C_FIELD(arg0,void**,0x48); bits=M2C_FIELD(q,u32*,0xAC);
 if((bits&1)||(bits&0x100)||((bits&8)&&!(M2C_FIELD(q,u32*,0xA4)&0x1000000))){
 M2C_FIELD(arg0,f32*,0x98)=lbl_805736C4;return 0;}
 if(state==11&&M2C_FIELD(arg0,s16*,0x60)==0&&M2C_FIELD(arg0,s16*,0x78)==0){M2C_FIELD(arg0,f32*,0x98)=lbl_805736C4;return 0;}
 if(state==12&&M2C_FIELD(arg0,s16*,0x78)==0){if(M2C_FIELD(arg0,s16*,0x60)==0)M2C_FIELD(arg0,f32*,0x98)=lbl_805736C4;return 0;}
 if(mode!=2&&M2C_FIELD(manager,s32*,0x84)!=0)return 0;
 return 1;
}
#pragma global_optimizer reset
void fn_801B7178(void *arg0) {
void *fn_8000FBB0(s32);
f32 fn_80377728(void *,void *);
M2C_UNK fn_801C8D28(void *);
void *fn_8035EB38(void *);
M2C_UNK fn_8036EEEC(s32,void *,void *,void *);
extern f32 lbl_80573710,lbl_80573704,lbl_805736D4,lbl_805736E4,lbl_80573714,lbl_80573718,lbl_8057371C,lbl_80573720,lbl_80573724,lbl_80573728;
Vec4Copy pos;
void *camera;
void *context;
s32 offset;
u32 count;
void *eye;
u32 i;
void *manager,*actor,*other,*owner;
f32 distance;

f32 y0,z,y,x,y1;
f32 sum,scale,zero;
camera=fn_8000FBB0(1);
M2C_FIELD(arg0,f32*,0xA0)=lbl_80573710;
actor=M2C_FIELD(arg0,void**,0x48);
manager=M2C_FIELD(actor,void**,0x8C);
eye=(u8*)M2C_FIELD(camera,void**,0x24)+0xC0;
count=M2C_FIELD(manager,u32*,0x350);
distance=fn_80377728((u8*)actor+0xBC,eye);
i=0; offset=0;
while(i<count) {
owner=M2C_FIELD(arg0,void**,0x48);
other=M2C_FIELD((u8*)M2C_FIELD(owner,void**,0x8C)+offset,void**,0x1C4);
if(M2C_FIELD(other,s32*,0x464) && other!=owner && fn_80377728((u8*)other+0xBC,eye)<distance) M2C_FIELD(arg0,f32*,0xA0)-=lbl_805736FC;
offset+=4; i++;
}
actor=M2C_FIELD(arg0,void**,0x48);
fn_801C8D28(actor);
Vec4Copy_SetPoint(&pos,
lbl_80573704*(M2C_FIELD(actor,f32*,0x278)+M2C_FIELD(actor,f32*,0x288)),
M2C_FIELD(actor,f32*,0x298)+(M2C_FIELD(actor,f32*,0x27C)>M2C_FIELD(actor,f32*,0x28C)?M2C_FIELD(actor,f32*,0x27C):M2C_FIELD(actor,f32*,0x28C)),
lbl_80573704*(M2C_FIELD(actor,f32*,0x280)+M2C_FIELD(actor,f32*,0x290)));
context=M2C_FIELD(camera,void**,0x28);
fn_8036EEEC((s32)context,fn_8035EB38(M2C_FIELD(camera,void**,0x24)),&pos,(u8*)arg0+0x84);
{
f32 minimum, depth, vertical, horizontal;
f32 xValue, xOffset, yValue, yOffset, baseDepth, depthOffset;
xValue=M2C_FIELD(arg0,f32*,0x84);
xOffset=lbl_80573714;
yValue=M2C_FIELD(arg0,f32*,0x88);
horizontal=xValue-xOffset;
yOffset=lbl_80573718;
minimum=lbl_805736C0;
vertical=yValue-yOffset;
baseDepth=lbl_805736E4;
depthOffset=M2C_FIELD(arg0,f32*,0xA0);
M2C_FIELD(arg0,f32*,0x84)=horizontal;
depth=baseDepth+depthOffset;
M2C_FIELD(arg0,f32*,0x88)=vertical;
M2C_FIELD(arg0,f32*,0x8C)=depth;
if(horizontal<minimum) M2C_FIELD(arg0,f32*,0x84)=minimum;
}
if(M2C_FIELD(arg0,f32*,0x84)>lbl_8057371C) M2C_FIELD(arg0,f32*,0x84)=lbl_8057371C;
if(M2C_FIELD(arg0,f32*,0x88)<lbl_80573720) M2C_FIELD(arg0,f32*,0x88)=lbl_80573720;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x94)==0x4E26 && M2C_FIELD(lbl_8056FFBC,s32*,0x10)==2) {
if(M2C_FIELD(arg0,f32*,0x88)>lbl_80573724) M2C_FIELD(arg0,f32*,0x88)=lbl_80573724;
} else if(M2C_FIELD(arg0,f32*,0x88)>lbl_80573728) M2C_FIELD(arg0,f32*,0x88)=lbl_80573728;
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline on
M2C_UNK fn_801B73A0(s32 arg0, s32 arg1) {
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

void fn_801B7408(s32 arg0, s32 arg1) {
    M2C_UNK fn_801B73A0(s32, s32);
    fn_801B73A0(arg0 - 0x34, arg1);
}

#pragma dont_inline off
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_801B7410(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    M2C_UNK fn_8036EEEC(s32, void *, void *, void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    f32 fn_80377D60(s32, s32, void *, void *);
    void fn_801AAA58(void *, void *);
    extern void *lbl_8056FFBC;
    extern s32 lbl_805709A0;
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573730, lbl_80573734, lbl_80573738, lbl_8057373C;
    extern const f64 lbl_80573740;
    extern const f32 lbl_803C4938[4];
    u32 count;
    void **list;
    u8 *elem;
    u32 n, i, j;
    void *item;
    u8 *other;
    u8 *o;
    u8 *p;
    s32 ctx;
    u8 eye[0x10], at[0x10];
    struct V4 box, pos, neg2, q2, neg, q;
    struct V4 pos2[2];
    struct V4 seg[2];
    u8 mtx[0x30];
    f32 dist;

    ctx = M2C_FIELD((void *) lbl_805709A0, s32 *, 0x28);
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    elem = (u8 *) M2C_FIELD(arg0, void **, 0x8C) + 0xE74;
    fn_801C8D28(arg0);
    box.x = M2C_FIELD(arg0, f32 *, 0x29C);
    box.y = M2C_FIELD(arg0, f32 *, 0x2A0);
    box.z = M2C_FIELD(arg0, f32 *, 0x2A4);
    box.w = M2C_FIELD(arg0, f32 *, 0x2A8);
    if (Actor_fn_801C113C_Is0(arg0)) {
        box.y = lbl_80573730;
    } else {
        fn_8016F50C((s32) (lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x8C) : NULL), (s32) arg0, eye, at, 0);
        fn_801CDD3C(mtx, eye, (s32) at, 0);
        fn_8036EEEC(ctx, mtx, &box, &box);
    }
    n = 0;
    for (i = 0; i < count; i++, list++) {
        item = *list;
        if ((*(s32 (**)(void *, void *, s32, f32 *)) (M2C_FIELD(arg0, u8 **, 0x10) + 0x70))(arg0, item, 0, &dist) != 0) {
            fn_801C8D28(item);
            pos = *(struct V4 *) ((u8 *) item + 0x29C);
            M2C_FIELD(elem, f32 *, 0x44) = dist;
            M2C_FIELD(elem, void **, 0) = item;
            if (item == arg0) {
                neg.x = -lbl_803C4938[0];
                neg.y = -lbl_803C4938[1];
                neg.z = -lbl_803C4938[2];
                neg.w = lbl_803C4938[3];
                neg2 = neg;
                M2C_FIELD(elem, f32 *, 4) = neg2.x;
                M2C_FIELD(elem, f32 *, 8) = neg2.y;
                M2C_FIELD(elem, f32 *, 0xC) = neg2.z;
                M2C_FIELD(elem, f32 *, 0x10) = neg2.w;
            } else if (Actor_fn_801C113C_Is0(arg0)) {
                f32 dx = pos.x - box.x;
                f32 dz = pos.z - box.z;
                M2C_FIELD(elem, f32 *, 4) = dx;
                M2C_FIELD(elem, f32 *, 8) = lbl_80573730;
                M2C_FIELD(elem, f32 *, 0xC) = dz;
                M2C_FIELD(elem, f32 *, 0x10) = lbl_80573734;
            } else {
                f32 dx = pos.x - box.x;
                f32 dy = pos.y - box.y;
                M2C_FIELD(elem, f32 *, 4) = dx;
                M2C_FIELD(elem, f32 *, 8) = lbl_80573730;
                M2C_FIELD(elem, f32 *, 0xC) = dy;
                M2C_FIELD(elem, f32 *, 0x10) = lbl_80573734;
            }
            fn_800B3EF0((s32 *) (elem + 0x14), M2C_FIELD(elem, f32 *, 4), M2C_FIELD(elem, f32 *, 8), M2C_FIELD(elem, f32 *, 0xC));
            fn_801C8D28(item);
            M2C_FIELD(elem, void **, 0x48) = (void *) ((u8 *) item + 0x278);
            n++;
            M2C_FIELD(elem, f32 *, 0x24) = M2C_FIELD(elem, f32 *, 4);
            M2C_FIELD(elem, f32 *, 0x28) = M2C_FIELD(elem, f32 *, 8);
            M2C_FIELD(elem, f32 *, 0x2C) = M2C_FIELD(elem, f32 *, 0xC);
            M2C_FIELD(elem, f32 *, 0x30) = M2C_FIELD(elem, f32 *, 0x10);
            M2C_FIELD(elem, s32 *, 0x34) = M2C_FIELD(elem, s32 *, 0x14);
            M2C_FIELD(elem, s32 *, 0x38) = M2C_FIELD(elem, s32 *, 0x18);
            M2C_FIELD(elem, s32 *, 0x3C) = M2C_FIELD(elem, s32 *, 0x1C);
            M2C_FIELD(elem, s32 *, 0x40) = M2C_FIELD(elem, s32 *, 0x20);
            M2C_FIELD(elem, s32 *, 0x50) = 0;
            elem += 0x54;
        }
    }
    fn_801C8D28(arg0);
    pos2[0].x = M2C_FIELD(arg0, f32 *, 0x29C);
    pos2[0].y = M2C_FIELD(arg0, f32 *, 0x2A0);
    pos2[0].z = M2C_FIELD(arg0, f32 *, 0x2A4);
    pos2[0].w = M2C_FIELD(arg0, f32 *, 0x2A8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4) = 0;
    for (i = 0; i < n; i++) {
        other = (u8 *) M2C_FIELD(arg0, void **, 0x8C) + i * 0x54;
        elem = other + 0xE74;
        if (M2C_FIELD(other, s32 *, 0xEC4) == 0) {
            pos2[1].x = M2C_FIELD(elem, f32 *, 4);
            pos2[1].y = M2C_FIELD(elem, f32 *, 8);
            pos2[1].z = M2C_FIELD(elem, f32 *, 0xC);
            pos2[1].w = M2C_FIELD(elem, f32 *, 0x10);
            if (Actor_fn_801C113C_Is0(arg0)) {
                for (j = i + 1; j < n; j++) {
                    o = (u8 *) M2C_FIELD(arg0, void **, 0x8C) + j * 0x54;
                    if (M2C_FIELD(o, void **, 0xE74) != arg0 && M2C_FIELD(o, s32 *, 0xEC4) == 0) {
                        p = (u8 *) M2C_FIELD(o, void **, 0xEBC);
                        seg[0].x = M2C_FIELD(p, f32 *, 0);
                        seg[0].y = M2C_FIELD(p, f32 *, 4);
                        seg[0].z = M2C_FIELD(p, f32 *, 8);
                        seg[0].w = M2C_FIELD(p, f32 *, 0xC);
                        fn_803A1240((struct Quat *) &q, (s32) M2C_FIELD(o, u8 **, 0xEBC) + 0x10, (s32) M2C_FIELD(o, u8 **, 0xEBC));
                        q2 = q;
                        seg[1].x = q2.x;
                        seg[1].y = q2.y;
                        seg[1].z = q2.z;
                        seg[1].w = q2.w;
                        if (!(fn_80377D60(0, 0, pos2, seg) > M2C_FIELD(M2C_FIELD(o, u8 **, 0xEBC), f32 *, 0x20))) {
                            if (M2C_FIELD(o, f32 *, 0xEB8) > lbl_80573738 + M2C_FIELD(elem, f32 *, 0x44)) {
                                M2C_FIELD(o, s32 *, 0xEC4) = 1;
                            } else {
                                M2C_FIELD(elem, s32 *, 0x50) = 1;
                                break;
                            }
                        }
                    }
                }
            }
            if (M2C_FIELD(elem, s32 *, 0x50) == 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCE8 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4) * 4) = elem;
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4) + 1;
            }
        }
    }
    {
        u8 *w = (u8 *) M2C_FIELD(arg0, void **, 0x8C);
        u8 **arr = (u8 **) (w + 0xCE8);
        u32 cnt = M2C_FIELD(w, u32 *, 0xCE4);
        u32 a, b;
        for (a = 0; a < cnt; a++) {
            for (b = a + 1; b < cnt; b++) {
                u16 d;
                d = M2C_FIELD(arr[b], s32 *, 0x38) - M2C_FIELD(arr[a], s32 *, 0x38);
                if ((s16) d < 0x12) {
                    M2C_FIELD(arr[b], s32 *, 0x38) = (s32) (lbl_8057373C + (f32) M2C_FIELD(arr[b], s32 *, 0x38));
                }
            }
        }
        for (a = 0; a < cnt; a++) {
            for (b = cnt - 1; b > a; b--) {
                if (M2C_FIELD(arr[b - 1], s32 *, 0x38) > M2C_FIELD(arr[b], s32 *, 0x38)) {
                    u8 *t = arr[b - 1];
                    arr[b - 1] = arr[b];
                    arr[b] = t;
                }
            }
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), s32 *, 0xCE0) = -1;
    item = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
    fn_801AAA58(M2C_FIELD(item, void **, 0x54), arg0);
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma dont_inline on
s32 fn_801B7A40(void *arg0,s32 arg1) {
M2C_UNK fn_800B3EF0(s32*,f32,f32,f32);
M2C_UNK fn_8039E414(void*,void*);
M2C_UNK fn_8039E750(void*,void*,void*);
s32 fn_801C113C(void*);
extern const f32 lbl_803C4938[4],lbl_80573730;
f32 mat[12]; f32 pos[4]; s32 out[4];
void *world; void *p; void **list;
u32 count,i; s32 j,check;
if(!M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),s32*,0xce4)) return 0;
fn_8039E750(pos,(u8*)arg0+0x150,(void*)lbl_803C4938);
check=fn_801C113C(arg0)==0;
if(check) fn_800B3EF0(out,pos[0],pos[1],pos[2]);
else {
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),void**,0xcdc);
if(p) { out[0]=M2C_FIELD(p,s32*,0x34); out[1]=M2C_FIELD(p,s32*,0x38); out[2]=M2C_FIELD(p,s32*,0x3c); out[3]=M2C_FIELD(p,s32*,0x40); }
else { fn_8039E414(mat,(u8*)arg0+0x404); fn_8039E750(pos,mat,pos); fn_800B3EF0(out,pos[0],lbl_80573730,pos[1]); }
}
world=M2C_FIELD(arg0,void**,0x8c);
count=M2C_FIELD(world,u32*,0xce4);
list=(void**)((u8*)world+0xce8);
if(arg1) {
if(M2C_FIELD(world,s32*,0xce0)<0) {
for(i=0;i<count;i++) {
p=list[i];
if(M2C_FIELD(world,void**,0xcdc)!=p && out[1]<M2C_FIELD(p,s32*,0x38)) { M2C_FIELD(world,s32*,0xce0)=i; return (s32)list[i]; }
}
M2C_FIELD(world,s32*,0xce0)=0; return (s32)list[0];
}
M2C_FIELD(world,s32*,0xce0)++;
M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),s32*,0xce0)%=count;
return (s32)list[M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),s32*,0xce0)];
}
if(M2C_FIELD(world,s32*,0xce0)<0) {
for(j=count-1;j>=0;j--) {
p=list[j];
if(M2C_FIELD(world,void**,0xcdc)!=p && out[1]>M2C_FIELD(p,s32*,0x38)) { M2C_FIELD(world,s32*,0xce0)=j; return (s32)list[j]; }
}
M2C_FIELD(world,s32*,0xce0)=count-1; return (s32)list[M2C_FIELD(world,s32*,0xce0)];
}
M2C_FIELD(world,s32*,0xce0)=M2C_FIELD(world,s32*,0xce0)+count-1;
M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),s32*,0xce0)%=count;
return (s32)list[M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),s32*,0xce0)];
}

#pragma push
#pragma dont_inline off
void fn_801B7C8C(s32 arg) {
    typedef struct { f32 v[9]; } Sph;
    s32 fn_801887C4(void);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801C8D28(void *);
    void fn_8039E5C8(void *, void *, void *);
    f32 fn_80377728(void *, void *);
    f32 fn_8036EC88(s32);
    s32 fn_803767F0(void *, void *);
    M2C_UNK fn_8036EEEC(s32, void *, void *, void *);
    M2C_UNK fn_8016F50C(s32, s32, void *, void *, s32);
    void fn_801CDD3C(void *, void *, s32, s32);
    S3_801AE0DC fn_80371F58(void *);
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    extern const f32 lbl_80573730, lbl_80573734, lbl_80573748, lbl_8057374C;
    void *arg0 = (void *)arg;
    void *saved;
    void *found;
    s32 ctx;
    void **list;
    u32 n, i;
    void *e, *act, *m;
    f32 box[4];
    Sph me, other;
    u8 mtx[0x30];
    u8 eye[0x10], at[0x10];
    u8 m2[0x30];
    f32 pos[4];
    S3_801AE0DC off;

    saved = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCDC);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCDC) = NULL;
    if ((*(s32 (**)(void *))(*M2C_FIELD(arg0, u8 **, 0x10) + 0x84))(arg0) == 0) return;
    if (M2C_FIELD(arg0, s32 *, 0x3B4) == 2 && fn_801887C4() != 0) return;
    if (M2C_FIELD(arg0, s32 *, 0x3B8) == 3 && M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4) >= 1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCDC) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCE8);
        return;
    }
    found = NULL;
    ctx = M2C_FIELD((void *)lbl_805709A0, s32 *, 0x28);
    if (Actor_IsZero(arg0)) {
        box[0] = lbl_80573730;
        box[1] = lbl_80573748 * (M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), f32 *, 0x2BC) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), f32 *, 0x2CC));
        box[2] = M2C_FIELD(arg0, f32 *, 0x3A4);
        box[3] = lbl_80573734;
        fn_8039E5C8(box, (u8 *)arg0 + 0x150, box);
    } else {
        m = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x8C) : NULL;
        box[0] = lbl_80573730;
        box[1] = lbl_80573748 * (M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), f32 *, 0x2BC) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), f32 *, 0x2CC));
        box[2] = M2C_FIELD(arg0, f32 *, 0x3A4) * ((f32 *)((u8 *)M2C_FIELD(m, void **, 0x54) + 0xD8))[M2C_FIELD(arg0, s32 *, 0x45C)];
        box[3] = lbl_80573734;
        fn_8016F50C((s32)(lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x8C) : NULL), (s32)arg0, eye, at, 0);
        fn_801CDD3C(mtx, eye, (s32)at, 0);
        if (fn_801C128C(arg0) == 0 && M2C_FIELD(arg0, s32 *, 0x3F8) == 7) {
            off = fn_80371F58((u8 *)lbl_8056FFBC + 0x30AC);
            fn_8039E28C((s32)m2);
            fn_8039E544((s32)m2, (u8 *)arg0 + 0xBC);
            fn_8039EA48((s32)m2, (s32)m2, M2C_FIELD(&off, s32 *, 0), M2C_FIELD(&off, s32 *, 4), M2C_FIELD(&off, s32 *, 8));
            fn_8039E5C8(box, m2, box);
        } else {
            fn_8039E5C8(box, (u8 *)arg0 + 0x150, box);
        }
    }
    fn_801C8D28(arg0);
    me.v[0] = M2C_FIELD(arg0, f32 *, 0x29C);
    me.v[1] = M2C_FIELD(arg0, f32 *, 0x2A0);
    me.v[2] = M2C_FIELD(arg0, f32 *, 0x2A4);
    me.v[3] = M2C_FIELD(arg0, f32 *, 0x2A8);
    me.v[4] = box[0];
    me.v[5] = box[1];
    me.v[6] = box[2];
    me.v[7] = box[3];
    me.v[8] = M2C_FIELD(M2C_FIELD(arg0, void **, 0x238), f32 *, 0x320);
    if (Actor_IsZero(arg0)) {
        me.v[1] = lbl_80573730;
        me.v[5] = lbl_80573730;
    } else {
        fn_8036EEEC(ctx, mtx, &me.v[0], &me.v[0]);
        fn_8036EEEC(ctx, mtx, &me.v[4], &me.v[4]);
        if (M2C_FIELD(arg0, s32 *, 0x3B4) == 2) {
            me.v[8] *= lbl_8057374C;
        }
    }
    list = (void **)((u8 *)M2C_FIELD(arg0, void **, 0x8C) + 0xCE8);
    n = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 0xCE4);
    for (i = 0; i < n; i++) {
        e = list[i];
        act = M2C_FIELD(e, void **, 0);
        if (arg0 == act) {
            found = e;
            continue;
        }
        other = *M2C_FIELD(e, Sph **, 0x48);
        if (Actor_IsZero(arg0)) {
            other.v[1] = lbl_80573730;
            other.v[5] = lbl_80573730;
            if (fn_803767F0(&me, &other)) {
                found = e;
                break;
            }
        } else {
            fn_8036EEEC(ctx, mtx, &other.v[0], &other.v[0]);
            fn_8036EEEC(ctx, mtx, &other.v[4], &other.v[4]);
            fn_801C8D28(act);
            pos[0] = M2C_FIELD(act, f32 *, 0x29C);
            pos[1] = M2C_FIELD(act, f32 *, 0x2A0);
            pos[2] = M2C_FIELD(act, f32 *, 0x2A4);
            pos[3] = M2C_FIELD(act, f32 *, 0x2A8);
            {
                f32 d = fn_80377728(eye, pos);
                other.v[8] *= fn_8036EC88(ctx) / d;
            }
            if (fn_803767F0(&me, &other)) {
                found = e;
                break;
            }
        }
    }
    if (saved != NULL && Actor_IsOne(arg0)) {
        for (i = 0; i < n; i++) {
            if (saved == list[i]) {
                found = list[i];
                break;
            }
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 0xCDC) = found;
}
#pragma pop

#pragma global_optimizer off
s32 fn_801B8144(void *arg0, s32 arg1) {
    s32 fn_801B7A40();
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    extern const f32 lbl_80573730;
    s32 ret;
    s32 sel;
    u8 *a;
    u8 *b;
    u8 *c;

    ret = 0;
    if (M2C_FIELD(arg0, s32 *, 0x3B4) == 1) {
        if (arg1 != 0) {
            a = M2C_FIELD(arg0, u8 **, 0x8C);
            if (M2C_FIELD(a, u32 *, 0x2F14) != 0) {
                M2C_FIELD(a, u32 *, 0x2F14)--;
            } else {
                M2C_FIELD(a, u32 *, 0x2F14) = M2C_FIELD(a, u32 *, 0x2F0C) - 1;
            }
        } else {
            b = M2C_FIELD(arg0, u8 **, 0x8C);
            if (M2C_FIELD(b, u32 *, 0x2F14) < M2C_FIELD(b, u32 *, 0x2F0C) - 1) {
                M2C_FIELD(b, u32 *, 0x2F14)++;
            } else {
                M2C_FIELD(b, u32 *, 0x2F14) = 0;
            }
        }
        c = M2C_FIELD(arg0, u8 **, 0x8C);
        if (M2C_FIELD(c, u32 *, 0x2F0C) > 1) {
            ret = 1;
            M2C_FIELD(c, s32 *, 0x2F18) = M2C_FIELD(c + M2C_FIELD(c, u32 *, 0x2F14) * 4, s32 *, 0x2EF0);
        }
    } else {
        sel = fn_801B7A40(arg0);
        if (sel != 0) {
            fn_801A5B18(arg0, 9, 0, sel, 1, lbl_80573730);
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s32 *, 0xCDC) != 0 && M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), u32 *, 0xCDC) != (u32)sel) {
                ret = 1;
            }
        }
    }
    return ret;
}

s32 fn_801B8264(void *arg0, s32 arg1, void *arg2) {
    s32 fn_8035F27C(s32, void *, void *, void *);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    extern s8 lbl_80570000;
    extern u8 lbl_8044AEE8[];
    extern const f32 lbl_80573730, lbl_80573734, lbl_80573738, lbl_80573750;
    f32 box[12];
    struct V4 p1;
    struct V4 p0;
    struct Quat n;
    struct V4 v2;
    struct V4 s2;
    struct Quat q;
    struct V4 s;
    struct V4 t;
    struct V4 *part;
    s32 result;

    if (arg1 == 0) {
        return 0;
    }
    if (lbl_80570000 == 0) {
        M2C_FIELD(lbl_8044AEE8, s32 *, 0x10) = 0;
        M2C_FIELD(lbl_8044AEE8, s32 *, 0x0) = 0;
        M2C_FIELD(lbl_8044AEE8, s32 *, 0x4) = 0;
        M2C_FIELD(lbl_8044AEE8, s32 *, 0x8) = 0;
        M2C_FIELD(lbl_8044AEE8, s32 *, 0xC) = 0;
        lbl_80570000 = 1;
    }
    fn_801C8D28(arg0);
    part = (struct V4 *)((u8 *)arg0 + 0x278);
    box[0] = part[0].x;
    box[1] = part[0].y;
    box[2] = part[0].z;
    box[3] = part[0].w;
    box[4] = part[1].x;
    box[5] = part[1].y;
    box[6] = part[1].z;
    box[7] = part[1].w;
    box[8] = part[2].x;
    fn_8035F194(0);
    fn_8035F18C(1);
    result = fn_8035F27C(arg1, arg2, box, lbl_8044AEE8);
    if (result != 0) {
        return result;
    }
    fn_803A1240((struct Quat *)&q, (s32)((u8 *)part + 0x10), (s32)part);
    n = q;
    fn_803A1100((struct Quat *)&n, (struct Quat *)&n);
    if (lbl_80573730 == ((struct V4 *)&n)->x && lbl_80573730 == ((struct V4 *)&n)->y
        && lbl_80573730 == ((struct V4 *)&n)->z) {
        ((struct V4 *)&n)->y = lbl_80573734;
    }
    p0.x = part[0].x;
    p0.y = part[0].y;
    p0.z = part[0].z;
    p0.w = part[0].w;
    fn_803A12B0((struct Quat *)&s, (struct Quat *)&n, lbl_80573750);
    s2 = s;
    t = ((struct V4 (*)(const struct V4 *, s32))fn_803A11D0)((struct V4 *)part, (s32)&s2);
    v2 = t;
    p1.x = v2.x;
    p1.y = v2.y;
    p1.z = v2.z;
    p1.w = v2.w;
    fn_8035F194(0);
    fn_8035F18C(0);
    result = fn_8035F1AC(arg1, arg2, &p0, lbl_8044AEE8);
    if (result != 0 && (M2C_FIELD((void *)result, u32 *, 0x20) & 1)) {
        return result;
    }
    p0.x += lbl_80573738;
    p0.y += lbl_80573738;
    p0.z += lbl_80573738;
    p1.x += lbl_80573738;
    p1.y += lbl_80573738;
    p1.z += lbl_80573738;
    result = fn_8035F1AC(arg1, arg2, &p0, lbl_8044AEE8);
    if (result != 0 && (M2C_FIELD((void *)result, u32 *, 0x20) & 1)) {
        return result;
    }
    return 0;
}

#pragma global_optimizer reset
void *fn_801B99F0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_803DF4E0[16];
    extern u8 lbl_80406B90[32];
    extern s32 lbl_80570008;
    extern const char lbl_803C3518[];
    M2C_UNK fn_8000ECA8(const char *, ...);

    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    fn_8019A248((s32) arg0 + 0x14, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_80406B90;
    M2C_FIELD(arg0, u8 **, 0x14) = lbl_80406B90 + 0xC;
    M2C_FIELD(arg0, s32 *, 0) = 0x524D5553;
    lbl_80570008 = (s32) arg0;
    fn_8037EEDC((u8 *) arg0 + 0x28, 0, 0x20);
    fn_8000ECA8(lbl_803C3518);
    return arg0;
}

void *fn_801B9A90(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern s32 lbl_80570008;
    extern const char lbl_803C3518[];
    extern u8 lbl_80406B90[];
    extern u8 lbl_803DF4E0[];
    void *next;
    void *node;

    if (arg0 != NULL) {
        node = M2C_FIELD(arg0, void **, 0x44);
        M2C_FIELD(arg0, u8 **, 0x10) = lbl_80406B90;
        M2C_FIELD(arg0, u8 **, 0x14) = lbl_80406B90 + 0xC;
        while (node != NULL) {
            next = M2C_FIELD(node, void **, 0x1C);
            fn_8000D810(node);
            node = next;
        }
        lbl_80570008 = 0;
        M2C_FIELD(arg0, void **, 0x44) = NULL;
        fn_8000ECA8(lbl_803C3518 + 0x1E);
        fn_8019A2F0((void *) ((s32) arg0 + 0x14), 0);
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

void fn_801B9B68(s32 arg0) {
#pragma dont_inline on
void fn_801B9DB8(void *,void *);
extern void *lbl_8056FFBC;
extern const f32 lbl_80573758;
f32 limit; s32 take; s32 ready; void *obj; void *sub; void *p; void *q;
limit=lbl_80573758;
p=M2C_FIELD(arg0,void **,0x44);
while(p) {
if(M2C_FIELD(p,f32 *,0)<=limit && M2C_FIELD(p,s32 *,0x18)==0) {
obj=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,M2C_FIELD(p,u32 *,4));
if(obj) {
sub=M2C_FIELD(obj,void **,0x400);
ready=M2C_FIELD(M2C_FIELD(sub,void **,0x10),s32 (**)(void *),0x50)(sub);
} else ready=1;
if(ready) {
q=M2C_FIELD(p,void **,0x1C); take=1;
while(q) {
if(M2C_FIELD(q,u32 *,4)==M2C_FIELD(p,u32 *,4) && M2C_FIELD(q,s32 *,0x18)==0) {
if(M2C_FIELD(q,s32 *,0x14)<M2C_FIELD(p,s32 *,0x14)) M2C_FIELD(q,s32 *,0x18)=1;
else take=0;
}
q=M2C_FIELD(q,void **,0x1C);
}
if(take) fn_801B9DB8((void*)arg0,p);
M2C_FIELD(p,s32 *,0x18)=1;
}
}
p=M2C_FIELD(p,void **,0x1C);
}
}

#pragma cplusplus on
extern "C" void fn_801B9C84(void *arg0) {
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573758;
    void *p;
    void *next;
    void *q;
    f32 v;

    for (p = M2C_FIELD(arg0, void **, 0x44); p != NULL; p = next) {
        next = M2C_FIELD(p, void **, 0x1C);
        if (M2C_FIELD(p, s32 *, 0x18) != 0) {
            if (p == M2C_FIELD(arg0, void **, 0x44)) {
                M2C_FIELD(arg0, void **, 0x44) = next;
            }
            fn_8000D810(p);
        } else {
            q = lbl_8056FFC8;
            if ((M2C_FIELD(M2C_FIELD(q, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                v = lbl_80573758;
            } else {
                v = M2C_FIELD(q, f32 *, 0x50);
            }
            M2C_FIELD(p, f32 *, 0) = M2C_FIELD(p, f32 *, 0) - v;
        }
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801B9D28(s32 arg0, void *arg1) {
    void *fn_8000D760(s32);
    void *p;
    void *n;

    p = (void *) (arg0 + 0x28);
    while (M2C_FIELD(p, void **, 0x1C) != NULL) {
        p = M2C_FIELD(p, void **, 0x1C);
    }
    n = fn_8000D760(0x20);
    M2C_FIELD(p, void **, 0x1C) = n;
    M2C_FIELD(n, f32 *, 0) = M2C_FIELD(arg1, f32 *, 0);
    M2C_FIELD(n, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(n, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(n, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(n, s32 *, 0x10) = M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(n, s32 *, 0x14) = M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(n, s32 *, 0x1C) = 0;
    M2C_FIELD(n, s32 *, 0x18) = 0;
}

#pragma cplusplus on
extern "C" void fn_801B9DB8(void *arg0, void *arg1) {
    void *fn_8019F1A4(s32, s32);
    void fn_801A5B68(void *, s32, s32, s32);
    extern void *lbl_8056FFBC;
    void *p;

    p = fn_8019F1A4((s32) lbl_8056FFBC + (unsigned)0x64, M2C_FIELD(arg1, s32 *, 4));
    if (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0x3F8) != M2C_FIELD((int)arg1, s32 *, 8)) {
            fn_801A5B68(p, M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10));
        } else {
            M2C_FIELD(M2C_FIELD(p, void **, 0x400), s32 *, 0x54) = M2C_FIELD(arg1, s32 *, 0xC);
            M2C_FIELD(M2C_FIELD(p, void **, 0x400), s32 *, 0x58) = M2C_FIELD(arg1, s32 *, 0x10);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_801B9E30(s32 arg0, s32 arg1) {
    void *fn_801B9A90(void *, s32);
    fn_801B9A90((void *) (arg0 - 0x14), arg1);
}

#pragma cplusplus on
extern "C" void *fn_801B9E38(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    extern s32 lbl_80406BD0[20];
    extern const f32 lbl_80573760;
    s32 src;

    fn_800177E8(arg0, arg1);
    src = arg1;
    if (arg1 != 0) {
        src = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x34, src);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406BD0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80406BD0 + 14;
    M2C_FIELD(arg0, s32 *, 0) = 0x434D5553;
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80573760;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return arg0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" s32 fn_80020690(s32,s32,s32);
extern "C" s32 fn_800B065C(s32);
extern "C" void *fn_800BE474(void *,u32);
extern "C" void fn_80354900(s64);
extern "C" s32 fn_801CD344(s32, s32);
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
extern "C" void fn_801B9ECC(void *arg0) {
 void *q; void *p; void *handle;
 if(M2C_FIELD(arg0,s32 *,0x50)==2) {
 q=M2C_FIELD(arg0,void **,0x54);
 if(!(M2C_FIELD(q,u32 *,4)&0x80000000)) {
 p=M2C_FIELD(arg0,void **,0x48);
 if(M2C_FIELD(p,s32 *,0x228)!=0 || M2C_FIELD(p,s32 *,0x234)!=0) {
 handle=M2C_FIELD(q,void **,0x3C);
 while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),s32 *,0x234),(s32)fn_800BE474(handle,3),0))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),s32 *,0x228)))
 fn_80354900(((s64)5*((*(u32 *)0x800000F8/4)/125000))/8);
 }
 }
 }
 ActorVt *child=M2C_FIELD(arg0,ActorVt **,0x54);
 if(child) {child->v11(); M2C_FIELD(arg0,void **,0x54)=0;}
 if(M2C_FIELD(arg0,void **,0x5C)) {fn_8037D0E8(M2C_FIELD(arg0,void **,0x5C),0); M2C_FIELD(arg0,void **,0x5C)=0;}
 M2C_FIELD(arg0,u32 *,0x18)|=0x80000000;
}

extern "C" void fn_801BA068(void *arg0) {
    extern const f32 lbl_80573764, lbl_80573768;
    extern f32 lbl_8057376C, lbl_80573770;
    extern const char lbl_803C3550[];
    extern void *lbl_8056FF88;
    struct Sub14Vt { u8 pad[4]; virtual void v00()=0; virtual void v01()=0; virtual void v02()=0; virtual void v03(s32,s32)=0; };
    void *actor;
    void *cfg;
    void *obj;
    s32 slot;
    void *res;
    void *p;
    void *table;
    void *entry;
    u32 index;
    s32 mode;
    BOOL zero;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) return;
    switch (M2C_FIELD(arg0, s32 *, 0x50)) {
    case 0:
        if (M2C_FIELD(arg0, f32 *, 0x58) > lbl_80573764) break;
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 1:
        actor = M2C_FIELD(arg0, void **, 0x48);
        if (!M2C_FIELD(actor, void **, 0x21C)) res = NULL;
        else {
            index = fn_801B2D10(actor, 0x36);
            table = M2C_FIELD(actor, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) == 0) res = NULL;
                else res = M2C_FIELD(entry, void **, 4);
            } else res = NULL;
        }
        if (res == NULL) {
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            break;
        }
        cfg = (void *)fn_801CD344(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x21C), 7);
        if (cfg == NULL || *(s8 *)cfg == 0) {
            M2C_FIELD(arg0, s32 *, 0x50) = 0;
            break;
        }
        p = fn_8001787C(0x58);
        if (p) p = fn_801CC8E8(p, arg0, lbl_803C3550, (s32)cfg);
        M2C_FIELD(arg0, void **, 0x54) = p;
        if (p == NULL) goto failed;
        fn_801CCE20(M2C_FIELD(arg0, void **, 0x54), fn_800116AC(), 0);
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 2:
        if (fn_80188810()) { fn_801BACF8(arg0); break; }
        p = M2C_FIELD(arg0, void **, 0x54);
        if (M2C_FIELD(p, u32 *, 4) & 0x80000000) break;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x228) != 0 || M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x234) != 0) {
            if (!fn_80020690(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x234), (s32)fn_800BE474(M2C_FIELD(p, void **, 0x3C), 3), 0)) break;
            if (!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x228))) break;
        } else {
            fn_801BA7E0(arg0, M2C_FIELD(p, void **, 0x3C));
            break;
        }
        {
            ActorVt *child = M2C_FIELD(arg0, ActorVt **, 0x54);
            if (child) { child->v11(); M2C_FIELD(arg0, void **, 0x54) = 0; }
        }
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 3:
        actor = M2C_FIELD(arg0, void **, 0x48);
        if (!M2C_FIELD(actor, void **, 0x21C)) res = NULL;
        else {
            index = fn_801B2D10(actor, 0x36);
            table = M2C_FIELD(actor, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
            else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
            if (entry) {
                if (M2C_FIELD(entry, u8 *, 9) == 0) res = NULL;
                else res = M2C_FIELD(entry, void **, 4);
            } else res = NULL;
        }
        if (res == NULL) { fn_801BAA1C(arg0); break; }
        obj = fn_801B3700(M2C_FIELD(arg0, void **, 0x48), res, 0x2904, 0);
        if (obj == NULL) { fn_801BAA1C(arg0); break; }
        M2C_FIELD(obj, s32 *, 0x10C) = 2;
        slot = 10;
        {
            void *a = M2C_FIELD(arg0, void **, 0x48);
            BOOL low;
            s32 n = M2C_FIELD(a, s16 *, 0x6C);
            if (n < 1) low = 0;
            else {
                f32 max;
                f32 ratio;
                cfg = (void *)(s32)M2C_FIELD(a, s16 *, 0x6E);
                max = fn_80381560(n);
                ratio = fn_80381560((s32)cfg) / max;
                if (ratio > lbl_80573768) ratio = lbl_80573768;
                if (ratio < lbl_80573764) ratio = lbl_80573764;
                low = ratio <= M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0xA8);
            }
            if (low) {
                mode = 2;
                slot = 9;
            } else {
                a = M2C_FIELD(arg0, void **, 0x48);
                if (M2C_FIELD(a, s32 *, 0x94) == 1) {
                    if (((ActorVt *)a)->v37(0, 1, 1) || M2C_FIELD(arg0, ActorVt **, 0x48)->v38(0, 1, 1)) mode = 3;
                    else mode = 1;
                } else {
                    zero = fn_801CC084(M2C_FIELD(a, s32 *, 0x94)) == 0;
                    if (zero) {
                        if (fn_80007BA4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x94)) == 2) {
                            mode = 3;
                            slot = 11;
                        } else mode = 1;
                    } else mode = 1;
                }
            }
        }
        ((Sub14Vt *)((u8 *)obj + 0x14))->v03(mode, 1);
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 1 && slot >= 0) {
            s32 st;
            res = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u8 **, 0x238) + slot * 8;
            p = (u8 *)res + 0x554;
            st = fn_8019F8C0((u8 *)arg0 + 0x34);
            if (p && st != 0x15 && st != 0x16) {
                fn_801A2CF0(lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88, void **, 0xA8) : 0, M2C_FIELD(p, s32 *, 0), 0, M2C_FIELD(p, f32 *, 4));
            }
        }
        ((StateObj *)((u8 *)arg0 + 0x34))->SetState(0x5C);
        {
            s32 s = M2C_FIELD(arg0, s32 *, 0x50);
            M2C_FIELD(arg0, f32 *, 0x58) = lbl_8057376C;
            M2C_FIELD(arg0, s32 *, 0x50) = s + 1;
        }
    case 4:
        if (fn_80188810()) { fn_801BACF8(arg0); break; }
        if (M2C_FIELD(arg0, f32 *, 0x58) > lbl_80573764) break;
        M2C_FIELD(arg0, f32 *, 0x58) = lbl_80573770;
        ((StateObj *)((u8 *)arg0 + 0x34))->SetState(0x5D);
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 5:
        if (fn_80188810()) fn_801BACF8(arg0);
        break;
    case 6:
        if (M2C_FIELD(arg0, f32 *, 0x58) > lbl_80573764) break;
        ((StateObj *)((u8 *)arg0 + 0x34))->SetState(0x5F);
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
        M2C_FIELD(arg0, s32 *, 0x50)++;
    case 7:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u32 *, 0xB0) & 0x10000000)) fn_801BAA1C(arg0);
        break;
    }
    return;
failed:
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    fn_801BAA1C(arg0);
}

#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

void fn_801BA644(void) {

}

void fn_801BA648(void *arg0) {
 void fn_801BACF8(void *);
 extern void *lbl_80570010, *lbl_8056FFBC, *lbl_8056FFC8;
 extern const f32 lbl_80573760, lbl_80573764;
 s32 state; f32 delta;
 if(M2C_FIELD(arg0,u32 *,4)&0x40000000) return;
 state=M2C_FIELD(arg0,s32 *,0x50);
 switch(state) { case 0:
 if(M2C_FIELD(M2C_FIELD(arg0,void **,0x48),s32 *,0x3F8)!=6 ||
 !(lbl_80570010 ? M2C_FIELD(lbl_80570010,u32 *,0x58)&1:0) ||
 M2C_FIELD(lbl_8056FFBC,s32 *,0x10)!=0 ||
 M2C_FIELD(lbl_8056FFBC,s32 *,4)!=0) {
 M2C_FIELD(arg0,f32 *,0x58)=lbl_80573760; return;
 }
 if(M2C_FIELD(arg0,f32 *,0x58)>lbl_80573764) {
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? lbl_80573764:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x58)-=delta;
 }
 break; case 5:
 if(M2C_FIELD(arg0,s32 *,0x4C)!=0) return;
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? lbl_80573764:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x58)-=delta;
 if(M2C_FIELD(arg0,f32 *,0x58)<=lbl_80573764) fn_801BACF8(arg0);
 break; case 4:
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? lbl_80573764:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x58)-=delta;
 break; case 6:
 delta=(M2C_FIELD(M2C_FIELD(lbl_8056FFC8,void **,0x5C),u32 *,0x18)&0x0ED00000)==0x0ED00000 ? lbl_80573764:M2C_FIELD(lbl_8056FFC8,f32 *,0x50);
 M2C_FIELD(arg0,f32 *,0x58)-=delta;
 }
}

s32 fn_801BA7E0(void *arg0, void *arg1) {
    s32 fn_801CCFB4(void *, u32);
    void *fn_8037CF7C(s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    void *fn_8000D760(s32);
    void *fn_800BE474(void *, u32);
    void *fn_800AF588(void *, void *, void *);
    s32 fn_8001BB14(s32);
    void *fn_8001E1F0(void *, void *);
    M2C_UNK fn_8001FB40(s32, s32, s32);
    void fn_800B43DC(void *, s32, void *);
    void fn_800B4614(void *, s32, void *);
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_8000ED4C(char *, ...);
    void fn_801BAAD8(void *);
    extern const char lbl_803C3550[];
    void *p;
    s32 size;
    M2C_FIELD(arg0, u32 *, 0x4) &= ~0x40000000;
    size = fn_801CCFB4(arg1, 1);
    M2C_FIELD(arg0, void **, 0x5C) = fn_8037CF7C(size, 0);
    if (M2C_FIELD(arg0, void **, 0x5C) != NULL) {
        void *q;
        fn_8037EDD0((s32)M2C_FIELD(arg0, void **, 0x5C), (s32)arg1, size);
        p = fn_8000D760(0x7C);
        if (p != NULL) {
            p = fn_800AF588(p, fn_800BE474(M2C_FIELD(arg0, void **, 0x5C), 0), fn_800BE474(arg1, 2));
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x228) = p;
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x228) != NULL) {
            q = (void *)fn_8001BB14(0x3C);
            if (q != NULL) {
                q = fn_8001E1F0(q, fn_800BE474(M2C_FIELD(arg0, void **, 0x5C), 1));
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x234) = q;
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x234) != NULL) {
                fn_8001FB40(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x234), (s32)fn_800BE474(arg1, 3), 0);
                fn_800B43DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x21C), 7, M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x228));
                fn_800B4614(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x21C), 7, M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x234));
                fn_8000ECA8(lbl_803C3550 + 0xD);
                return 1;
            }
        }
    }
    fn_8000ED4C((char *)lbl_803C3550 + 0x2B);
    fn_801BAAD8(arg0);
    M2C_FIELD(arg0, u32 *, 0x4) |= 0x40000000;
    return 0;
}

s32 fn_801BA994(void *arg0, s32 arg1) {
    s32 fn_80020690(s32, s32, s32);
    s32 fn_800B065C(s32);
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x48);
    if (temp_r5 == NULL) {
        return 1;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0x234) != 0) {
        if (fn_80020690(M2C_FIELD(temp_r5, s32 *, 0x234), arg1, 0) == 0) {
            return 0;
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x228) != 0) {
        if (fn_800B065C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x228)) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801BAA1C(void *arg0) {
    void fn_801BAAD8(void *);
    extern const char lbl_803C3550[];
    extern const f32 lbl_80573760;

    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x08000000)) {
        if (fn_801B4334(M2C_FIELD(arg0, void **, 0x48), 0x2904) != NULL) {
            ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x5E);
            ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x5F);
        }
        M2C_FIELD(arg0, u32 *, 4) |= 0x08000000;
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 1)) {
        fn_801BAAD8(arg0);
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        M2C_FIELD(arg0, f32 *, 0x58) = lbl_80573760;
        fn_8000ECA8(lbl_803C3550 + 0x6C);
    }
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_801BAAD8(void *arg0) {
void *p; void *handle;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x234)) {
p=M2C_FIELD(arg0,void**,0x54);
if(p) {
handle=M2C_FIELD(p,void**,0x3c);
if(handle) while(!fn_80020690(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x234),(s32)fn_800BE474(handle,3),0))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
}
p=M2C_FIELD(arg0,void**,0x48);
fn_801B3B30(p,M2C_FIELD(p,void**,0x234));
fn_800B469C(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x21c),7);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x234);
if(p) { delete (DelObj4*)p; M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x234)=0; }
}
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x228)) {
while(!fn_800B065C(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),s32*,0x228)))
fn_80354900(((s64)5*((*(u32*)0x800000F8/4)/125000))/8);
fn_800B4568(M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x21c),7);
p=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x228);
if(p) { delete (DelObj*)p; M2C_FIELD(M2C_FIELD(arg0,void**,0x48),void**,0x228)=0; }
}
p=M2C_FIELD(arg0,void**,0x54);
if(p) { ((ActorVt*)p)->v11(); M2C_FIELD(arg0,void**,0x54)=0; }
if(M2C_FIELD(arg0,void**,0x5c)) { fn_8037D0E8(M2C_FIELD(arg0,void**,0x5c),0); M2C_FIELD(arg0,void**,0x5c)=0; }
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_8001B480(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801BAA1C(void *);
extern "C" void fn_801BACF8(void *arg0) {
    extern f32 lbl_8057376C;
    void *temp_r3;
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x50);
    if ((u32) (state - 6) > 1) {
        switch (state) {
        case 2:
            fn_801BAA1C(arg0);
            break;
        case 0:
            break;
        default:
            M2C_FIELD(arg0, s32 *, 0x50) = 6;
            temp_r3 = fn_801B4334(M2C_FIELD(arg0, void **, 0x48), 0x2904);
            if (temp_r3 != NULL) {
                M2C_FIELD(arg0, f32 *, 0x58) = lbl_8057376C;
                fn_8001B480((u8 *) temp_r3 + 0x14, 0xA, 0, 1);
                ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(0x5E);
            }
            break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
}

extern "C" void fn_801BADA4(void *arg0,s32 arg1) {
s32 fn_801B2D10(void*,s32);
void fn_801BACF8(void*);
extern void *lbl_8056FFBC;
extern f32 lbl_8057376C;
void *actor,*data,*record;
u32 index;
s32 value;
u32 flags;
actor=M2C_FIELD(arg0,void**,0x48);
if(M2C_FIELD(lbl_8056FFBC,void**,0x68)==actor) {
switch(arg1) {
case 0x3F:
if(!M2C_FIELD(actor,void**,0x21C)) value=0;
else {
index=fn_801B2D10(actor,0x36);
data=M2C_FIELD(actor,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(data,void**,0x18),u32*,8)) record=0;
else record=(u8*)M2C_FIELD(data,void**,0x1C)+index*12;
if(record) {
if(M2C_FIELD(record,u8*,9)==0) value=0;
else value=M2C_FIELD(record,s32*,4);
} else value=0;
}
if(value==0 || (M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0xAC)&4)) { M2C_FIELD(arg0,s32*,0x50)=0; break; }
flags=M2C_FIELD(arg0,u32*,4);
M2C_FIELD(arg0,f32*,0x58)=lbl_8057376C;
M2C_FIELD(arg0,s32*,0x4C)=0;
M2C_FIELD(arg0,s32*,0x50)=3;
M2C_FIELD(arg0,u32*,4)=flags&~0x08000000;
break;
case 0x40: M2C_FIELD(arg0,u32*,4)&=~1; fn_801BACF8(arg0); break;
case 0x42: fn_801BACF8(arg0); break;
case 0x5C: M2C_FIELD(lbl_8056FFBC,s32*,0x84)=1; break;
case 0x5F: M2C_FIELD(lbl_8056FFBC,s32*,0x84)=0; break;
}
}
}

#pragma cplusplus reset

M2C_UNK fn_801BAF00(s32 arg0, s32 arg1) {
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

void fn_801BAF68(s32 arg0, s32 arg1) {
    M2C_UNK fn_801BAF00(s32, s32);
    fn_801BAF00(arg0 - 0x34, arg1);
}

void fn_801BAF70(s32 arg0, s32 arg1) {
    void fn_801BADA4(void *, s32);
    fn_801BADA4((void *)(arg0 - 0x34), arg1);
}

void *fn_801BAF78(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_80189FE0();
    void *fn_80195D74();
    extern char lbl_803C35E0[];
    typedef void *(*CreateFn)(void *, void *, s32, s32, s32);
    void *p;

    switch (arg1) {
    case 1:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80195B7C)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 2:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80199E2C)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 3:
        p = fn_8001787C(0x170);
        if (p != NULL) {
            return ((CreateFn) fn_80191708)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 4:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_801913E0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 5:
        p = fn_8001787C(0x68);
        if (p != NULL) {
            return ((CreateFn) fn_80193AF0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 6:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80198840)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 7:
        p = fn_8001787C(0x64);
        if (p != NULL) {
            return ((CreateFn) fn_801978CC)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 8:
        p = fn_8001787C(0xA0);
        if (p != NULL) {
            return ((CreateFn) fn_80195D74)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 9:
        p = fn_8001787C(0x70);
        if (p != NULL) {
            return ((CreateFn) fn_801963BC)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 10:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80194D98)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 11:
        p = fn_8001787C(0x70);
        if (p != NULL) {
            return ((CreateFn) fn_80199648)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 12:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80199F04)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 14:
        p = fn_8001787C(0x88);
        if (p != NULL) {
            return ((CreateFn) fn_8018C9F0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 15:
        p = fn_8001787C(0xA4);
        if (p != NULL) {
            return ((CreateFn) fn_8018D934)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 16:
        p = fn_8001787C(0x88);
        if (p != NULL) {
            return ((CreateFn) fn_8018F848)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 17:
        p = fn_8001787C(0xA0);
        if (p != NULL) {
            return ((CreateFn) fn_80189FE0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 18:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_8018C8FC)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 19:
        p = fn_8001787C(0x6C);
        if (p != NULL) {
            return ((CreateFn) fn_80193FC0)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 20:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_801929E8)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 21:
        p = fn_8001787C(0x74);
        if (p != NULL) {
            return ((CreateFn) fn_80192BB8)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 22:
        p = fn_8001787C(0x68);
        if (p != NULL) {
            return ((CreateFn) fn_80192420)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 23:
        p = fn_8001787C(0x6C);
        if (p != NULL) {
            return ((CreateFn) fn_80198E78)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 24:
        p = fn_8001787C(0x8C);
        if (p != NULL) {
            return ((CreateFn) fn_80188938)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 25:
        p = fn_8001787C(0x78);
        if (p != NULL) {
            return ((CreateFn) fn_80195064)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 26:
        p = fn_8001787C(0x64);
        if (p != NULL) {
            return ((CreateFn) fn_80194B70)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 27:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_8019291C)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 28:
        p = fn_8001787C(0x60);
        if (p != NULL) {
            return ((CreateFn) fn_80193EFC)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 0:
    default:
        fn_8000ED4C(lbl_803C35E0, arg1);
        break;
    case 29:
        break;
    }
    return NULL;
}

void fn_801BBE88(void *arg0) {
    s32 *fn_801C116C(void *);
    s32 fn_801C1198(void *);
    void fn_801CAC58(void *);
    void fn_801CBE8C(void *);
    void fn_8039E338(void *, void *, void *);
    void fn_8039E5C8(void *, void *, void *);
    void fn_8039EA04(void *, void *, s32);
    M2C_UNK fn_801C8D28();
    s32 rot[4];
    u8 mtx[0x30];
    s32 state;
    void *p;
    f32 g3, g2, g1, g0;
    s32 i3, i2, i1, i0;
    void *src;
    f32 y;

    state = *fn_801C116C(arg0);
    if ((u32) (state - 1) > 1U) {
        if (state == 0) {
            p = M2C_FIELD(arg0, void **, 0x240);
            M2C_FIELD(arg0, f32 *, 0xCC) = M2C_FIELD(p, f32 *, 0x18);
            M2C_FIELD(arg0, f32 *, 0xD0) = M2C_FIELD(p, f32 *, 0x1C);
            M2C_FIELD(arg0, f32 *, 0xD4) = M2C_FIELD(p, f32 *, 0x20);
            M2C_FIELD(arg0, f32 *, 0xD8) = M2C_FIELD(p, f32 *, 0x24);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x45C) == 0) {
        fn_8039E5C8((u8 *) arg0 + 0xCC, (u8 *) fn_801C116C(arg0) + 0xA0,
                    (u8 *) M2C_FIELD(arg0, void **, 0x240) + 0x18);
    } else {
        fn_8039EA04(mtx, (u8 *) fn_801C116C(arg0) + 0xA0,
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x240), s32 *, 0x48));
        if (!(M2C_FIELD(arg0, u32 *, 0x54) & 0x400)) {
            y = M2C_FIELD(fn_801C1198(arg0), f32 *, 0x20);
            rot[1] = 0;
            rot[0] = 0;
            rot[2] = 0;
            rot[3] = 0;
            *(f32 *) &rot[1] = y;
            fn_8039E338(mtx, mtx, rot);
        }
        fn_8039E5C8((u8 *) arg0 + 0xCC, mtx, (u8 *) M2C_FIELD(arg0, void **, 0x240) + 0x18);
    }
    src = M2C_FIELD(arg0, void **, 0x240);
    M2C_FIELD(arg0, s32 *, 0xFC) = i0 = M2C_FIELD(src, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x100) = i1 = M2C_FIELD(src, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x104) = i2 = M2C_FIELD(src, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x108) = i3 = M2C_FIELD(src, s32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x12C) = g0 = M2C_FIELD(src, f32 *, 0x38);
    M2C_FIELD(arg0, f32 *, 0x130) = g1 = M2C_FIELD(src, f32 *, 0x3C);
    M2C_FIELD(arg0, f32 *, 0x134) = g2 = M2C_FIELD(src, f32 *, 0x40);
    M2C_FIELD(arg0, f32 *, 0x138) = g3 = M2C_FIELD(src, f32 *, 0x44);
    M2C_FIELD(arg0, f32 *, 0xBC) = M2C_FIELD(arg0, f32 *, 0xCC);
    M2C_FIELD(arg0, f32 *, 0xC0) = M2C_FIELD(arg0, f32 *, 0xD0);
    M2C_FIELD(arg0, f32 *, 0xC4) = M2C_FIELD(arg0, f32 *, 0xD4);
    M2C_FIELD(arg0, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0xD8);
    M2C_FIELD(arg0, s32 *, 0xEC) = i0;
    M2C_FIELD(arg0, s32 *, 0xF0) = i1;
    M2C_FIELD(arg0, s32 *, 0xF4) = i2;
    M2C_FIELD(arg0, s32 *, 0xF8) = i3;
    M2C_FIELD(arg0, f32 *, 0x11C) = g0;
    M2C_FIELD(arg0, f32 *, 0x120) = g1;
    M2C_FIELD(arg0, f32 *, 0x124) = g2;
    M2C_FIELD(arg0, f32 *, 0x128) = g3;
    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg0, u32 *, 0xB0) |= 0x40;
    fn_801C8D28(arg0);
    fn_801CAC58(arg0);
    fn_801CBE8C(arg0);
}

f32 fn_801BC04C(const void *arg0) {
    s32 fn_801CC084(s32);
    extern void *lbl_8056FFBC;
    extern const f32 lbl_8057377C;
    s32 flags;
    s32 check;
    f32 scale;
    f32 rate;

    flags = M2C_FIELD(arg0, s32 *, 0xB4);
    if (flags & 2) {
        return lbl_8057377C;
    }
    if (flags & 4) {
        return M2C_FIELD(lbl_8056FFBC, f32 *, 0x40);
    }
    check = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 6;
    if (check) {
        scale = M2C_FIELD(lbl_8056FFBC, f32 *, 0x40);
        rate = M2C_FIELD(lbl_8056FFBC, f32 *, 0x5C);
        return rate * scale;
    }
    scale = M2C_FIELD(lbl_8056FFBC, f32 *, 0x40);
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), f32 *, 0xC) * scale;
}

#pragma global_optimizer off
M2C_UNK fn_801BC0DC(void *arg0) {
    extern void *lbl_8056FF88;
    extern const f32 lbl_80573790;
    s32 fn_801B6A84(void *);
    void fn_801B6AAC(void *);
    s32 fn_801C113C(void *);
    s32 fn_801C11E8(void *);
    M2C_UNK fn_801C123C(void *);
    f32 fn_80377728(void *, void *);
    void *leader;
    s32 kind;
    f32 range;
    void *p;
    BOOL check;

    leader = M2C_FIELD(lbl_8056FFBC, void **, 0x68);
    if (leader == NULL) return;
    kind = M2C_FIELD(leader, s32 *, 0x3F8);
    if (leader == arg0 && M2C_FIELD(arg0, s32 *, 0x3F8) == 3) {
        p = M2C_FIELD(arg0, void **, 0x464);
        if (p != NULL) {
            if (fn_801B6A84(p) == 0) {
                fn_801C123C(arg0);
            }
        }
    } else if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 2 &&
               (M2C_FIELD(arg0, s32 *, 0x48) == 0 || M2C_FIELD(arg0, s32 *, 0x94) == 0x4E26 ||
                M2C_FIELD(arg0, s32 *, 0x94) == 0x4E3F)) {
        if (leader == arg0) {
            return;
        }
        if (M2C_FIELD(M2C_FIELD(lbl_8056FF88, void **, 0x98), s32 *, 0x64) == 0 &&
            M2C_FIELD(leader, s32 *, 0x48) == 0 && fn_801C113C(arg0) != fn_801C113C(leader)) {
            fn_801C123C(arg0);
            return;
        }
        if (kind == 5 || kind == 24) {
            fn_801C123C(arg0);
            return;
        }
        if (kind == 7 || kind == 6) {
            if (M2C_FIELD(leader, void **, 0x454) == M2C_FIELD(arg0, void **, 0x454)) {
                if (M2C_FIELD(arg0, s32 *, 0x94) == 0x4E3F) {
                    range = lbl_80573790;
                } else {
                    check = fn_801C113C(arg0) == 0;
                    if (check) {
                        range = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0x2C);
                    } else {
                        range = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), f32 *, 0x30);
                    }
                }
                if (fn_80377728((u8 *) leader + 0xBC, (u8 *) arg0 + 0xBC) < range) {
                    p = (void *) fn_801C11E8(arg0);
                    if (p != NULL) fn_801B6AAC(p);
                } else {
                    fn_801C123C(arg0);
                }
            } else {
                fn_801C123C(arg0);
            }
        }
    }
#pragma global_optimizer reset
}
M2C_UNK fn_801BC2B8(void *arg0, s32 arg1) {
    void fn_801BC3E8(void);
    void fn_801BC3EC(void *);
    void fn_801BC4F8(void *);
    void fn_801BCCA0(void *);
    void fn_801BCD00(void);
    void fn_801BCD04(void *);
    void fn_801BCD70(void *);
    void fn_801BCFD8(struct ActorVt *);
    void fn_801BD03C(void *);
    void fn_801BD0B4(void *);
    void fn_801BD0D4(void *);
    void fn_801BD144(void *);
    void fn_801BD148(void *);
    void fn_801BD164(void *);
    void fn_801CBE8C(void *);
    void fn_801CBD98(void *);
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    extern f32 lbl_80573798;

    switch ((u32) arg1) {
    case 0:
        fn_801BC3E8();
        break;
    case 8:
        fn_801BC3EC(arg0);
        break;
    case 0x10:
        fn_801BC4F8(arg0);
        break;
    case 0x11:
        fn_801BCCA0(arg0);
        break;
    case 2:
        if (M2C_FIELD(arg0, s32 *, 0x3F8) == 9) {
            fn_801A5B18(arg0, 6, 0, 0, 1, lbl_80573798);
        }
        break;
    case 3:
        fn_801BCD00();
        break;
    case 0x20: case 0x27: case 0x2E: case 0x35: case 0x3C: case 0x43: case 0x4A: case 0x51: case 0x58: case 0x5F:
        fn_801BCD04(arg0);
        break;
    case 0x21: case 0x28: case 0x2F: case 0x36: case 0x3D: case 0x44: case 0x4B: case 0x52: case 0x59: case 0x60:
        fn_801BCD70(arg0);
        break;
    case 0x12:
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
        break;
    case 0xB:
        fn_801BCFD8((struct ActorVt *) arg0);
        break;
    case 0xC:
        fn_801BD03C(arg0);
        break;
    case 0xD:
        fn_801BD0B4(arg0);
        break;
    case 0xF:
        fn_801BD0D4(arg0);
        break;
    case 0x22: case 0x29: case 0x30: case 0x37: case 0x3E: case 0x45: case 0x4C: case 0x53: case 0x5A:
        fn_801BD144(arg0);
        break;
    case 0x23: case 0x2A: case 0x31: case 0x38: case 0x3F: case 0x46: case 0x4D: case 0x54: case 0x5B:
        fn_801BD148(arg0);
        break;
    case 0x24: case 0x2B: case 0x32: case 0x39: case 0x40: case 0x47: case 0x4E: case 0x55: case 0x5C:
        fn_801BD164(arg0);
        break;
    case 0x25: case 0x2C: case 0x33: case 0x3A: case 0x41: case 0x48: case 0x4F: case 0x56: case 0x5D:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0 && (M2C_FIELD(arg0, s32 *, 0x54) & 2)) {
            fn_801CBE8C(arg0);
        }
        break;
    case 0x26: case 0x2D: case 0x34: case 0x3B: case 0x42: case 0x49: case 0x50: case 0x57: case 0x5E: case 0x61:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0) {
            if (M2C_FIELD(arg0, s32 *, 0x54) & 2) {
                fn_801CBD98(arg0);
            }
        }
        break;
    }
}

void fn_801BC388(void *arg0, s32 arg1) {
    void fn_801BCDCC(void *);
    void fn_801BCFC8(void);
    void fn_8019A3D0(void *, s32);

    switch (arg1) {
    case 0x10:
        fn_801BCDCC(arg0);
        break;
    case 0x11:
        fn_801BCFC8();
        break;
    }
    fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
}

void fn_801BC3E8(void) {

}

void fn_801BC3EC(void *arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_801BF154(u8 *);
extern void *lbl_8056FFBC;
extern f32 lbl_80573798;
Variant v;
void *obj;
s32 result;
s32 count;
if(M2C_FIELD(lbl_8056FFBC,void **,0x68)==arg0) {
fn_800A6B68(&v,1,5);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {
count=M2C_FIELD(obj,s32 *,8)-1;
M2C_FIELD(obj,s32 *,8)=count;
if(!count) fn_8037D0E8(obj,0);
}
}
if(result!=1 && !(M2C_FIELD(arg0,u32 *,0xAC)&0x10)) {
M2C_FIELD(arg0,u32 *,0xA4)&=0xFFFFFF00;
M2C_FIELD(arg0,s32 *,0x9C)++;
}
fn_801BF154((u8 *)arg0);
return;
}
if(M2C_FIELD(arg0,s32 *,0x3F8)!=2) fn_801A5B18(arg0,2,0,0,1,lbl_80573798);
}

#pragma cplusplus off
void fn_801BCCA0(void *arg0) {
    s32 fn_801CC084(s32);
    s32 fn_801C113C(void *);
    void fn_801B417C(void *, s32);
    s32 flag;

    flag = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 0;
    if (flag) {
        flag = (fn_801C113C(arg0) - 1) == 0;
        if (flag) {
            fn_801B417C(arg0, 0x29CC);
        }
    }
}
#pragma cplusplus reset

void fn_801BCD00(void) {
    M2C_UNK fn_801BF154();
    fn_801BF154();
}

#pragma cplusplus off
void fn_801BCD04(void *arg0) {
    s32 fn_801CC084(s32);
    s32 flag;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0) {
        flag = (fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) - 6) == 0;
        if (!flag && (u32) (M2C_FIELD(arg0, s32 *, 0x94) - 0x4E3A) > 5) {
            M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(arg0, s32 *, 0xB0) | 1;
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus off
void fn_801BCD70(void *arg0) {
    s32 fn_801CC084(s32);
    s32 flag;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0) {
        flag = (fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) - 6) == 0;
        if (!flag) {
            M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(arg0, s32 *, 0xB0) & 0xFFFFFFFE;
        }
    }
}

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_801BCDCC(void *arg0) {
 M2C_UNK fn_8039E414(void *,void *);
 M2C_UNK fn_8039E544(s32,void *);
 M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
 M2C_UNK fn_8039E9C0(s32,s32,s32);
 M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
 extern void *lbl_8056FFBC;
 f32 mat[12];
 Vec4Copy v;
 void *actor;
 void *p;
 void *transform;
 void *parent;
 void *transform2;
 void *transform3;
 void *transform4;
 void *transform5;
 s32 mode;
 f32 scale;
 f32 factor;
 if(M2C_FIELD(arg0,void**,0x46C)) {
 fn_8039E28C(M2C_FIELD(arg0,s32*,0x8C)+0xB1C);
 fn_8039E544(M2C_FIELD(arg0,s32*,0x8C)+0xB1C,(u8*)M2C_FIELD(arg0,void**,0x46C)+0xBC);
 p=M2C_FIELD(arg0,void**,0x46C);
 transform=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039EA48((s32)transform,(s32)transform,M2C_FIELD(p,s32*,0xEC),M2C_FIELD(p,s32*,0xF0),M2C_FIELD(p,s32*,0xF4));
 transform2=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039E414(transform2,transform2);
 } else {
 mode=M2C_FIELD(lbl_8056FFBC,s32*,0x548);
 if(mode==3) fn_8039E28C(M2C_FIELD(arg0,s32*,0x8C)+0xB1C);
 else if(mode==4) {
 actor=M2C_FIELD(lbl_8056FFBC,void**,0xBB4);
 parent=M2C_FIELD(actor,void**,0x46C);
 if(parent) actor=parent;
 scale=M2C_FIELD(actor,f32*,0x298);
 fn_803A1100((struct Quat*)&v,M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),struct Quat**,0x4E8));
 factor=scale+fn_803A1194(M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),struct Quat**,0x4E8));
 v.x*=factor; v.y*=factor; v.z*=factor;
 fn_8039E28C((s32)mat);
 fn_8039E544((s32)mat,&v);
 fn_8039E9C0((s32)mat,(s32)mat,0x8000);
 fn_801C8D28(actor);
 fn_8039E414((u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C,(u8*)actor+0x150);
 transform3=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039E2A8((s32)transform3,(s32)mat,transform3);
 } else {
 fn_8039E28C(M2C_FIELD(arg0,s32*,0x8C)+0xB1C);
 fn_8039E544(M2C_FIELD(arg0,s32*,0x8C)+0xB1C,(u8*)arg0+0xBC);
 transform4=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039EA48((s32)transform4,(s32)transform4,M2C_FIELD(arg0,s32*,0xEC),M2C_FIELD(arg0,s32*,0xF0),M2C_FIELD(arg0,s32*,0xF4));
 transform5=(u8*)M2C_FIELD(arg0,void**,0x8C)+0xB1C;
 fn_8039E414(transform5,transform5);
 }
 }
 mode=M2C_FIELD(M2C_FIELD(arg0,void**,0x8C),s32*,0x4E4);
 if(mode==1 || mode==3) ((ActorVt*)arg0)->v50();
 M2C_FIELD(lbl_8056FFBC,s32*,0x44)=1;
}
#pragma global_optimizer reset

void fn_801BCFC8(void) {
#pragma cplusplus reset
#pragma global_optimizer reset
    extern void *lbl_8056FFBC;
    M2C_FIELD(lbl_8056FFBC, s32 *, 0x44) = 0;
}

#pragma cplusplus on
extern "C" void fn_801BCFD8(ActorVt *arg0) {
    if (fn_801BFF68(arg0, 1) != 0) {
        arg0->v48();
    } else {
        arg0->v49();
    }
}

#pragma push
#pragma dont_inline on
#pragma cplusplus on
extern "C" void fn_801CBF44(void *);
extern "C" void fn_801B41DC(void *, s32);
extern "C" void fn_801BD03C(void *arg0) {
    fn_801CBF44(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0 && (M2C_FIELD(arg0, s32 *, 0xA4) & 0x01000000)) {
        fn_801B41DC(arg0, 0x283C);
    }
    if (M2C_FIELD(arg0, ActorVt **, 0x464) != NULL) {
        M2C_FIELD(arg0, ActorVt **, 0x464)->v11();
        M2C_FIELD(arg0, void **, 0x464) = NULL;
    }
}
#pragma cplusplus reset
#pragma pop

#pragma cplusplus reset

void fn_801BD0B4(void *arg0) {
    void fn_801CBFB4(void *);
    extern void *lbl_8056FFBC;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0) = 0;
    }
    fn_801CBFB4(arg0);
}

#pragma cplusplus on
extern "C" void fn_801B4214(void *, s32);
extern "C" void fn_801BD0D4(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) != arg0 && (M2C_FIELD(arg0, s32 *, 0xA4) & 0x01000000)) {
        fn_801B4214(arg0, 0x283C);
    }
    if (M2C_FIELD(arg0, ActorVt **, 0x464) != NULL) {
        M2C_FIELD(arg0, ActorVt **, 0x464)->v11();
        M2C_FIELD(arg0, void **, 0x464) = NULL;
    }
}
#pragma cplusplus reset

void fn_801BD144(void *arg0) {
    M2C_UNK fn_801C123C(void *);
    fn_801C123C(arg0);
}

void fn_801BD148(void *arg0) {
    M2C_UNK fn_801B43D8(void *, s32);

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        fn_801B43D8(arg0, 0x258);
    }
}

void fn_801BD164(void *arg0) {
    s32 fn_801CC084();
    s32 fn_801C113C();
    void *fn_801B3780(void *, s32, s32, s32, s32);
    extern void *lbl_8056FFBC;
    s32 check;
    void *obj;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), void **, 4) == arg0) {
        check = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 3;
        if (!check && M2C_FIELD(arg0, s32 *, 0x3B4) == 3) {
            fn_801B3A84(arg0, 0x27D8);
            check = fn_801C113C(arg0) == 0;
            obj = fn_801B3780(arg0, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x70),
                              check ? 0xC : 0xD, 0x27D8, 0);
            if (obj != NULL) {
                fn_801B3040(obj, M2C_FIELD(arg0, s32 *, 0x90), -1);
            }
        }
    }
}

void fn_801BD21C(s32 arg0) {
    M2C_UNK fn_800EF6C0(s32);
    fn_800EF6C0(arg0 - 0x34);
}

s32 fn_801BD224(void *arg0) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    s32 fn_801CD344(s32, s32);
    extern const char lbl_803C3618[];
    s32 temp_r31;
    void *var_r3;

    if (M2C_FIELD(arg0, u32 *, 0xB4) & 0x10) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) |= 0x10;
    temp_r31 = fn_801CD344(M2C_FIELD(arg0, s32 *, 0x21C), 4);
    var_r3 = fn_8001787C(0x58);
    if (var_r3 != NULL) {
        var_r3 = fn_801CC8E8(var_r3, arg0, lbl_803C3618, temp_r31);
    }
    M2C_FIELD(arg0, void **, 0x4BC) = var_r3;
    if (var_r3 == NULL) {
        return 0;
    }
    fn_801CCE20(M2C_FIELD(arg0, void **, 0x4BC), fn_800116AC(), 0);
    return 1;
}

#pragma cplusplus on
extern "C" void fn_801B3B30(void *, void *);
extern "C" void fn_801BD2D4(void *arg0) {
    void *info;
    void *owner;
    void *mode;
    ActorVt *child;

    if (M2C_FIELD(arg0, s32 *, 0xB4) & 0x10) {
        info = M2C_FIELD(arg0, void **, 0x21C);
        owner = M2C_FIELD(info, void **, 0x20);
        if (owner == NULL || (mode = M2C_FIELD(info, void **, 0x18)) == NULL || M2C_FIELD(mode, u8 *, 0xC) <= 4) {
            owner = NULL;
        } else {
            owner = M2C_FIELD(owner, void **, 0x10);
        }
        if (owner != NULL) {
            fn_801B3B30(arg0, owner);
        }
        child = M2C_FIELD(arg0, ActorVt **, 0x4BC);
        if (child != NULL) {
            child->v11();
            M2C_FIELD(arg0, void **, 0x4BC) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0xB4) &= 0xFFFFFFEF;
    }
}
#pragma cplusplus reset

s32 fn_801BD37C(void *arg0) {
    void *temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 0xB4) & 0x10)) {
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x4BC);
    if (temp_r3 != NULL) {
        return ((u32) M2C_FIELD(temp_r3, u32 *, 4) >> 0x1FU) ^ 1;
    }
    return 0;
}

#pragma push
#pragma global_optimizer off
void fn_801BD3B4(void *arg0, s32 arg1) {
 f32 fn_801AFD10(s32,void*,void*,s32,s32,s32);
 extern s32 lbl_8056FF6C;
 extern void *lbl_8056FFBC;
 extern const f32 lbl_805737A0;
 void *first,*selected,*other,*table;
 s32 otherValid,firstValid,range,value,id;
 u32 i;
 f32 total;
 void *state;
 if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x284)=0;
 if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x288)=0;
 if(!(M2C_FIELD(arg0,u32*,0xA4)&0x08000000)) return;
 if(!fn_801C128C(arg0)) return;
 first=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,1,0);
 selected=first;
 other=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x34),0);
 otherValid=0;firstValid=0;
 if(other && fn_8019F648((u8*)lbl_8056FFBC+0x64,M2C_FIELD(other,u32*,0x90))>=0) otherValid=1;
 if(first && fn_8019F648((u8*)lbl_8056FFBC+0x64,M2C_FIELD(first,u32*,0x90))>=0) firstValid=1;
 state=(void*)lbl_8056FF68;
 if(M2C_FIELD(state,s32*,0x28)>0 && first && !(M2C_FIELD(first,u32*,0xAC)&0x190D) && other){
 id=M2C_FIELD(other,s32*,0x94);
 range=0;if(id>=2){if(id<8)range=1;}
 if(range && otherValid){
 id=M2C_FIELD(first,s32*,0x94);
 if(!lbl_8056FF6C)M2C_FIELD(state,s32*,0x284)=id;
 value=M2C_FIELD(other,s32*,0x94);
 if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x288)=value;
 goto finish;
 }
 }
 if(first && firstValid){
 if(M2C_FIELD(state,s32*,0x298))return;
 total=lbl_805737A0;
 if(M2C_FIELD(arg0,s32*,0x3B8)==0)goto mode0;
 if(M2C_FIELD(arg0,s32*,0x3B8)==1)goto mode1;
 goto modeDone;
 mode0:
 for(i=0;i<(u32)arg1;i++)total+=fn_801AFD10(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x88):0,arg0,first,0,i,0);
 goto modeDone;
 mode1:
 total+=fn_801AFD10(lbl_8056FF88?M2C_FIELD(lbl_8056FF88,s32*,0x88):0,arg0,first,1,0,0);
 modeDone:
 if(total+(f32)M2C_FIELD(first,s16*,0x6E)<=lbl_805737A0){
 selected=fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(lbl_8056FF68,s32*,0x30),0);
 if(selected && !(M2C_FIELD(selected,u32*,0xAC)&0x190D)){
 arg0=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 if(((s32(*)(s32))fn_801A21C8)(M2C_FIELD(selected,s32*,0x94))>=M2C_FIELD(arg0,s32*,0x38) ||
 (M2C_FIELD(selected,s32*,0x94)==7 && M2C_FIELD(lbl_8056FF68,s32*,0)==10)){
 value=M2C_FIELD(selected,s32*,0x94);
 if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x284)=value;
 value=M2C_FIELD(first,s32*,0x94);
 if(!lbl_8056FF6C)M2C_FIELD(lbl_8056FF68,s32*,0x288)=value;
 }
 }
 }
 }
 finish:
 if(M2C_FIELD(lbl_8056FF68,s32*,0x284))fn_801BD224(selected);
}
#pragma pop

void fn_801BD6F0(void *arg0) {
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    extern void *lbl_8056FFBC;
    extern const f32 lbl_805737A0;
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_801BD37C(void *);
    s32 fn_801C0458(void *, void *);
    s32 fn_801C113C(void *);
    void *fn_801B3780(void *, s32, s32, s32, s32);
    M2C_UNK fn_801A0C20(s32, s32, s32, s32, s32, f32);
    void fn_801B3040(void *, s32, s32);
    void fn_801B3630(void *, s32);
    void fn_801BD8C8(void *);
    s32 temp;
    s32 check;
    s32 mode;
    void *p;
    void *obj;

    temp = M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x284);
    if (temp == M2C_FIELD(arg0, s32 *, 0x94)) {
        if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, temp, 0) == arg0) {
            if (fn_801BD37C(arg0) != 0) {
                if (!(M2C_FIELD(arg0, u32 *, 0xA4) & 0x400000)) {
                    M2C_FIELD(arg0, u32 *, 0xA4) |= 0x400000;
                    p = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL;
                    fn_801A0C20(M2C_FIELD(p, s32 *, 0x48), 0x1C, 0, 1, -1, lbl_805737A0);
                    if (fn_801C0458(arg0, M2C_FIELD(lbl_8056FFBC, void **, 0x68)) != 0) {
                        check = fn_801C113C(arg0) == 0;
                        mode = 0x18;
                        if (check) {
                            mode = 0x17;
                        }
                        obj = fn_801B3780(arg0, M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x64), s32 *, 0x70), mode, 0x2AF8, 0);
                        if (obj != NULL) {
                            fn_801B3040(obj, M2C_FIELD(arg0, s32 *, 0x90), -1);
                            fn_801B3630(obj, (s32) fn_801BD8C8);
                        }
                    }
                }
            }
        }
    }
}

s32 fn_801BD820(void *arg0) {
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FFBC;
    void *fn_8019F2E8(void *, s32, s32);
    s32 fn_801B3688(const void *, s32);
    s32 fn_801BD37C(void *);
    s32 temp;

    temp = M2C_FIELD((void *) lbl_8056FF68, s32 *, 0x284);
    if (temp != M2C_FIELD(arg0, s32 *, 0x94)) {
        return 1;
    }
    if (fn_8019F2E8((u8 *) lbl_8056FFBC + 0x64, temp, 0) != arg0) {
        return 1;
    }
    if (fn_801BD37C(arg0) == 0) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0xA4) & 0x400000)) {
        return 0;
    }
    temp = fn_801B3688(arg0, 0x2AF8);
    return temp != 0;
}

void fn_801BD8C8(void *arg0) {
    s32 fn_8019F284(void *, s32);
    extern void *lbl_8056FFBC;
    s32 temp_r3;

    temp_r3 = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0xF0));
    if (temp_r3 != 0) {
        M2C_FIELD((void *) temp_r3, s32 *, 0xB0) |= 2;
    }
}

void fn_801BD908(void *arg0, s32 arg1) {
    struct Owner {
        u8 pad0[0x4EC];
        struct V4 arr[15];
        u8 pad1[0xB4C - 0x5DC];
        s32 n;
    };
    struct V4 fn_803A11D0(const struct V4 *, s32);
    extern const struct V4 lbl_803C3628[][15];
    struct Owner *owner;
    struct V4 *ent;
    struct V4 t;
    struct V4 ret;
    s32 i;

    for (i = 0; i < 15; i++) {
        owner = M2C_FIELD(arg0, struct Owner **, 0x8C);
        ent = &owner->arr[i];
        ret = fn_803A11D0(&lbl_803C3628[owner->n - 1][i], arg1);
        t = ret;
        ent->x = t.x;
        ent->y = t.y;
        ent->z = t.z;
        ent->w = t.w;
    }
}

void fn_801BD9C4(void *arg0) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    extern const u8 lbl_803C4438[240];

    fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x8C) + 0x4EC, (s32) lbl_803C4438, 0xF0);
}

#pragma global_optimizer off
s32 fn_801BD9DC(void *arg0, u8 *arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void *p;
    void *node;
    s32 size;

    M2C_FIELD(arg1, s32 *, 0x80) = M2C_FIELD(arg0, s32 *, 0x48);
    M2C_FIELD(arg1, s32 *, 0x84) = M2C_FIELD(arg0, s32 *, 0x4C);
    M2C_FIELD(arg1, s32 *, 0x88) = M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg1, s32 *, 0x8C) = M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg1, s32 *, 0x90) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(arg1, s32 *, 0x94) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(arg1, s32 *, 0x98) = M2C_FIELD(arg0, s32 *, 0x60);
    M2C_FIELD(arg1, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0x64);
    M2C_FIELD(arg1, s32 *, 0xA0) = M2C_FIELD(arg0, s32 *, 0x68);
    M2C_FIELD(arg1, s16 *, 0xA4) = M2C_FIELD(arg0, s16 *, 0x6C);
    M2C_FIELD(arg1, s16 *, 0xA6) = M2C_FIELD(arg0, s16 *, 0x6E);
    M2C_FIELD(arg1, s16 *, 0xA8) = M2C_FIELD(arg0, s16 *, 0x70);
    M2C_FIELD(arg1, s16 *, 0xAA) = M2C_FIELD(arg0, s16 *, 0x72);
    M2C_FIELD(arg1, s16 *, 0xAC) = M2C_FIELD(arg0, s16 *, 0x74);
    M2C_FIELD(arg1, s16 *, 0xAE) = M2C_FIELD(arg0, s16 *, 0x76);
    M2C_FIELD(arg1, s16 *, 0xB0) = M2C_FIELD(arg0, s16 *, 0x78);
    M2C_FIELD(arg1, s16 *, 0xB2) = M2C_FIELD(arg0, s16 *, 0x7A);
    M2C_FIELD(arg1, s16 *, 0xB4) = M2C_FIELD(arg0, s16 *, 0x7C);
    M2C_FIELD(arg1, s16 *, 0xB6) = M2C_FIELD(arg0, s16 *, 0x7E);
    M2C_FIELD(arg1, s16 *, 0xB8) = M2C_FIELD(arg0, s16 *, 0x80);
    M2C_FIELD(arg1, s16 *, 0xBA) = M2C_FIELD(arg0, s16 *, 0x82);
    M2C_FIELD(arg1, s16 *, 0xBC) = M2C_FIELD(arg0, s16 *, 0x84);
    M2C_FIELD(arg1, s16 *, 0xBE) = M2C_FIELD(arg0, s16 *, 0x86);
    M2C_FIELD(arg1, s16 *, 0xC0) = M2C_FIELD(arg0, s16 *, 0x88);
    M2C_FIELD(arg1, s16 *, 0xC2) = M2C_FIELD(arg0, s16 *, 0x8A);
    M2C_FIELD(arg1, s32 *, 0xC4) = M2C_FIELD(arg0, s32 *, 0x90);
    M2C_FIELD(arg1, s32 *, 0xC8) = M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(arg1, s32 *, 0xCC) = M2C_FIELD(arg0, s32 *, 0x9C);
    M2C_FIELD(arg1, s32 *, 0xD0) = M2C_FIELD(arg0, s32 *, 0xA4);
    M2C_FIELD(arg1, s32 *, 0xD4) = M2C_FIELD(arg0, s32 *, 0xA8);
    M2C_FIELD(arg1, s32 *, 0xD8) = M2C_FIELD(arg0, s32 *, 0xAC);
    M2C_FIELD(arg1, s32 *, 0xDC) = M2C_FIELD(arg0, s32 *, 0xB0);
    M2C_FIELD(arg1, s32 *, 0xE0) = M2C_FIELD(arg0, s32 *, 0xB8);
    M2C_FIELD(arg1, s32 *, 0xE4) = M2C_FIELD(arg0, s32 *, 0x98);
    M2C_FIELD(arg1, s32 *, 0xE8) = M2C_FIELD(arg0, s32 *, 0xA0);
    M2C_FIELD(arg1, f32 *, 0x00) = M2C_FIELD(arg0, f32 *, 0xBC);
    M2C_FIELD(arg1, f32 *, 0x04) = M2C_FIELD(arg0, f32 *, 0xC0);
    M2C_FIELD(arg1, f32 *, 0x08) = M2C_FIELD(arg0, f32 *, 0xC4);
    M2C_FIELD(arg1, f32 *, 0x0C) = M2C_FIELD(arg0, f32 *, 0xC8);
    M2C_FIELD(arg1, f32 *, 0x10) = M2C_FIELD(arg0, f32 *, 0xCC);
    M2C_FIELD(arg1, f32 *, 0x14) = M2C_FIELD(arg0, f32 *, 0xD0);
    M2C_FIELD(arg1, f32 *, 0x18) = M2C_FIELD(arg0, f32 *, 0xD4);
    M2C_FIELD(arg1, f32 *, 0x1C) = M2C_FIELD(arg0, f32 *, 0xD8);
    M2C_FIELD(arg1, s32 *, 0x40) = M2C_FIELD(arg0, s32 *, 0xEC);
    M2C_FIELD(arg1, s32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0xF0);
    M2C_FIELD(arg1, s32 *, 0x48) = M2C_FIELD(arg0, s32 *, 0xF4);
    M2C_FIELD(arg1, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0xF8);
    M2C_FIELD(arg1, s32 *, 0x50) = M2C_FIELD(arg0, s32 *, 0xFC);
    M2C_FIELD(arg1, s32 *, 0x54) = M2C_FIELD(arg0, s32 *, 0x100);
    M2C_FIELD(arg1, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x104);
    M2C_FIELD(arg1, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x108);
    M2C_FIELD(arg1, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0x11C);
    M2C_FIELD(arg1, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x120);
    M2C_FIELD(arg1, f32 *, 0x68) = M2C_FIELD(arg0, f32 *, 0x124);
    M2C_FIELD(arg1, f32 *, 0x6C) = M2C_FIELD(arg0, f32 *, 0x128);
    M2C_FIELD(arg1, f32 *, 0x70) = M2C_FIELD(arg0, f32 *, 0x12C);
    M2C_FIELD(arg1, f32 *, 0x74) = M2C_FIELD(arg0, f32 *, 0x130);
    M2C_FIELD(arg1, f32 *, 0x78) = M2C_FIELD(arg0, f32 *, 0x134);
    M2C_FIELD(arg1, f32 *, 0x7C) = M2C_FIELD(arg0, f32 *, 0x138);
    M2C_FIELD(arg1, f32 *, 0x20) = M2C_FIELD(arg0, f32 *, 0x188);
    M2C_FIELD(arg1, f32 *, 0x24) = M2C_FIELD(arg0, f32 *, 0x18C);
    M2C_FIELD(arg1, f32 *, 0x28) = M2C_FIELD(arg0, f32 *, 0x190);
    M2C_FIELD(arg1, f32 *, 0x2C) = M2C_FIELD(arg0, f32 *, 0x194);
    M2C_FIELD(arg1, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x198);
    M2C_FIELD(arg1, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x19C);
    M2C_FIELD(arg1, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x1A0);
    M2C_FIELD(arg1, f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x1A4);
    M2C_FIELD(arg1, s32 *, 0xF4) = M2C_FIELD(arg0, s32 *, 0x3B4);
    M2C_FIELD(arg1, s32 *, 0xF8) = M2C_FIELD(arg0, s32 *, 0x454);
    M2C_FIELD(arg1, s32 *, 0xFC) = M2C_FIELD(arg0, s32 *, 0x458);
    M2C_FIELD(arg1, s32 *, 0x100) = M2C_FIELD(arg0, s32 *, 0x45C);
    M2C_FIELD(arg1, s32 *, 0x104) = M2C_FIELD(arg0, s32 *, 0x4A4);
    M2C_FIELD(arg1, s32 *, 0x108) = M2C_FIELD(arg0, s32 *, 0x4A8);
    if (M2C_FIELD(arg0, void **, 0x184) != NULL) {
        fn_8037EDD0((s32)((u8 *)arg1 + 0x10C), (s32)M2C_FIELD(arg0, void **, 0x184), 0x30);
        size = 0x13C;
    } else {
        size = 0x10C;
    }
    M2C_FIELD(arg1, s32 *, 0xEC) = 0;
    p = (u8 *)arg1 + size;
    for (node = M2C_FIELD(arg0, void **, 0x180); node != NULL; node = M2C_FIELD(node, void **, 0)) {
        M2C_FIELD(p, s32 *, 0) = M2C_FIELD(node, s32 *, 4);
        M2C_FIELD(p, s32 *, 4) = M2C_FIELD(node, s32 *, 8);
        p = (u8 *)p + 8;
        size += 8;
        M2C_FIELD(arg1, s32 *, 0xEC)++;
    }
    node = M2C_FIELD(arg0, void **, 0x1EC);
    p = (u8 *)arg1 + size;
    M2C_FIELD(arg1, s32 *, 0xF0) = 0;
    for (; node != NULL; node = M2C_FIELD(node, void **, 0)) {
        M2C_FIELD(p, s32 *, 0) = M2C_FIELD(node, s32 *, 4);
        M2C_FIELD(p, s32 *, 4) = M2C_FIELD(node, s32 *, 8);
        p = (u8 *)p + 8;
        size += 8;
        M2C_FIELD(arg1, s32 *, 0xF0)++;
    }
    return (size + 0xF) & ~0xF;
}

s32 fn_801BDD0C(void *arg0, void *arg1){
M2C_UNK fn_8037EDD0(s32,s32,s32);
u8 *p;
s32 size,a,b;
u32 i;
#pragma cplusplus on
((ActorVt*)arg0)->v49();
#pragma cplusplus reset
M2C_FIELD(arg0,s32 *,0x48)=M2C_FIELD(arg1,s32 *,0x80);
M2C_FIELD(arg0,s32 *,0x4C)=M2C_FIELD(arg1,s32 *,0x84);
M2C_FIELD(arg0,s32 *,0x50)=M2C_FIELD(arg1,s32 *,0x88);
M2C_FIELD(arg0,s32 *,0x54)=M2C_FIELD(arg1,s32 *,0x8C);
M2C_FIELD(arg0,s32 *,0x58)=M2C_FIELD(arg1,s32 *,0x90);
M2C_FIELD(arg0,s32 *,0x5C)=M2C_FIELD(arg1,s32 *,0x94);
M2C_FIELD(arg0,s32 *,0x60)=M2C_FIELD(arg1,s32 *,0x98);
M2C_FIELD(arg0,s32 *,0x64)=M2C_FIELD(arg1,s32 *,0x9C);
M2C_FIELD(arg0,s32 *,0x68)=M2C_FIELD(arg1,s32 *,0xA0);
M2C_FIELD(arg0,s16 *,0x6C)=M2C_FIELD(arg1,s16 *,0xA4);
M2C_FIELD(arg0,s16 *,0x6E)=M2C_FIELD(arg1,s16 *,0xA6);
M2C_FIELD(arg0,s16 *,0x70)=M2C_FIELD(arg1,s16 *,0xA8);
M2C_FIELD(arg0,s16 *,0x72)=M2C_FIELD(arg1,s16 *,0xAA);
M2C_FIELD(arg0,s16 *,0x74)=M2C_FIELD(arg1,s16 *,0xAC);
M2C_FIELD(arg0,s16 *,0x76)=M2C_FIELD(arg1,s16 *,0xAE);
M2C_FIELD(arg0,s16 *,0x78)=M2C_FIELD(arg1,s16 *,0xB0);
M2C_FIELD(arg0,s16 *,0x7A)=M2C_FIELD(arg1,s16 *,0xB2);
M2C_FIELD(arg0,s16 *,0x7C)=M2C_FIELD(arg1,s16 *,0xB4);
M2C_FIELD(arg0,s16 *,0x7E)=M2C_FIELD(arg1,s16 *,0xB6);
M2C_FIELD(arg0,s16 *,0x80)=M2C_FIELD(arg1,s16 *,0xB8);
M2C_FIELD(arg0,s16 *,0x82)=M2C_FIELD(arg1,s16 *,0xBA);
M2C_FIELD(arg0,s16 *,0x84)=M2C_FIELD(arg1,s16 *,0xBC);
M2C_FIELD(arg0,s16 *,0x86)=M2C_FIELD(arg1,s16 *,0xBE);
M2C_FIELD(arg0,s16 *,0x88)=M2C_FIELD(arg1,s16 *,0xC0);
M2C_FIELD(arg0,s16 *,0x8A)=M2C_FIELD(arg1,s16 *,0xC2);
M2C_FIELD(arg0,s32 *,0x90)=M2C_FIELD(arg1,s32 *,0xC4);
M2C_FIELD(arg0,s32 *,0x94)=M2C_FIELD(arg1,s32 *,0xC8);
M2C_FIELD(arg0,s32 *,0x9C)=M2C_FIELD(arg1,s32 *,0xCC);
M2C_FIELD(arg0,s32 *,0xA4)=M2C_FIELD(arg1,s32 *,0xD0);
M2C_FIELD(arg0,s32 *,0xA8)=M2C_FIELD(arg1,s32 *,0xD4);
M2C_FIELD(arg0,s32 *,0xAC)=M2C_FIELD(arg1,s32 *,0xD8);
M2C_FIELD(arg0,s32 *,0xB0)=M2C_FIELD(arg1,s32 *,0xDC);
M2C_FIELD(arg0,s32 *,0xB8)=M2C_FIELD(arg1,s32 *,0xE0);
M2C_FIELD(arg0,s32 *,0x98)=M2C_FIELD(arg1,s32 *,0xE4);
M2C_FIELD(arg0,s32 *,0xA0)=M2C_FIELD(arg1,s32 *,0xE8);
M2C_FIELD(arg0,f32 *,0xBC)=M2C_FIELD(arg1,f32 *,0x00);
M2C_FIELD(arg0,f32 *,0xC0)=M2C_FIELD(arg1,f32 *,0x04);
M2C_FIELD(arg0,f32 *,0xC4)=M2C_FIELD(arg1,f32 *,0x08);
M2C_FIELD(arg0,f32 *,0xC8)=M2C_FIELD(arg1,f32 *,0x0C);
M2C_FIELD(arg0,f32 *,0xCC)=M2C_FIELD(arg1,f32 *,0x10);
M2C_FIELD(arg0,f32 *,0xD0)=M2C_FIELD(arg1,f32 *,0x14);
M2C_FIELD(arg0,f32 *,0xD4)=M2C_FIELD(arg1,f32 *,0x18);
M2C_FIELD(arg0,f32 *,0xD8)=M2C_FIELD(arg1,f32 *,0x1C);
M2C_FIELD(arg0,s32 *,0xEC)=M2C_FIELD(arg1,s32 *,0x40);
M2C_FIELD(arg0,s32 *,0xF0)=M2C_FIELD(arg1,s32 *,0x44);
M2C_FIELD(arg0,s32 *,0xF4)=M2C_FIELD(arg1,s32 *,0x48);
M2C_FIELD(arg0,s32 *,0xF8)=M2C_FIELD(arg1,s32 *,0x4C);
M2C_FIELD(arg0,s32 *,0xFC)=M2C_FIELD(arg1,s32 *,0x50);
M2C_FIELD(arg0,s32 *,0x100)=M2C_FIELD(arg1,s32 *,0x54);
M2C_FIELD(arg0,s32 *,0x104)=M2C_FIELD(arg1,s32 *,0x58);
M2C_FIELD(arg0,s32 *,0x108)=M2C_FIELD(arg1,s32 *,0x5C);
M2C_FIELD(arg0,f32 *,0x11C)=M2C_FIELD(arg1,f32 *,0x60);
M2C_FIELD(arg0,f32 *,0x120)=M2C_FIELD(arg1,f32 *,0x64);
M2C_FIELD(arg0,f32 *,0x124)=M2C_FIELD(arg1,f32 *,0x68);
M2C_FIELD(arg0,f32 *,0x128)=M2C_FIELD(arg1,f32 *,0x6C);
M2C_FIELD(arg0,f32 *,0x12C)=M2C_FIELD(arg1,f32 *,0x70);
M2C_FIELD(arg0,f32 *,0x130)=M2C_FIELD(arg1,f32 *,0x74);
M2C_FIELD(arg0,f32 *,0x134)=M2C_FIELD(arg1,f32 *,0x78);
M2C_FIELD(arg0,f32 *,0x138)=M2C_FIELD(arg1,f32 *,0x7C);
M2C_FIELD(arg0,u32*,0xA4)|=0x02000000;
M2C_FIELD(arg0,u32*,0xB0)|=0x40;
M2C_FIELD(arg0,f32 *,0x188)=M2C_FIELD(arg1,f32 *,0x20);
M2C_FIELD(arg0,f32 *,0x18C)=M2C_FIELD(arg1,f32 *,0x24);
M2C_FIELD(arg0,f32 *,0x190)=M2C_FIELD(arg1,f32 *,0x28);
M2C_FIELD(arg0,f32 *,0x194)=M2C_FIELD(arg1,f32 *,0x2C);
M2C_FIELD(arg0,f32*,408)=M2C_FIELD(arg1,f32*,48);
M2C_FIELD(arg0,f32*,412)=M2C_FIELD(arg1,f32*,52);
M2C_FIELD(arg0,f32*,416)=M2C_FIELD(arg1,f32*,56);
M2C_FIELD(arg0,f32*,420)=M2C_FIELD(arg1,f32*,60);
M2C_FIELD(arg0,s32*,948)=M2C_FIELD(arg1,s32*,244);
M2C_FIELD(arg0,s32*,1108)=M2C_FIELD(arg1,s32*,248);
M2C_FIELD(arg0,s32*,1112)=M2C_FIELD(arg1,s32*,252);
M2C_FIELD(arg0,s32*,1116)=M2C_FIELD(arg1,s32*,256);
M2C_FIELD(arg0,s32*,1188)=M2C_FIELD(arg1,s32*,260);
M2C_FIELD(arg0,s32*,1192)=M2C_FIELD(arg1,s32*,264);
size=0x10c;
if(M2C_FIELD(arg0,void**,0x184)){
fn_8037EDD0(M2C_FIELD(arg0,s32*,0x184),(s32)arg1+0x10c,0x30);size=0x13c;
}
fn_801B2D40(arg0);
p=(u8*)arg1+size;
for(i=0;i<M2C_FIELD(arg1,u32*,0xec);i++){
a=M2C_FIELD(p,s32*,0);b=M2C_FIELD(p,s32*,4);p+=8;size+=8;
fn_801B2C3C(arg0,a,b);
}
fn_801B2E58(arg0);
p=(u8*)arg1+size;
for(i=0;i<M2C_FIELD(arg1,u32*,0xf0);i++){
a=M2C_FIELD(p,s32*,0);b=M2C_FIELD(p,s32*,4);p+=8;size+=8;
fn_801B2D98(arg0,a,b);
}
#pragma cplusplus on
((ActorVt*)arg0)->v48();
#pragma cplusplus reset
M2C_FIELD(arg0,u32*,0xa4)|=0x02000000;
M2C_FIELD(arg0,u32*,0xb0)|=0x40;
return (size+15)&~15;
}

#pragma global_optimizer reset

#pragma push
#pragma dont_inline off
s32 fn_801BE074(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_801A0C20(s32, s32, s32, s32, s32, f32);
    void *temp_r8;
    void *obj;
    s32 id;
    s32 res;

    temp_r8 = (u8 *) M2C_FIELD(arg0, void **, 0x238) + arg1 * 0xC;
    id = M2C_FIELD(temp_r8, s32 *, 0x3B0);
    if (id < 0) {
        return -1;
    }
    if (GetUnk9C() == NULL) {
        return -1;
    }
    obj = GetUnk9C();
    res = fn_801A0C20(M2C_FIELD(obj, s32 *, 0x4C), id, M2C_FIELD(temp_r8, s32 *, 0x3B8), arg2, arg3, M2C_FIELD(temp_r8, f32 *, 0x3B4));
    return res;
}
#pragma pop
void fn_801BE0EC(void) {

}

void fn_801BE0F0(void *arg0, s32 arg1) {
    void fn_801A0DC8(s32, s32);
    extern void *lbl_8056FF88;
    void *var_r5;
    
    
    s32 v;

    v = M2C_FIELD((s8 *) M2C_FIELD(arg0, void **, 0x238) + arg1 * 0xc, s32 *, 0x3b0);
    if (v < 0) {
        return;
    }
    var_r5 = lbl_8056FF88;
    if (var_r5 != NULL) {
        v = M2C_FIELD(var_r5, s32 *, 0x9C);
    } else {
        v = 0;
    }
    if (v != 0) {
        if (var_r5 != NULL) {
            v = M2C_FIELD(*(void * volatile *) &lbl_8056FF88, s32 *, 0x9C);
        } else {
            v = 0;
        }
        ((M2C_UNK (*)(void *)) fn_801A0DC8)((void *) M2C_FIELD(v, s32 *, 0x4C));
    }
}

M2C_UNK fn_801BE204(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    extern s32 lbl_80406F80[];
    extern const f32 lbl_80573820;
    extern s32 lbl_80406F08[];
    extern const char lbl_803C45E8[];
    s32 src;
    s32 temp;

    fn_800177E8(arg0, arg1);
    src = arg1;
    if (arg1 != 0) {
        src = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x34, src);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80406F80;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80406F80 + 14;
    M2C_FIELD(arg0, s32 *, 0) = 0x42535553;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x50) = arg2;
    M2C_FIELD(arg0, s32 *, 0x54) = arg3;
    M2C_FIELD(arg0, s32 *, 0x58) = arg4;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573820;
    temp = lbl_80406F08[arg2];
    if (temp != 0) {
        fn_8000ECA8(lbl_803C45E8, M2C_FIELD(arg1, s32 *, 0x90), temp);
    }
    return (s32) arg0;
}

M2C_UNK fn_801BE2D0(void *arg0) {
    M2C_UNK fn_8000ECA8(const char *, ...);
    extern s32 lbl_80406F08[];
    extern const char lbl_803C45E8[];
    s32 temp;

    temp = lbl_80406F08[M2C_FIELD(arg0, s32 *, 0x50)];
    if (temp != 0) {
        fn_8000ECA8(lbl_803C45E8 + 0x25, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), temp);
    }
    M2C_FIELD(arg0, s32 *, 0x18) |= 0x80000000;
}

void fn_801BE33C(s32 arg0) {

}

M2C_UNK fn_801BE340(void *arg0) {
    extern void *lbl_8056FFC8;
    extern const f32 lbl_80573820;
    u32 masked;
    f32 v;

    masked = M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000;
    v = masked == 0x0ED00000 ? lbl_80573820 : M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0x5C) + v;
}

void fn_801BE378(void *arg0) {
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    ((void (*)(s32)) fn_801A5B18)(M2C_FIELD(arg0, s32 *, 0x4C));
}

void fn_801BE380(s32 arg0) {
    M2C_UNK fn_800F009C(s32);
    fn_800F009C(arg0 - 0x34);
}

void fn_801BE388(void *arg0, s32 arg1) {
    extern s32 lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    s32 index;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x46C);
    if (temp_r5 != NULL && (M2C_FIELD(arg0, s32 *, 0xAC) & 2)) {
        if (!(M2C_FIELD(temp_r5, s32 *, 0xAC) & 4)) {
            return;
        } else {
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
        }
        if (lbl_8056FF6C == 0) {
            *(s32 *) (lbl_8056FF68 + (index + 0x90) * 4) = arg1 != 0;
        }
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

#pragma cplusplus reset
void fn_801BE51C(void *arg0) {
    s32 fn_801B2C3C(void *, s32, s32);
    M2C_UNK fn_801C8D28(void *);
    void fn_8039E528(f32 *, void *);
    s32 fn_801BFF68(void *, s32);
    void fn_801BE388(void *, s32);
    void fn_801CBE8C(void *);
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
        (*(void (**)(void *)) (*(u8 **) ((u8 *) arg0 + 0x10) + 0xC8))((void *) arg0);
    }
    fn_801BE388(arg0, 0);
    fn_801CBE8C(arg0);
    fn_801C8D28(arg0);
}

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
s32 fn_801BEBE8(void *arg0) {
    s32 fn_80169618(s32, s32);
    s32 fn_801C0C48(void *);
    extern void *lbl_8056FFBC;
    s32 offset;
    s16 base;
    s16 height;
    s16 width;
    s16 rem;
    s16 pad;
    void *cfg;
    s32 total;

    offset = M2C_FIELD(arg0, s16 *, 0x8A) + fn_80169618(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x94));
    base = M2C_FIELD(arg0, s16 *, 0x84);
    total = fn_801C0C48(arg0) + (base + offset);
    width = M2C_FIELD(arg0, s16 *, 0x7E);
    height = M2C_FIELD(arg0, s16 *, 0x7C);
    cfg = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
    total = M2C_FIELD(cfg, s32 *, 0x1D4) - total;
    pad = width;
    rem = height % width;
    if (rem != 0) {
        pad = rem;
    }
    return (total + M2C_FIELD(arg0, s32 *, 0xA0)) - (s16) ((s16) (height + (width - pad)) / width) / M2C_FIELD(cfg, s32 *, 0x1DC);
}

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

s32 fn_801BF10C(void *arg0) {
    s16 fn_801BEDF0();
    return fn_801BEDF0() < M2C_FIELD(arg0, s16 *, 0x7A);
}

M2C_UNK fn_801BF154(u8 *arg0) {
    s32 fn_801CC084(s32);
    s32 fn_80169784(s32, s32);
    s16 fn_801697F4(s32, s32);
    s16 fn_80169864(s32, s32);
    s16 fn_801698D4(s32, s32);
    s16 fn_80169944(s32, s32);
    void fn_801B8538(s32);
    extern void *lbl_8056FFBC;
    extern s32 lbl_8056FF68;
    s32 temp_r31;
    s32 flag;
    void (**vt)(u8 *);

    temp_r31 = M2C_FIELD(lbl_8056FFBC, s32 *, 0x50);
    flag = fn_801CC084(M2C_FIELD(arg0, s32 *, 0x94)) == 0;
    if (flag && !(M2C_FIELD(arg0, u32 *, 0x54) & 0x100) &&
        (M2C_FIELD(arg0, s32 *, 0x94) != 7 || *(s32 *)lbl_8056FF68 != 0xA)) {
        M2C_FIELD(arg0, s16 *, 0x6C) = fn_801697F4(temp_r31, M2C_FIELD(arg0, s32 *, 0x94));
        M2C_FIELD(arg0, s16 *, 0x70) = fn_801698D4(temp_r31, M2C_FIELD(arg0, s32 *, 0x94));
        M2C_FIELD(arg0, s16 *, 0x72) = fn_80169864(temp_r31, M2C_FIELD(arg0, s32 *, 0x94));
        M2C_FIELD(arg0, s16 *, 0x76) = fn_80169944(temp_r31, M2C_FIELD(arg0, s32 *, 0x94));
        M2C_FIELD(arg0, s16 *, 0x78) = M2C_FIELD(arg0, s16 *, 0x7E) * fn_80169784(temp_r31, M2C_FIELD(arg0, s32 *, 0x94));
    }
    vt = M2C_FIELD(arg0, void (***)(u8 *), 0x10);
    vt[0x18](arg0);
    fn_801B8538((s32)arg0);
    vt = M2C_FIELD(arg0, void (***)(u8 *), 0x10);
    vt[0x19](arg0);
}

void fn_801BFB38(void *arg0) {
    extern void *lbl_8056FFBC;
    s32 fn_801CC084(s32);
    s32 fn_801699D8(s32, s32);
    f32 fn_80381560(s32);
    s32 fn_801C113C(void *);
    s32 fn_801A64EC(void *, s32);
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

M2C_UNK fn_801BFC14(s32 arg0) {
    s32 fn_801C113C();
    s32 fn_801887C4(void);
    s32 fn_801C128C(void *);
    M2C_UNK fn_801C8D28(void *);
    s32 fn_803767F0(void *, void *);
    s32 fn_80377264(void *, void *);
    void fn_801B7C8C(s32);
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);
    extern void *lbl_8056FFBC;
    extern const f32 lbl_80573830;
    void *self;
    void *p;
    void *obj;
    u8 *list;
    u32 count;
    u32 i;
    void *e;
    u8 *ptr;
    s32 state;

    self = (void *) arg0;
    state = M2C_FIELD(self, s32 *, 0x3B4);
    if ((u32) (state - 2) <= 1 || state == 0) {
#pragma cplusplus on
        ((ActorVt *) self)->v42();
#pragma cplusplus reset
    }
    if (fn_801C128C(self) != 0) {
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
                if (Actor_fn_801C113C_Is0(self)) {
                    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
                    list = (u8 *) lbl_8056FFBC + 0x228;
                    for (i = 0; i < count; i++) {
                        s32 hit;
                        e = (void *) M2C_FIELD(list, s32 *, i * 4);
#pragma cplusplus on
                        hit = ((ActorVt *) self)->v43(e);
#pragma cplusplus reset
                        if (hit != 0) {
                            fn_801C8D28(e);
                            if (fn_803767F0((u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F24, (u8 *) e + 0x278) != 0) {
                                obj = M2C_FIELD(self, void **, 0x8C);
                                fn_801A5B18(self, 9, M2C_FIELD(obj, s32 *, 0x2F10), M2C_FIELD(obj, s32 *, 0x2F14), 1, lbl_80573830);
                                return;
                            }
                        }
                    }
                } else {
                    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0x3B4);
                    list = (u8 *) lbl_8056FFBC + 0x228;
                    ptr = (u8 *) M2C_FIELD(self, void **, 0x8C) + 0x2F64;
                    for (i = 0; i < count; i++) {
                        s32 hit;
                        e = (void *) M2C_FIELD(list, s32 *, i * 4);
#pragma cplusplus on
                        hit = ((ActorVt *) self)->v43(e);
#pragma cplusplus reset
                        if (hit != 0) {
                            fn_801C8D28(e);
                            if (fn_80377264(ptr, (u8 *) e + 0x278) != 0) {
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

#pragma cplusplus on
#pragma push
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
#pragma pop
#pragma cplusplus reset

#pragma cplusplus off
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

#pragma cplusplus on
extern "C" s32 fn_801C03C4(void *arg0) {
    extern s32 lbl_8056FF68;
    s32 var_r3;
    u32 a;
    u32 b;
    u32 lo;
    u32 hi;

    if (((ActorVt *) arg0)->v24() != 0) {
        return 1;
    }
    var_r3 = 0;
    a = *(u32 *) (lbl_8056FF68 + (M2C_FIELD(lbl_8056FF68, s32 *, 8) + 0xB0) * 4);
    b = *(u32 *) (lbl_8056FF68 + (M2C_FIELD(arg0, s32 *, 0x454) + 0xB0) * 4);
    lo = a & 0xF;
    hi = (a >> 4) & 0xF;
    if (lo == (b & 0xF) && hi == ((b >> 4) & 0xF)) {
        var_r3 = 1;
    }
    return var_r3;
}
#pragma cplusplus reset

s32 fn_801C0458(void *arg0, void *arg1) {
    typedef struct {
        u32 pad : 24;
        u32 hi : 4;
        u32 lo : 4;
    } Bits;
    extern s32 lbl_8056FF68;
    Bits a;
    Bits b;
    s32 ia;
    s32 ib;
    s32 ret;

    ret = 0;
    ib = M2C_FIELD(arg1, s32 *, 0x454) + 0xB0;
    ia = M2C_FIELD(arg0, s32 *, 0x454) + 0xB0;
    b = ((Bits *) lbl_8056FF68)[ib];
    a = ((Bits *) lbl_8056FF68)[ia];
    if (b.lo == a.lo && b.hi == a.hi) {
        ret = 1;
    }
    return ret;
}

#pragma push
#pragma dont_inline off
void fn_801C04AC(void *arg0, s32 arg1, s32 arg2) {
void *p;
void *created;
s32 zero;
M2C_UNK fn_801C548C(void *);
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
extern "C" M2C_UNK fn_801C548C(void *);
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
#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma dont_inline off
#pragma auto_inline off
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
s32 fn_801C113C() {
    s32 *fn_801C116C();
    return *fn_801C116C() != 0;
}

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

s32 fn_801C1198(void *arg0) {
    if (M2C_FIELD(arg0, u32 *, 0x45C) <= 2U) {
        return (s32) ((u8 *) fn_801C116C(arg0) + (M2C_FIELD(arg0, s32 *, 0x45C) * 0x24) + 4);
    }
    return 0;
}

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

s32 fn_801C128C(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xAC) & 4) {
        return 1;
    }
    return ((u32) M2C_FIELD(arg0, u32 *, 0x54) >> 8U) & 1;
}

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
s32 fn_801C1A10(void *arg0) {
    extern s32 lbl_8056FF68;
    s32 var_r3;

    var_r3 = *fn_801C116C(arg0);
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0) == 9 && var_r3 == 2) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_801C1A50(void *arg0, s32 arg1) {
    s32 fn_800116AC();
    void *fn_8001787C(s32);
    void *fn_801CC8E8(void *, void *, const char *, s32);
    void fn_801CCE20(void *, s32, s32);
    void fn_801CCE4C(void *, s32, s32);
    s32 fn_801CD344(s32, s32);
    M2C_UNK fn_8000ED4C(char *, ...);
    extern const char lbl_803C4630[];
    void *var_r31;
    void *temp_r30;

    temp_r30 = (void *) fn_801CD344(M2C_FIELD(arg0, s32 *, 0x21C), 6);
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
extern f32 lbl_80573868,lbl_8057386C;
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

void fn_801C20F4(void *arg0) {
    extern void *lbl_8056FFBC;
    M2C_UNK fn_801AFA4C(void *);
    void fn_801B9B68(s32);
    s32 fn_801C5910(void *);
    void fn_801C5D58();
    M2C_UNK fn_801C548C(void *);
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

void fn_801C220C(void *arg0) {
    extern void *lbl_8056FFC8;
    extern f32 lbl_8057386C;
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

#pragma dont_inline on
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
extern f32 lbl_80573868,lbl_8057386C,lbl_80573870;
s32 params[5];
struct V4 direction,position,temp;
void *gfx;
u32 count,j;
s32 offset;
void *camera,*p,*entry,*owner;
s32 id;
if(M2C_FIELD(arg0,u32*,4)&0x20000000) {
p=M2C_FIELD(arg0,void**,0x48);
gfx=(void*)lbl_805709A0;
count=M2C_FIELD(p,u32*,0x1C0);
fn_8019B1C4();
{
u32 i;
for(i=0,offset=0;i<count;offset+=4,i++) {
p=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+offset,void**,0x34);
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
for(j=0,offset=0;j<count;offset+=4,j++) {
p=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x48)+offset,void**,0x34);
if(M2C_FIELD(p,u32*,0xB0)&0x1000) {
entry=M2C_FIELD(lbl_8056FFBC,void**,0x50);
if(entry) entry=(void*)((((u32*)lbl_8056FF68)[(u32)(M2C_FIELD(lbl_8056FF68,s32*,8)+0xB0)]&15)*0x28+M2C_FIELD(entry,u32*,0x40));
else entry=0;
fn_801B1B48(p,entry,&direction,&position,params);
}
}
fn_8036E3A4();
fn_80362968(lbl_805709A0);
fn_80363074((s32)gfx);
}
}

void fn_801C2630(void *arg0) {
    M2C_UNK fn_8001AAF0(s32);
    extern void *lbl_8056FF7C;
    extern void *lbl_8056FFC8;
    extern f32 lbl_80573868;
    extern f32 lbl_8057386C;
    f32 max;
    f32 t;
    f32 v;
    f32 from;
    void *p;

    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x20000000) {
        fn_801B9C84(M2C_FIELD(arg0, void **, 0x7C));
        fn_801AFC94(arg0);
        if (lbl_8056FF7C != 0) {
            fn_8001AAF0((s32)lbl_8056FF7C);
        }
        v = lbl_8057386C;
        if (v != M2C_FIELD(arg0, f32 *, 0xA8)) {
            p = lbl_8056FFC8;
            v = (M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? v : M2C_FIELD(p, f32 *, 0x50);
            max = lbl_80573868;
            t = M2C_FIELD(arg0, f32 *, 0xA8) * v + M2C_FIELD(arg0, f32 *, 0xA4);
            M2C_FIELD(arg0, f32 *, 0xA4) = t;
            if (t > max) {
                M2C_FIELD(arg0, f32 *, 0xA4) = max;
                M2C_FIELD(arg0, f32 *, 0xA8) = lbl_8057386C;
            }
            from = M2C_FIELD(arg0, f32 *, 0xAC);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0xC) = M2C_FIELD(arg0, f32 *, 0xA4) * (M2C_FIELD(arg0, f32 *, 0xB0) - from) + from;
        }
        p = lbl_8056FFC8;
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0x64) + ((M2C_FIELD(M2C_FIELD(p, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000 ? lbl_8057386C : M2C_FIELD(p, f32 *, 0x50));
    }
}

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
    s32 zero;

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
    zero = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x1C0) = zero;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x350) = zero;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x4) = zero;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xCDC) = zero;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F0C) = zero;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x4E0) = zero;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xB4C) = zero;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0xCE4) = zero;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F5C) = zero;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F60) = zero;
    {
        u32 flags = M2C_FIELD(arg0, u32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x50) = zero;
        M2C_FIELD(arg0, u32 *, 4) = flags & ~0x20000000;
    }
}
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
extern f32 lbl_8057386C;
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
extern "C" void fn_801C3378(void *arg0) {

extern const char lbl_803C4670[];
extern u8 lbl_8044AF00[];
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
bool first;
u32 i,count;
s32 off;
void *obj;
s32 mode;
fn_801C319C(arg0);
mode=fn_8019F8C0((void*)((s32)arg0+0x34));
first=true;
for(;;) {
count=M2C_FIELD(M2C_FIELD(arg0,void**,0x48),u32*,0x4E0);
for(i=0,off=0;i<count;off+=4,i++) {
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
if(mode==0x15 && isUnset(M2C_FIELD(obj,s32*,0x94)) && !fn_8019F2E8((u8*)lbl_8056FFBC+0x64,M2C_FIELD(obj,s32*,0x94)+0xC350,0)) {
M2C_FIELD(obj,s32*,0x98)=fn_801BEBE8(obj);
continue;
}
fn_801C319C(arg0);
fn_801C2FA8(arg0,M2C_FIELD(obj,s32*,0x90),1);
return;
}
if(first){first=false;fn_801C319C(arg0);}else break;
}
fn_8000ED4C((char*)lbl_803C4670+0x19E);
}

#pragma cplusplus off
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
 if(q){if(M2C_FIELD(q,u32*,0xB0)&1){count++;M2C_FIELD(q,u32*,0xB0)&=~1;}}else count++;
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

void fn_801C3994(void *arg0, f32 farg0, f32 farg1) {
    extern f32 lbl_80573868;
    extern f32 lbl_8057386C;
    extern f32 lbl_80573874;
    f32 b;
    f32 a;
    f32 cur;

    if (farg1 <= lbl_80573874) {
        a = lbl_80573868;
        b = lbl_8057386C;
        M2C_FIELD(arg0, f32 *, 0xA4) = a;
        M2C_FIELD(arg0, f32 *, 0xA8) = b;
        M2C_FIELD(arg0, f32 *, 0xAC) = farg0;
        M2C_FIELD(arg0, f32 *, 0xB0) = farg0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0xC) = farg0;
    } else {
        b = lbl_80573868 / farg1;
        a = lbl_8057386C;
        cur = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), f32 *, 0xC);
        M2C_FIELD(arg0, f32 *, 0xAC) = cur;
        M2C_FIELD(arg0, f32 *, 0xB0) = farg0;
        M2C_FIELD(arg0, f32 *, 0xA4) = a;
        M2C_FIELD(arg0, f32 *, 0xA8) = b;
    }
}

#pragma dont_inline off
#pragma scheduling on
#pragma global_optimizer off
void *fn_801C39F0(void *arg0, s32 arg1, u32 arg2, s32 arg3, Vec4Copy *arg4, Vec4Copy *arg5, s32 arg6) {

extern s32 lbl_8056FF6C;
extern s32 lbl_8056FF68;
extern f32 lbl_80573868;
extern const char lbl_803C4670[];
void *fn_80140C68(void *,void *,s32,void *,void *,s32);
struct { s32 zero; u32 entry[4]; s32 id; Vec4Copy pos; u32 rot[4]; Vec4Copy scale; s32 flag; s32 tail[2]; } data;

void *table;
void *resource;

void *manager;
void *initial;
void *game;
void *base;
void *entry;
s32 enabled;
f32 w,z,y,x;
u32 rw,rz,ry,rx;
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
data.zero=0;
x=arg4->x;y=arg4->y;z=arg4->z;w=arg4->w;
data.entry[0]=M2C_FIELD(entry,u32*,0);
data.entry[1]=M2C_FIELD(entry,u32*,4);
data.entry[2]=M2C_FIELD(entry,u32*,8);
data.entry[3]=M2C_FIELD(entry,u32*,12);
data.id=arg3;
rx=M2C_FIELD(arg5,u32*,0);ry=M2C_FIELD(arg5,u32*,4);rz=M2C_FIELD(arg5,u32*,8);rw=M2C_FIELD(arg5,u32*,12);
data.pos.x=x;data.pos.y=y;data.pos.z=z;data.pos.w=w;
data.rot[0]=rx;data.rot[1]=ry;data.rot[2]=rz;data.rot[3]=rw;
data.scale.x=lbl_80573868; data.scale.y=lbl_80573868; data.scale.z=lbl_80573868; data.scale.w=lbl_80573868;
data.flag=0;
if((s32)(M2C_FIELD(resource,s32*,0)!=0)==1) fn_8019F690(arg3,((u8*)&data)+24,(s32*)(((u8*)&data)+72));
if(arg6<0) {arg6=M2C_FIELD((void*)lbl_8056FF68,s32*,0x38);if(!lbl_8056FF6C) M2C_FIELD((void*)lbl_8056FF68,s32*,0x38)=arg6+1;}
enabled=M2C_FIELD(resource,s32*,0)!=0;
base=arg0;
if(arg0) base=(u8*)arg0+0x34;
resource=fn_80140C68(M2C_FIELD(arg0,void**,0x78),base,arg6,table,((u8*)&data),enabled);
if(!resource) return NULL;
manager=M2C_FIELD(arg0,void**,0x48);
M2C_FIELD((u8*)manager+M2C_FIELD(manager,u32*,0x1C0)*4,void**,0x34)=resource;
manager=M2C_FIELD(arg0,void**,0x48);
M2C_FIELD(manager,s32*,0x1C0)++;
manager=M2C_FIELD(arg0,void**,0x48);
M2C_FIELD((u8*)manager+M2C_FIELD(manager,u32*,0x350)*4,void**,0x1C4)=resource;
manager=M2C_FIELD(arg0,void**,0x48);
M2C_FIELD(manager,s32*,0x350)++;
M2C_FIELD(resource,s32*,0x4A4)=arg1;
M2C_FIELD(resource,u32*,0x4A8)=arg2;
M2C_FIELD(resource,s32*,0x98)=fn_801BEBE8(resource);
#pragma cplusplus on
if(fn_801BFF68(resource,1)) ((ActorVt*)resource)->v48();
#pragma cplusplus reset
return resource;
}
#pragma global_optimizer reset
#pragma scheduling reset
#pragma dont_inline reset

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
#pragma auto_inline off
M2C_UNK fn_801C3E70(void *arg0) {
    s32 fn_801C3EDC(void *, s32, void *);
    void *p;
    s32 ret;

    p = M2C_FIELD(arg0, void **, 0x48);
    ret = fn_801C3EDC(arg0, M2C_FIELD(p, s32 *, 4), (u8 *) p + 0x2EF0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F0C) = ret;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F14) = 0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F0C) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F18) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2EF0);
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x2F18) = 0;
    }
}

#pragma use_lmw_stmw on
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
#pragma use_lmw_stmw off
#pragma dont_inline off
#pragma global_optimizer off
extern "C" s32 fn_801C43D8(s32 arg0, void *data) {


extern f32 lbl_8057386C;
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
    s32 id2, enabled, other, id1;
    u32 unset;
    s32 *var_r3;
    s32 *var_r3_2;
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
    void *temp_r7;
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
            unset=isUnset(M2C_FIELD(var_r26,s32*,0x94));
            if (unset) {
                if (M2C_FIELD(temp_r30,s32*,0xD8) & 0x100) {
                    id1=M2C_FIELD(temp_r30,s32*,0xFC);
                    temp_r7 = M2C_FIELD(lbl_8056FFBC,void**,0x50);
                    var_r3=Actor_TypeEntry(temp_r7,id1);
                    enabled=*var_r3 != 0;
                    var_r3_2=Actor_TypeEntry(temp_r7,M2C_FIELD(temp_r30,s32*,0xF8));
                    if ((s32) (*var_r3_2 != 0) != enabled) {
                        fn_801C410C((void*)arg0, M2C_FIELD(var_r26,s32*,0x90), id1, 1);
                        fn_801C5960((void*)arg0);
                        temp_r3_3 = (u8*)lbl_8056FFBC + 0x64;
                        if (var_r28 >= (u32) M2C_FIELD(temp_r3_3,s32*,0x1C0)) {
                            var_r26 = 0;
                        } else {
                            var_r26 = M2C_FIELD((u8*)temp_r3_3 + var_r31,void**,0x34);
                        }
                    } else {
                        goto block_17;
                    }
                } else {
block_17:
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
    s32 *base;
    u32 count;
    s32 min;
    s32 *walk;
    u32 i;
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

    k = 0x10;
    for (i = 0; i < 7; i++) {
        if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, (k + 2) * 4) = 0;
        if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, (k + 1) * 4) = 0;
        k += 0x10;
    }
    if (lbl_8056FF6C == 0) M2C_FIELD(lbl_8056FF68, s32 *, 0x10) = 0;
    fn_801C319C(arg0);
    base = (s32 *) ((u8 *) M2C_FIELD(arg0, void **, 0x48) + 0x354);
    count = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), u32 *, 0x4E0);
    min = M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x50), s32 *, 0x1D4);
    walk = base;
    for (i = 0; i < count; i++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *walk);
        offset = M2C_FIELD(obj, s16 *, 0x8A) + fn_80169618(M2C_FIELD(lbl_8056FFBC, s32 *, 0x50), M2C_FIELD(obj, s32 *, 0x94));
        height = M2C_FIELD(obj, s16 *, 0x84);
        total = fn_801C0C48(obj) + (height + offset);
        cfg = M2C_FIELD(lbl_8056FFBC, void **, 0x50);
        t = fn_801A64EC(obj, 3);
        cur = (M2C_FIELD(cfg, s32 *, 0x1D4) - total) - fn_800B4718((void *) t);
        M2C_FIELD(obj, s32 *, 0x98) = cur;
        if (cur < min) min = cur;
        walk++;
    }
    while ((v = M2C_FIELD(lbl_8056FF68, s32 *, 0x10)) <= min) {
        min -= v;
        ((StateObj *) ((u8 *) arg0 + 0x34))->SetState(6);
    }
    x = min - 1;
    x = x & ~(x >> 31);
    for (j = 0; j < count; j++) {
        obj = (void *) fn_8019F284((u8 *) lbl_8056FFBC + 0x64, *base);
        M2C_FIELD(obj, s32 *, 0x98) -= x;
        base++;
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
#pragma global_optimizer reset
#pragma use_lmw_stmw reset

extern "C" s32 fn_803767F0(void *,void *);
extern "C" s32 fn_80377264(void *,void *);
#pragma use_lmw_stmw on
s32 fn_801C548C(void *arg0) {
 extern void *lbl_8056FFBC;
 extern void *lbl_80570010;
 s32 fn_801C8D28(void *);
 s32 fn_803767F0(void *,void *);
 s32 fn_80377264(void *,void *);
 s32 *count;
 void **out;
 void *actor;
 u32 n,i;
 void **p;
 void *other;
 void *global=lbl_8056FFBC;
 actor=M2C_FIELD(global,void **,0x68);
 if(actor && M2C_FIELD(actor,s32 *,0x3B4)==1) {
 s32 enabled=0;
 M2C_FIELD(global,s32 *,0xBB0)=0;
 count=(s32 *)((u8 *)global+0xBB0);
 out=(void **)((u8 *)global+0xBB4);
 if(lbl_80570010) enabled=M2C_FIELD(lbl_80570010,u32 *,0x58)&1;
 if(enabled) {
 n=M2C_FIELD(lbl_8056FFBC,u32 *,0x3B4);
 p=(void **)((u8 *)lbl_8056FFBC+0x228);
 for(i=0;i<n;i++,p++) {
 other=*p;
 if(other && other!=actor && M2C_FIELD(M2C_FIELD(actor,void **,0x10),s32 (**)(void *,void *),0xB4)(actor,other) && M2C_FIELD(actor,u32 *,0x454)==M2C_FIELD(other,u32 *,0x454)) {
 if(Actor_IsZero(actor)) {
 fn_801C8D28(other);
 if(!fn_803767F0((u8 *)M2C_FIELD(arg0,void **,0x48)+0x2F24,(u8 *)other+0x278)) continue;
 } else {
 fn_801C8D28(other);
 if(!fn_80377264((u8 *)M2C_FIELD(arg0,void **,0x48)+0x2F64,(u8 *)other+0x278)) continue;
 }
 out[*count]=other; ++*count;
 }
 }
 }
 }
}

extern "C" s32 fn_801C55D4(void *arg0) {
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
    q = *(void **)M2C_FIELD(arg0, void ***, 0x48);
    m = M2C_FIELD(M2C_FIELD(q, void **, 0x6C), s32 *, 0x14);
    for (i = 0; i < m; i++) {
        list = M2C_FIELD(M2C_FIELD(q, void **, 0x6C), void ***, 0x18);
        if (list == NULL || (u32)i >= M2C_FIELD(M2C_FIELD(q, void **, 0x6C), u32 *, 0x14)) {
            item = NULL;
        } else {
            item = list[i];
        }
        if (M2C_FIELD(item, s32 *, 0x90) == 0) {
            return 0;
        }
    }
    n = M2C_FIELD(q, s32 *, 0x34);
    for (j = 0; j < n; j++) {
        list = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), void ***, 0x2C);
        if (list == NULL || (u32)j >= M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), u32 *, 0x34)) {
            item = NULL;
        } else {
            item = list[j];
        }
        if (fn_80020690((s32)item, 0, 1) == 0) {
            return 0;
        }
        list = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), void ***, 0x24);
        if (list == NULL || (u32)j >= M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0), u32 *, 0x34)) {
            item = NULL;
        } else {
            item = list[j];
        }
        if (fn_800B065C((s32)item) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma cplusplus on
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

s32 fn_801C5910(void *arg0) {
    s32 temp_r0;
    void *temp_r3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        goto decomp_shared_return;
    }
    temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 4);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 0x3F8);
    if ((temp_r0 >= 5) && (temp_r0 <= 9)) {
        return 1;
    }
    decomp_shared_return:
return 0;
}

#pragma global_optimizer on
s32 fn_801C5960(void *arg0) {
void *fn_80140C68(void*,void*,s32,void*,void*,s32);
M2C_UNK fn_800A6B68(void*,s32,s32); M2C_UNK fn_8037D0E8(void*,s32);
extern f32 lbl_80573878;
struct {s32 zero;u32 entry[4];s32 id;Vec4Copy pos;u32 rot[4];Vec4Copy scale;s32 flag;} data;
Variant v;
s32 saved,state; s16 hp,mp,a,b; u32 flags,status; s32 team,index; void *info; s32 zero; void *old; void *self; s32 enabled; void **list; void *table; void *actor; s32 value;
void **walk; u32 i,count; void *p,*base;
self=arg0;
old=(void*)fn_8019F1A4((u8*)lbl_8056FFBC+0x64,M2C_FIELD(self,u32*,0x9C));
if(!old)return 0;
state=M2C_FIELD(old,s32*,0x3F8);saved=M2C_FIELD(old,s32*,0x3D4);
hp=M2C_FIELD(old,s16*,0x6E);mp=M2C_FIELD(old,s16*,0x74);a=M2C_FIELD(old,s16*,0x7A);b=M2C_FIELD(old,s16*,0x7C);
flags=M2C_FIELD(old,u32*,0xA4);status=M2C_FIELD(old,u32*,0xAC);team=M2C_FIELD(old,s32*,0x3B4);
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
info=M2C_FIELD(old,void**,0x240);zero=0;table=M2C_FIELD(lbl_8056FFBC,void**,0x64);
data.entry[0]=M2C_FIELD(info,u32*,4);data.entry[1]=M2C_FIELD(info,u32*,8);data.entry[2]=M2C_FIELD(info,u32*,12);
data.id=M2C_FIELD(self,s32*,0xA0);
data.pos.x=M2C_FIELD(old,f32*,0xBC);data.pos.y=M2C_FIELD(old,f32*,0xC0);data.pos.z=M2C_FIELD(old,f32*,0xC4);data.pos.w=M2C_FIELD(old,f32*,0xC8);
data.rot[0]=M2C_FIELD(old,u32*,0xEC);data.rot[1]=M2C_FIELD(old,u32*,0xF0);data.rot[2]=M2C_FIELD(old,u32*,0xF4);data.rot[3]=M2C_FIELD(old,u32*,0xF8);
data.scale.x=lbl_80573878;data.scale.y=lbl_80573878;data.scale.z=lbl_80573878;data.scale.w=lbl_80573878;data.flag=zero;
p=M2C_FIELD(M2C_FIELD(self,void**,0x48),void**,0x34+M2C_FIELD(self,s32*,0x9C)*4);
#pragma cplusplus on
((ActorVt*)p)->v49();
#pragma cplusplus reset
p=M2C_FIELD(M2C_FIELD(self,void**,0x48),void**,0x34+M2C_FIELD(self,s32*,0x9C)*4);
M2C_FIELD(p,u32*,0x54)&=~0x10000;
p=M2C_FIELD(self,void**,0x48);
if(M2C_FIELD(p,void**,4)==M2C_FIELD(p,void**,0x34+M2C_FIELD(self,s32*,0x9C)*4))M2C_FIELD(p,void**,4)=(void*)zero;
p=M2C_FIELD(M2C_FIELD(self,void**,0x48),void**,0x34+M2C_FIELD(self,s32*,0x9C)*4);
if(p){
#pragma cplusplus on
((Vt10Obj*)p)->v0B();
#pragma cplusplus reset
M2C_FIELD(M2C_FIELD(self,void**,0x48),void**,0x34+M2C_FIELD(self,s32*,0x9C)*4)=0;
}
base=self;if(self)base=(u8*)self+0x34;
actor=fn_80140C68(M2C_FIELD(self,void**,0x78),base,M2C_FIELD(self,s32*,0x9C),table,&data,enabled);
M2C_FIELD(M2C_FIELD(self,void**,0x48),void**,0x34+M2C_FIELD(self,s32*,0x9C)*4)=actor;
actor=M2C_FIELD(M2C_FIELD(self,void**,0x48),void**,0x34+M2C_FIELD(self,s32*,0x9C)*4);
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
M2C_FIELD(actor,u32*,0xA4)|=(u16)flags;M2C_FIELD(actor,u32*,0xAC)=status;
if(state==24){M2C_FIELD(actor,u32*,0xAC)|=0x20;M2C_FIELD(actor,s32*,0x3D4)=saved;}
M2C_FIELD(self,u32*,4)&=~2;
return 1;
}
#pragma global_optimizer reset
#pragma cplusplus reset

void fn_801C5D58(void) {

}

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

void fn_801C5EE0(void) {

}

#pragma global_optimizer off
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
void fn_801C5FF8(void) {
#pragma global_optimizer reset
#pragma opt_strength_reduction reset
#pragma peephole reset
    extern void *lbl_80570010;
    if ((void *) lbl_80570010 != NULL) {
        M2C_FIELD(lbl_80570010, s32 *, 0x58) = (s32) (M2C_FIELD(lbl_80570010, s32 *, 0x58) & 0xFFFFFFFD);
    }
}

void fn_801C6014(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 8) = 0;
}

void fn_801C602C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x54);
    M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x18) & 0xF10F7FFF);
}

void fn_801C6048(void) {
    M2C_UNK fn_801C3E70();
    fn_801C3E70();
}

void fn_801C604C(void) {
    M2C_UNK fn_801C3E70();

    fn_801C3E70();
}

void fn_801C6050(void *arg0) {
    VisibilityUpdateReturn fn_801C355C();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 1);
    fn_801C355C();
}

void fn_801C6060(void *arg0) {
    M2C_UNK fn_801C3858();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFFFFE);
    fn_801C3858();
}

void fn_801C6070(void *arg0) {
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_801A0730(s32);
    extern s32 lbl_8056FF68;
    extern void *lbl_8056FF88;
    void *temp_r4;
    void *q;

    if ((lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x9C) : NULL) != NULL) {
        if (lbl_8056FF88 != NULL) {
            q = lbl_8056FF88;
            q = M2C_FIELD(q, void **, 0x9C);
        } else {
            q = NULL;
        }
        fn_801A0730(M2C_FIELD(q, s32 *, 0x4C));
    }
    if (M2C_FIELD(arg0, s32 *, 0x70) != 0) {
        temp_r4 = M2C_FIELD(arg0, void **, 0x48);
        if (M2C_FIELD(temp_r4, s32 *, 4) != 0 && M2C_FIELD(lbl_8056FF68, s32 *, 0x3C) == 5
            && (M2C_FIELD(temp_r4, s32 *, 0x2F5C) != 0 || M2C_FIELD(temp_r4, s32 *, 0x2F60) != 0)) {
            fn_8000CD34(0x1B, 0, 0);
        }
    }
}

#pragma dont_inline on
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

void fn_801C6194(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C612C(s32, s32);
    fn_801C612C(arg0 - 0x34, arg1);
}

void fn_801C619C(s32 arg0, s32 arg1) {
    void fn_801C5D5C(void *, s32);
    fn_801C5D5C((void *) (arg0 - 0x34), arg1);
}

void *fn_801C61A4(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_8019A248(s32, s32);
    void fn_8037EEDC(void *, s32, s32);
    void *fn_8000D760(s32);
    void *fn_801475F8(void *, s32);
    extern u8 lbl_804070A8[96];
    void *obj;
    s32 base;

    fn_800177E8(arg0, arg1);
    base = arg1;
    if (arg1 != 0) {
        base = arg1 + 0x34;
    }
    fn_8019A248((s32) arg0 + 0x34, base);
    M2C_FIELD(arg0, void **, 0x10) = lbl_804070A8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_804070A8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x280) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg1, s32 *, 0x23C);
    fn_8037EEDC((u8 *) arg0 + 0x284, 0, 0x10);
    obj = fn_8000D760(0x30);
    if (obj != NULL) {
        obj = fn_801475F8(obj, arg1);
    }
    M2C_FIELD(arg0, void **, 0x50) = obj;
    if (obj != NULL) {
        return arg0;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    return arg0;
}

void fn_801C6278(void *arg0) {
    void fn_801C62B0(void *);
    fn_801C62B0(arg0);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801C8B90(void *);
extern "C" void fn_801C62B0(void *arg0) {
    DelObj *child;

    fn_801C8B90(arg0);
    child = M2C_FIELD(arg0, DelObj **, 0x50);
    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
}

#pragma push
#pragma dont_inline on
extern "C" void fn_801C6308(void *arg0) {
void fn_800173EC(void); void fn_8001741C(void);
s32 fn_80144150(s32); void fn_801441C0(s32); s32 fn_80144228(s32);
void fn_80147734(void*); void fn_80147848(void*);
s32 fn_801866F0(void*,s32); void fn_801C6F0C(void*);
extern void *lbl_8056FF88;
s32 busy,value; s32 world; s32 world2; void *manager;
switch(M2C_FIELD(arg0,s32*,0x48)) {
case 1:
world=(s32)lbl_8056FFBC; busy=0;
if(M2C_FIELD(world,s32*,4)||M2C_FIELD(world,s32*,8)) busy=1;
if(!busy) { M2C_FIELD(arg0,u32*,4)&=~0x08000000; M2C_FIELD(arg0,s32*,0x48)++; }
break;
case 2:
world2=(s32)lbl_8056FFBC; busy=0;
if(M2C_FIELD(world2,s32*,4)||M2C_FIELD(world2,s32*,8)) busy=1;
if(busy) break;
M2C_FIELD(arg0,s32*,0x280)=0;
manager=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):0;
value=fn_801866F0(manager,M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s32*,0x454));
M2C_FIELD(arg0,s32*,0x54)=value;
if(value && (M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),u32*,0x60)&0x40)) {
fn_8001741C(); if(!fn_80144150(M2C_FIELD(arg0,s32*,0x54))) break;
}
M2C_FIELD(arg0,s32*,0x48)++;
case 3:
value=M2C_FIELD(arg0,s32*,0x54);
if(value && (M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),u32*,0x60)&0x40)) {
if(!fn_80144228(value)) break;
fn_801441C0(M2C_FIELD(arg0,s32*,0x54)); fn_800173EC();
}
fn_80147848(M2C_FIELD(arg0,void**,0x50));
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)&=~0x08000000;
M2C_FIELD(arg0,s32*,0x48)++;
case 4:
fn_801C6F0C(arg0); M2C_FIELD(arg0,s32*,0x48)++;
case 5:
if(!(M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)&0x10000000)) break;
M2C_FIELD(arg0,s32*,0x48)++;
case 6:
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)|=0x10000000;
M2C_FIELD(arg0,s32*,0x48)++;
case 7:
if(!fn_801C128C(M2C_FIELD(arg0,void**,0x4c))) {
fn_80147848(M2C_FIELD(arg0,void**,0x50)); M2C_FIELD(arg0,s32*,0x48)++; break;
}
fn_80147734(M2C_FIELD(arg0,void**,0x50));
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)&0x08000000) {
if(!(M2C_FIELD(arg0,u32*,4)&0x08000000)) {
fn_80147848(M2C_FIELD(arg0,void**,0x50));
M2C_FIELD(M2C_FIELD(arg0,void**,0x50),u32*,4)&=~0x08000000;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x4c),s16*,0x7c)<=0) M2C_FIELD(arg0,s32*,0x48)=4;
else M2C_FIELD(arg0,s32*,0x48)=1;
} else M2C_FIELD(arg0,s32*,0x48)++;
}
break;
}
}
#pragma pop

#pragma cplusplus reset

void fn_801C6584(void *arg0) {
    M2C_UNK fn_801477F0(s32);
    if (M2C_FIELD(arg0, s32 *, 0x48) != 7) {
        return;
    }
    fn_801477F0(M2C_FIELD(arg0, s32 *, 0x50));
}

void fn_801C659C(void *arg0) {
    M2C_UNK fn_8014781C(s32);
    if (M2C_FIELD(arg0, s32 *, 0x48) != 7) {
        return;
    }
    fn_8014781C(M2C_FIELD(arg0, s32 *, 0x50));
}

void fn_801C65B4(void *arg0) {
    void fn_8037EEDC(void *, s32, s32);

    fn_8037EEDC((u8 *) arg0 + 0x60, 0, 0x40);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
}

s32 fn_801C65F4(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x48) - 5) == 0;
}

void fn_801C6608(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = 6;
}

#pragma push
#pragma dont_inline on
#pragma optimization_level 4
#pragma opt_common_subs off
#pragma opt_loop_invariants off
s32 fn_801C6614(void *arg0) {
extern void *lbl_8056FFBC; extern u8 lbl_8044AF00[]; extern const f32 lbl_80573880;
s32 fn_801C6B74(void*); u32 fn_801C1CD4(void*,void*); s32 fn_801C113C();
M2C_UNK fn_801C8D28(void*);f32 fn_80377728(void*,void*);f32 fn_80381560(s32);
u8 *base; u8 *config; void **list; u32 count; s32 old; void **p;
s32 paired,kind;
f32 margin,radius,range,distance;
config=M2C_FIELD(arg0,u8**,0x23c);
count=M2C_FIELD(lbl_8056FFBC,u32*,0x3b4);
list=(void**)((u8*)lbl_8056FFBC+0x228);
if(!fn_801C6B74(arg0))return 0;
M2C_FIELD(arg0,u32*,0xb8)|=1;paired=0;
if(M2C_FIELD(config,s32*,0x3c)) {
u32 n=M2C_FIELD(lbl_8056FFBC,u32*,0x3b4); void **scan; u32 i;
scan=(void**)((u8*)lbl_8056FFBC+0x228);
for(i=0;i<n;scan++,i++) {
void *other=*scan;
if(other!=arg0 && M2C_FIELD(arg0,u32*,0x454)==M2C_FIELD(other,u32*,0x454) && fn_801C1CD4(arg0,other)){paired=1;break;}
}
}
old=M2C_FIELD(arg0,s32*,0x3b4);
#pragma cplusplus on
if(((SelectVt*)arg0)->v30(0,0)) {
if(M2C_FIELD(arg0,s32*,0x3b4)!=2)fn_801C06D0((ActorVt*)arg0,2);
M2C_FIELD(lbl_8044AF00,s32*,0x634)=2;kind=0;
} else if(((SelectVt*)arg0)->v33(0,0,1)) {
if(M2C_FIELD(arg0,s32*,0x3b4)!=3)fn_801C06D0((ActorVt*)arg0,3);
M2C_FIELD(lbl_8044AF00,s32*,0x634)=3;kind=2;
} else if(((SelectVt*)arg0)->v32(0,0)) {
if(M2C_FIELD(arg0,s32*,0x3b4)!=0)fn_801C06D0((ActorVt*)arg0,0);
M2C_FIELD(lbl_8044AF00,s32*,0x634)=0;kind=1;
} else {
if(M2C_FIELD(config,u32*,0x5c)&1)return 1;
return paired!=0;
}
base=lbl_8044AF00;margin=lbl_80573880;
for(;;) {
if(!(M2C_FIELD(arg0,u32*,0x60)&0x40)) {
((SelectVt*)arg0)->v42();
u32 n=M2C_FIELD(lbl_8056FFBC,u32*,0xd48);
u8 *src=(u8*)lbl_8056FFBC+0xed8,*dst=base;u32 i;
M2C_FIELD(base,u32*,0x630)=n;
i=0;
if(n)for(;i<n;i++,src+=0x54,dst+=0x10) {
M2C_FIELD(dst,u32*,0)=M2C_FIELD(src,u32*,0);
M2C_FIELD(dst,f32*,4)=M2C_FIELD(src,f32*,0x44);
M2C_FIELD(dst,s32*,12)=kind;
}
} else {
s32 mode;u32 i;void *other;
range=M2C_FIELD(arg0,f32*,0x3d0)*fn_80381560(M2C_FIELD(arg0,s16*,0x78))+M2C_FIELD(arg0,f32*,0x3a4)-margin;
p=list;
M2C_FIELD(base,s32*,0x630)=0;mode=M2C_FIELD(arg0,s32*,0x3b4);
for(i=0;i<count;p++,i++) {
other=*p;
if((mode==2 || fn_801C1CD4(arg0,other)) && ((SelectVt*)arg0)->v43(other)) {
s32 one;radius=M2C_FIELD(other,f32*,0x298);
fn_801C8D28(other);fn_801C8D28(arg0);
distance=fn_80377728((u8*)arg0+0x29c,(u8*)other+0x29c);
one=fn_801C113C(arg0)==1;
if(one || distance-radius<range) {
u8 *dst=base+M2C_FIELD(base,s32*,0x630)*16;
M2C_FIELD(dst,void**,0)=other;M2C_FIELD(dst,f32*,4)=distance;M2C_FIELD(dst,s32*,12)=kind;
M2C_FIELD(base,s32*,0x630)++;
}
}
}
}
if(!M2C_FIELD(base,s32*,0x630)) {
if(M2C_FIELD(arg0,s32*,0x3b4)==2 && ((SelectVt*)arg0)->v33(0,0,1)) {fn_801C06D0((ActorVt*)arg0,3);M2C_FIELD(base,s32*,0x634)=3;continue;}
if(M2C_FIELD(arg0,s32*,0x3b4)!=0 && ((SelectVt*)arg0)->v32(0,0)) {fn_801C06D0((ActorVt*)arg0,0);M2C_FIELD(base,s32*,0x634)=0;continue;}
}
break;
}
if(old!=M2C_FIELD(arg0,s32*,0x3b4))fn_801C06D0((ActorVt*)arg0,old);
if(M2C_FIELD(config,u32*,0x5c)&1)return 1;
if(paired)return 1;
return M2C_FIELD(lbl_8044AF00,s32*,0x630)!=0;
#pragma cplusplus reset
}
#pragma pop

#pragma push
#pragma opt_loop_invariants off
#pragma opt_common_subs off
#pragma dont_inline on
s32 fn_801C6B74(void *arg0) {
extern const f32 lbl_80573884,lbl_80573888,lbl_8057388C;
s32 fn_800A8A70(void*,u32);
s32 fn_800A8AD0(void*,ReqB*,u32,void*);
s32 fn_803767F0(void*,void*);
ReqB value;
void *config;
void **list1;
void **list2;
u32 count2;
u32 count1;
f32 distance, chance;
config=M2C_FIELD(arg0,void**,0x23C);
chance=M2C_FIELD(config,f32*,0x34);
list1=(void**)((u8*)lbl_8056FFBC+0x98);
count1=M2C_FIELD(lbl_8056FFBC,u32*,0x224);
list2=(void**)((u8*)lbl_8056FFBC+0x228);
count2=M2C_FIELD(lbl_8056FFBC,u32*,0x3B4);
distance=lbl_80573884;
if(chance<lbl_80573888 && ((f32(*)(f32))fn_8039E128)(lbl_80573888)>chance)return 0;
if(M2C_FIELD(config,f32*,0x38)>lbl_8057388C){
 if(distance<lbl_8057388C)distance=fn_801C1BFC(arg0);
 if(distance>M2C_FIELD(config,f32*,0x38))return 0;
}
if(M2C_FIELD(arg0,u32*,0xB8)&1)return 1;
if(M2C_FIELD(lbl_8056FF68,u32*,0x14)<=M2C_FIELD(config,u32*,0x40))return 0;
{
 void **p;
 s32 id=M2C_FIELD(config,s32*,0x44);
 if(id){
 s32 found=0;
 u32 i;
 p=list1;
 for(i=0;i<count1;p++,i++){
 void *obj=*p;
 if(id==M2C_FIELD(obj,s32*,0x94) && M2C_FIELD(obj,s16*,0x6E)!=M2C_FIELD(obj,s16*,0x6C)){found=1;break;}
 }
 if(!found)return 0;
 }
}
{
 s32 id=M2C_FIELD(config,s32*,0x48);
 if(id){
 s32 found=0;
 u32 i;
 for(i=0;i<count1;i++,list1++){
 void *obj=*list1;
 if(id==M2C_FIELD(obj,s32*,0x94) && (M2C_FIELD(obj,u32*,0xAC)&1)){found=1;break;}
 }
 if(!found)return 0;
 }
}
if(M2C_FIELD(config,f32*,0x4C)>lbl_8057388C){
 if(distance<lbl_8057388C)distance=fn_801C1BFC(arg0);
 if(distance>M2C_FIELD(config,f32*,0x4C))return 0;
}
if(M2C_FIELD(config,s32*,0x50)>=0 && !fn_8019AD50(M2C_FIELD(config,s32*,0x50)))return 0;
{
 void **p;
 s32 required=M2C_FIELD(config,s32*,0x54);
 if(required>=0){
 s32 count=0;
 u32 i;
 p=list2;
 for(i=0;i<count2;p++,i++)if(fn_801C1CD4(arg0,*p))count++;
 if(required>count)return 0;
 }
}
{
 s32 kind=M2C_FIELD(config,s32*,0x58);
 if(kind>0){
 s32 found;
 u32 i;
 u32 mask;
 found=0;
 i=0;
 mask=0x01000000<<(kind-1);
 for(;i<count2;list2++,i++){
 s32 id;
 void *param;
 void *obj=*list2;
 if(fn_801C1CD4(arg0,obj)){
 void *base;
 void *resource;
 id=M2C_FIELD(obj,s32*,0x454);
 base=lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,0x80):0;
 resource=(void*)fn_8018667C(base,id);
 if(resource){
 void *table=M2C_FIELD(lbl_8056FFBC,void**,0x50);
 void *entry=table ? (u8*)M2C_FIELD(table,void**,0x20)+id*0x17C:0;
 
 u32 j;
 u32 n;
 param=entry ? (u8*)entry+0xD0:0;
 n=M2C_FIELD(resource,u32*,0x30);
 for(j=0;j<n;j++){
 u32 flags=fn_800A8A70((u8*)resource+0x14,j);
 if((flags&mask) && fn_800A8AD0((u8*)resource+0x14,&value,j,param)){
 fn_801C8D28(obj);
 if(fn_803767F0((u8*)obj+0x244,&value)){found=1;break;}
 }
 }
 if(found)break;
 }
 }
 }
 if(!found)return 0;
 }
}
return 1;
}
#pragma pop

#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_801C7A68(void *arg0,u32 arg1,u32 arg2,s32 arg3) {
M2C_UNK fn_8037EDD0(s32,s32,s32);
u8 *p;
u8 *dest;
u8 *entry;
u32 i;
u32 count;
count=M2C_FIELD(arg0,u32 *,0x280);
if(count>=30) return 0;
p=(u8 *)arg0+0xA0;
for(i=0;i<count;i++,p+=16) {
if(M2C_FIELD(p,u32 *,0xC)<=2 && arg1==M2C_FIELD(p,u32 *,0)) {
if(arg3<=M2C_FIELD(p,s32 *,4)) return 1;
M2C_FIELD(p,s32 *,4)=arg3;
M2C_FIELD(p,u32 *,0xC)=arg2;
return 1;
}
}
entry=(u8 *)arg0+0xA0;
for(i=0;i<count;i++,entry+=16) {
if(M2C_FIELD(entry,u32 *,0xC)<=2 && arg3>M2C_FIELD(entry,s32 *,4)) {
dest=(u8 *)arg0+0xA0+count*16;
while(count>i) {
fn_8037EDD0((s32)dest,(s32)arg0+(count-1)*16+0xA0,16);
dest-=16;
count--;
}
break;
}
}
M2C_FIELD(entry,u32 *,0)=arg1;
M2C_FIELD(entry,s32 *,4)=arg3;
M2C_FIELD(entry,u32 *,0xC)=arg2;
M2C_FIELD(arg0,u32 *,0x280)++;
return 1;
}
s32 fn_801C7B98(void *arg0,s16 arg1,s16 arg2,s32 arg3) {
M2C_UNK fn_8037EDD0(s32,s32,s32);
u8 *scan;
u8 *dest;
u8 *entry;
u32 i;
u32 count;
count=M2C_FIELD(arg0,u32*,0x280);
if(count>=30) return 0;
scan=(u8*)arg0+0xA0;
for(i=0;i<count;i++,scan+=16) {
if(M2C_FIELD(scan,s32*,12)==3 && M2C_FIELD(scan,s16*,8)==arg1 && M2C_FIELD(scan,s16*,10)==arg2) return 1;
}
entry=(u8*)arg0+0xA0;
for(i=0;i<count;i++,entry+=16) {
if(M2C_FIELD(entry,s32*,12)==3 && arg3>M2C_FIELD(entry,s32*,4)) {
dest=(u8*)arg0+0xA0+count*16;
while(count>i) {
fn_8037EDD0((s32)dest,(s32)arg0+(count-1)*16+0xA0,16);
dest-=16;
count--;
}
break;
}
}
M2C_FIELD(entry,s32*,0)=0;
M2C_FIELD(entry,s16*,8)=arg1;
M2C_FIELD(entry,s16*,10)=arg2;
M2C_FIELD(entry,s32*,4)=arg3;
M2C_FIELD(entry,s32*,12)=3;
M2C_FIELD(arg0,u32*,0x280)++;
return 1;
}

#pragma global_optimizer off
s32 fn_801C7CC8(void *arg0,void *arg1,s32 arg2) {
#pragma dont_inline on
s32 fn_8016951C(s32,s32);
f32 fn_8039DF9C(f32,f32);
s32 fn_8039E1C8(s32);
extern void *lbl_8056FFBC;
extern s32 lbl_8056FF68;
extern const f32 lbl_80573888,lbl_80573890;
s32 total=0;
void *weights,*p;
s32 bonus,base,sum;
s16 stat;
void *actor;
f32 ratio,range,distance,term;
if(!arg2) return 0;
if(M2C_FIELD(arg1,s32*,0x48)==3) return 0;
if(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x5C),void**,0x20),s32*,0x1C)==M2C_FIELD(arg1,s32*,0x94)) total=5000;
if(arg2==2) total+=1000;
weights=M2C_FIELD(M2C_FIELD(arg0,void**,0x5C),void**,0x20);
ratio=fn_80381560(M2C_FIELD(arg1,s16*,0x6E)*100/M2C_FIELD(arg1,s16*,0x6C));
total+=fn_80381544(M2C_FIELD(weights,f32*,0)*ratio);
total+=fn_80381544(M2C_FIELD(weights,f32*,0)*(lbl_80573888-ratio));
bonus=M2C_FIELD(arg1,s16*,0x88)+fn_8016951C(M2C_FIELD(lbl_8056FFBC,s32*,0x50),M2C_FIELD(arg1,s32*,0x94));
stat=M2C_FIELD(arg1,s16*,0x82);
base=fn_801C0BD0(arg1);
sum=stat+bonus;
total+=fn_80381544(M2C_FIELD(weights,f32*,0xC)*fn_80381560(base+sum));
actor=M2C_FIELD(arg0,void**,0x4C);
term=M2C_FIELD(actor,f32*,0x3D0)*fn_80381560(M2C_FIELD(actor,s16*,0x7A));
range=term+M2C_FIELD(actor,f32*,0x3A4);
fn_801C8D28(arg1);
p=M2C_FIELD(arg0,void**,0x4C);
distance=fn_8039DF9C(M2C_FIELD(p,f32*,0xBC)-M2C_FIELD(arg1,f32*,0xBC),M2C_FIELD(p,f32*,0xC4)-M2C_FIELD(arg1,f32*,0xC4))-M2C_FIELD(arg1,f32*,0x298);
if(range>=distance) total+=fn_80381544((lbl_80573890*(M2C_FIELD(weights,f32*,0)*(range-distance)))/range);
total+=fn_80381544(M2C_FIELD(weights,f32*,0x10)*fn_80381560(M2C_FIELD(arg1,s32*,0x98)));
if(M2C_FIELD(arg1,s32*,0x94)==1) total+=fn_8039E1C8(M2C_FIELD(weights,s32*,0x14));
if(M2C_FIELD(arg1,s32*,0x94)==M2C_FIELD(lbl_8056FF68,s32*,0x30)) total+=fn_8039E1C8(M2C_FIELD(weights,s32*,0x18));
return total;
#pragma dont_inline reset
}
#pragma global_optimizer reset

#pragma use_lmw_stmw reset

#pragma cplusplus on
#pragma global_optimizer reset
extern "C" M2C_UNK fn_801C7F0C(ActorVt *, s32);
#pragma cplusplus on
extern "C" void fn_801C7EB0(ActorVt *arg0, s32 arg1) {
    if (arg0->v17() != 0) {
        return;
    } else {
        fn_801C7F0C(arg0, arg1);
    }
}

extern "C" void *fn_80146298(void*,void*,void*);
extern "C" void *fn_8014642C(void*,void*,void*);
extern "C" void *fn_80146690(void*,void*,void*);
extern "C" void *fn_80146C80(void*,void*,void*);
extern "C" void *fn_80146E14(void*,void*,void*);
extern "C" void *fn_80146FA8(void*,void*,void*);
extern "C" void *fn_80147138(void*,void*,void*);
extern "C" void *fn_801472CC(void*,void*,void*);
extern "C" M2C_UNK fn_801C7F0C(ActorVt *arg0,s32 arg1) {
void *p;
void *parent;
switch((u32)arg1){
case 1:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146298(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
case 2:
p=fn_8000D760(72);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_8014642C(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
case 3:
p=fn_8000D760(88);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146690(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
case 4:
p=fn_8000D760(88);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146690(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
case 5:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146C80(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
case 6:
p=fn_8000D760(88);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146690(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
case 7:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146E14(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
case 8:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80146FA8(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
case 9:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_80147138(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
case 15:
p=fn_8000D760(56);
if(p) {
parent=arg0;
if(arg0)parent=(u8*)arg0+0x34;
p=fn_801472CC(p,parent,M2C_FIELD(arg0,void**,0x4C));
}
return (s32)p;
default:return 0;
}
}

extern "C" s32 fn_801C8110(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;

    if (M2C_FIELD((u8 *) arg0 + arg1 * 4, s32 *, 0x60) != 0) {
        return 0;
    }
    switch (arg1) {
    case 1:
        return M2C_FIELD(M2C_FIELD(arg0, SelectVt **, 0x4C), s32 *, 0x54) & 1;
    case 2: {
        s32 result = 0;
        if (M2C_FIELD(arg0, s32 *, 0x54) != 0 && M2C_FIELD(arg0, SelectVt **, 0x4C)->v27() != 0) {
            result = 1;
        }
        return result;
    }
    case 3:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v32(1, 0);
    case 4:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v33(1, 0, 1);
    case 5:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v29();
    case 6:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v30(1, 0);
    case 7:
        return M2C_FIELD(arg0, SelectVt **, 0x4C)->v28();
    case 8:
        return 1;
    case 9:
        if (M2C_FIELD(lbl_8056FFBC, u32 *, 0x224) >= 0x63) {
            return 0;
        }
        return M2C_FIELD(M2C_FIELD(arg0, SelectVt **, 0x4C), u32 *, 0x60) & 0x80;
    case 15:
        return 1;
    default:
        return 0;
    }
}

extern "C" s16 fn_801C8284(void *arg0, s32 arg1) {
    extern void *lbl_8056FFBC;
    void *temp;
    s32 idx;

    switch (arg1) {
    case 3:
    case 4:
    case 6:
        return 1;
    case 5:
        temp = M2C_FIELD(arg0, void **, 0x4C);
        idx = fn_801C0B18(temp);
        return M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + idx * 0x10, s16 *, 0x222) / M2C_FIELD(temp, s16 *, 0x7E);
    case 7:
        temp = M2C_FIELD(arg0, void **, 0x4C);
        idx = fn_801C0B18(temp);
        return M2C_FIELD(M2C_FIELD(lbl_8056FFBC, u8 **, 0x50) + idx * 0x10, s16 *, 0x220) / M2C_FIELD(temp, s16 *, 0x7E);
    case 9:
        return 1;
    case 15:
        return 1;
    default:
        return 0;
    }
}

s32 fn_801C835C(void *arg0, void *arg1, s32 arg2) {
return 0;
}

extern "C" s32 fn_80142D30(void *, s32, s32);
extern "C" void *fn_80145C34(void *, void *);
extern "C" s32 fn_80145D54(void *, s32, s32);
#pragma use_lmw_stmw on
extern "C" s32 fn_801C8958(void *arg0, s16 arg1, s16 arg2) {
    extern const s16 lbl_805738A8[4];
    extern const s16 lbl_805738B0[4];
    extern const char lbl_803C48B8[];
    void *map;
    void *m;
    void *obj;
    void *entry;
    s32 idx;
    s32 x, y;
    s32 flag;
    s16 best;
    u8 i;
    s16 nx, ny;
    s16 e;

    map = M2C_FIELD(arg0, void **, 0x54);
    idx = fn_80142D30(map, arg1, arg2);
    if (idx < 0 || idx >= M2C_FIELD(map, s32 *, 0x48)) {
        entry = NULL;
    } else {
        entry = (u8 *) M2C_FIELD(map, void **, 0x4C) + idx * 0x10;
    }
    if (M2C_FIELD(entry, s16 *, 0xE) < 0) {
        return 0;
    }
    fn_801C8B90(arg0);
    obj = fn_8000D760(0x24);
    if (obj != NULL) {
        obj = fn_80145C34(obj, M2C_FIELD(arg0, void **, 0x54));
    }
    M2C_FIELD(arg0, void **, 0x58) = obj;
    if (obj == NULL) {
        return 0;
    }
    map = M2C_FIELD(arg0, void **, 0x54);
    flag = M2C_FIELD(map, s32 *, 0x7C);
    idx = fn_80142D30(map, arg1, arg2);
    if (idx < 0 || idx >= M2C_FIELD(map, s32 *, 0x48)) {
        entry = NULL;
    } else {
        entry = (u8 *) M2C_FIELD(map, void **, 0x4C) + idx * 0x10;
    }
    best = M2C_FIELD(entry, s16 *, 0xE);
    x = arg1;
    y = arg2;
    do {
        fn_80145D54(M2C_FIELD(arg0, void **, 0x58), x, y);
        for (i = 0; i < 4; i++) {
            s32 n;
            void *cell;
            nx = (s16) (x + lbl_805738A8[i]);
            ny = (s16) (y + lbl_805738B0[i]);
            if (ny < 0) {
                continue;
            }
            m = M2C_FIELD(arg0, void **, 0x54);
            if (ny >= M2C_FIELD(m, s16 *, 0x7A)) {
                continue;
            }
            if (flag == 0) {
                if (nx < 0) {
                    continue;
                }
                if (nx >= M2C_FIELD(m, s16 *, 0x78)) {
                    continue;
                }
            }
            n = fn_80142D30(m, nx, ny);
            if (n < 0 || n >= M2C_FIELD(m, s32 *, 0x48)) {
                cell = NULL;
            } else {
                cell = (u8 *) M2C_FIELD(m, void **, 0x4C) + n * 0x10;
            }
            if (cell == NULL) {
                continue;
            }
            if (!(M2C_FIELD(cell, u32 *, 4) & 0x02000000)) {
                continue;
            }
            if (M2C_FIELD(cell, u32 *, 4) & 0x0C000000) {
                continue;
            }
            if (M2C_FIELD(cell, u32 *, 4) & 4) {
                continue;
            }
            e = M2C_FIELD(cell, s16 *, 0xE);
            if (e == 0) {
                goto success;
            }
            if (best > e) {
                best = e;
                x = nx;
                y = ny;
                M2C_FIELD(cell, u32 *, 4) |= 0x80000000;
                break;
            }
        }
    } while (i < 4);
    if (best != 0) {
        goto fail;
    }
success:
    fn_8000ECA8(lbl_803C48B8 + 0x37, (s16) x, (s16) y);
    return 1;
fail:
    fn_801C8B90(arg0);
    return 0;
}
#pragma use_lmw_stmw reset

#pragma cplusplus reset
extern "C" M2C_UNK fn_801C8B90(void *arg0) {
    DelObj *child = M2C_FIELD(arg0, DelObj **, 0x58);

    if (child != NULL) {
        delete child;
        M2C_FIELD(arg0, void **, 0x58) = NULL;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_801C8BE8(void *arg0, s32 arg1) {
    M2C_UNK fn_80142AF8(s32, s32, s16, s16, M2C_UNK);
    s32 fn_80145DE0(s32, s16 *, s16 *);
    M2C_UNK fn_801CAD48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s16 spA;
    s16 sp8;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r0 == 0) {
        return 0;
    }
    if (fn_80145DE0(temp_r0, &spA, &sp8) == 0) {
        return 0;
    }
    fn_80142AF8(M2C_FIELD(arg0, s32 *, 0x54), arg1, spA, sp8, 0);
    fn_801CAD48(M2C_FIELD(arg0, s32 *, 0x4C), arg1, 0, 0, 0);
    return 1;
}

s32 fn_801C8C84(void *arg0, s32 arg1) {
    M2C_UNK fn_80142AF8(s32, s32, s16, s16, M2C_UNK);
    s32 fn_80145E14(s32, s16 *, s16 *);
    M2C_UNK fn_801CAD48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s16 spA;
    s16 sp8;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
    if (temp_r0 == 0) {
        return 0;
    }
    if (fn_80145E14(temp_r0, &spA, &sp8) == 0) {
        return 0;
    }
    fn_80142AF8(M2C_FIELD(arg0, s32 *, 0x54), arg1, spA, sp8, 0);
    fn_801CAD48(M2C_FIELD(arg0, s32 *, 0x4C), arg1, 0, 0, 0);
    return 1;
}

void fn_801C8D20(s32 arg0) {
    M2C_UNK fn_800EF798(s32);
    fn_800EF798(arg0 - 0x34);
}

#pragma push
#pragma opt_common_subs off
M2C_UNK fn_801C8D28(void *arg0) {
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
                (*(void (**)(void *))(M2C_FIELD(arg0, u8 **, 0x10) + 0x60))(arg0);
                fn_801B8538((s32)arg0);
            }
        }
    }
}

#pragma dont_inline off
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
#pragma dont_inline reset

#pragma pop
s32 fn_801CA40C(void *arg0, f32 *arg1) {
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
f32 w,z,y,x,radius;
s32 resource;
flags[4]=0; flags[0]=0;flags[1]=0;flags[2]=0;flags[3]=0;
fn_80174E00(obj,0);
id=M2C_FIELD(arg0,s32*,0x90);
M2C_FIELD(obj,s16*,0x80)=id;
id=(s16)id;
if(M2C_FIELD(obj,s16*,0x82)<0) M2C_FIELD(obj,s16*,0x82)=id;
x=arg1[0];y=arg1[1];z=arg1[2];w=arg1[3];
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~8;
pos[0]=x;pos[1]=y;pos[2]=z;pos[3]=w;
M2C_FIELD(M2C_FIELD(lbl_8056FFBC,void**,0x60),u32*,0xF4)&=~16;
radius=M2C_FIELD(arg0,f32*,0x264);

pos[4]=radius;
*(Vec4Copy*)obj=*(Vec4Copy*)pos;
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

#pragma push
#pragma dont_inline off
#pragma global_optimizer off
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
void fn_801CAC58_tmp(void *arg0) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801CAD48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);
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

#pragma opt_common_subs off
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

#pragma use_lmw_stmw off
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

void fn_8019ECE0(void *arg0, s32 arg1, s32 arg2, f32 farg0) {
    extern void fn_8019EE44(void *);
    extern const f32 lbl_80573510;
    extern const f32 lbl_80573514;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        if (arg1 < 0) {
            return;
        }
        break;
    case 2:
        if (arg1 >= 0 && M2C_FIELD(arg0, s32 *, 0x44) != arg1) {
            M2C_FIELD(arg0, u32 *, 4) |= 2;
            break;
        }
        /* fallthrough */
    case 3:
        if (arg1 < 0 || M2C_FIELD(arg0, s32 *, 0x44) == arg1) {
            M2C_FIELD(arg0, u32 *, 4) &= ~1;
            return;
        }
        /* fallthrough */
    case 4:
        fn_8019EE44(arg0);
        break;
    }
    M2C_FIELD(arg0, f32 *, 0x40) = farg0;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80573510;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573514;
    M2C_FIELD(arg0, f32 *, 0x48) = lbl_80573514;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s32 *, 0x58) = -1;
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, u32 *, 4) &= ~4;
    if (lbl_80573514 != farg0) {
        M2C_FIELD(arg0, u32 *, 4) |= 1;
    } else {
        M2C_FIELD(arg0, u32 *, 4) &= ~1;
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 8;
    } else {
        M2C_FIELD(arg0, u32 *, 4) &= ~8;
    }
    if (!(M2C_FIELD(arg0, u32 *, 4) & 2)) {
        M2C_FIELD(arg0, s32 *, 0x34) = 1;
    }
}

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

s32 fn_801CC804(s32 arg0) {
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    u32 temp_r7;

    var_r4 = 1;
    var_r5 = 1;
    if ((u32) (arg0 - 0xBB8) > 1U) {
        temp_r7 = arg0 - 0x2713;
        var_r6 = 0;
        if ((temp_r7 <= 0xEU) && ((1 << temp_r7) & 0x4009)) {
            var_r6 = 1;
        }
        if (var_r6 == 0) {
            var_r5 = 0;
        }
    }
    if ((var_r5 == 0) && ((u32) (arg0 - 0x4E40) > 7U)) {
        var_r4 = 0;
    }
    return var_r4;
}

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

void *fn_801CC8E8(void *arg0, void *arg1, const char *arg2, s32 arg3) {
void *fn_8000D760(s32);
M2C_UNK fn_8000ECA8(const char *, ...);
M2C_UNK fn_8000ED4C(char *, ...);
M2C_UNK fn_800177E8(void *, s32);
void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
extern char lbl_803C4978[];
extern u8 lbl_80407188[];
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

char *fn_801CD08C(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B538[256];

    fn_8021AD08(lbl_8044B538, 0xFF, lbl_803C4B0C, lbl_803C4B0C + 9, arg0);
    return lbl_8044B538;
}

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

char *fn_801CD188(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0x1C, arg0);
    return lbl_8044B638;
}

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

#pragma cplusplus reset
#pragma global_optimizer on
#pragma scheduling on
s32 fn_801CD344(s32 arg0, s32 arg1) {
    void fn_8021C474(s32,s32,s32);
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
    fn_8021C474((s32)lbl_8044B738,name,0xFF);
    if ((s8)lbl_8044B738[0]==0) {
        table=M2C_FIELD(arg0,void**,0x18);
        if (table==0 || (u8)arg1>=M2C_FIELD(table,u8*,0xC)) name=0;
        else name=M2C_FIELD(table,s32**,4)[(u8)arg1];
        fn_8021C474((s32)lbl_8044B738,name,0xFF);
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
char *fn_801CD488(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char *lbl_804071C0[];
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

char *fn_801CD534(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xDF, arg0, arg1);
    return lbl_8044B638;
}

char *fn_801CD584(s32 arg0) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];

    fn_8021AD08(lbl_8044B638, 0xFF, lbl_803C4B0C + 0xFA, arg0 + 1);
    return lbl_8044B638;
}

s32 fn_801CD5D4(void) {
    extern s32 lbl_8056F528;
    return lbl_8056F528;
}

char *fn_801CD5DC(s32 arg0, s32 arg1) {
    M2C_UNK fn_8021AD08(char *, s32, const char *, ...);
    s32 fn_801CC084(s32);
    extern const char lbl_803C4B0C[];
    extern char lbl_8044B638[256];
    extern char *lbl_804071D8[];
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

void *fn_801CD6E4(void *arg0) {
    M2C_UNK fn_803AD26C(void *);
    extern u8 lbl_804071F8[16];

    M2C_FIELD(arg0, s32 *, 0) = 0x45534142;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_804071F8;
    fn_803AD26C((u8 *)arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0) = 0x4C534853;
    return arg0;
}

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
    u64 fn_801CD824(void *, void *);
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

u64 fn_801CD824(void *arg0, void *arg1) {
    union Time {
        u64 v;
        u32 w[2];
    };
    u64 fn_803AD7F8(void *);
    u64 fn_803AD9B8(void *);
    s32 fn_803AD36C(void *);
    union Time cur;
    union Time ret;
    union Time tmp;
    u32 *time = arg1;

    cur.w[0] = time[0];
    cur.w[1] = time[1];
    tmp.v = fn_803AD7F8(&cur);
    ret.w[0] = tmp.w[0];
    ret.w[1] = tmp.w[1];
    while (fn_803AD36C(&ret) == 0xC0) {
        tmp.v = fn_803AD9B8(&cur);
        cur.w[0] = tmp.w[0];
        cur.w[1] = tmp.w[1];
        if (fn_803AD36C(&cur) == 0xC0) {
            break;
        }
        tmp.v = fn_803AD7F8(&cur);
        ret.w[0] = tmp.w[0];
        ret.w[1] = tmp.w[1];
    }
    return ret.v;
}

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

void fn_801CD99C(void) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021E40C(void);

    fn_801CD7AC();
    fn_8021E40C();
}

f32 fn_801CD9C0(void *arg0) {
    M2C_UNK fn_801CD7AC();
    f64 fn_8021DA4C(s32);

    return fn_8021DA4C(fn_801CD7AC(arg0));
}

void fn_801CD9E8(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x31, arg1, arg1 + 1, arg1 + 2, arg1 + 3);
}

void fn_801CDA38(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];
    extern const f32 lbl_80573920;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x;
    f32 y;
    f32 z;

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x55, &sp10, &spC, &sp8);
    z = sp8;
    y = spC;
    x = sp10;
    arg1[0] = x;
    arg1[1] = y;
    arg1[2] = z;
    arg1[3] = lbl_80573920;
}

void fn_801CDAA4(void *arg0, s32 *arg1) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];
    f32 sp10;
    f32 spC;
    f32 sp8;
    s32 temp_r31;
    s32 temp_r30;

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x55, &sp10, &spC, &sp8);
    temp_r30 = ScaleToInt(sp8);
    temp_r31 = ScaleToInt(spC);
    arg1[0] = ScaleToInt(sp10);
    arg1[1] = temp_r31;
    arg1[2] = temp_r30;
}

void fn_801CDB44(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x60, arg1, arg1 + 1, arg1 + 2, arg1 + 4);
}

void fn_801CDB94(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x70, arg1, arg1 + 1, arg1 + 2, arg1 + 4, arg1 + 5, arg1 + 6, arg1 + 8);
}

void fn_801CDBF4(void *arg0, f32 *arg1) {
    M2C_UNK fn_801CD7AC();
    M2C_UNK fn_8021C284(s32, const char *, ...);
    extern const char lbl_803C4C58[];
    extern const f32 lbl_80573920;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x;
    f32 y;
    f32 z;

    fn_8021C284(fn_801CD7AC(arg0), lbl_803C4C58 + 0x8C, &sp14, &sp10, &spC, &sp8);
    z = spC;
    y = sp10;
    x = sp14;
    arg1[0] = x;
    arg1[1] = y;
    arg1[2] = z;
    arg1[3] = lbl_80573920;
    M2C_FIELD(arg1, s32 *, 0x10) = ScaleToInt(sp8);
}

u32 fn_801CDC78(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
    };
    u64 fn_803AD394(void *);
    u64 fn_801CD824(void *, void *);
    struct Self *self;
    union Time old;
    union Time cur;

    self = (struct Self *) arg0;
    old.v = fn_803AD394(self->time);
    cur.v = fn_801CD824(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    return old.w[1];
}

f32 fn_801CDCD0(void *arg0) {
    struct Self {
        u8 pad[0x14];
        u32 time[2];
    };
    union Time {
        u64 v;
        u32 w[2];
        f32 f[2];
    };
    u64 fn_803AD394(void *);
    u64 fn_801CD824(void *, void *);
    struct Self *self;
    union Time old;
    union Time cur;
    f32 ret;

    self = (struct Self *) arg0;
    old.v = fn_803AD394(self->time);
    ret = old.f[1];
    cur.v = fn_801CD824(self, self->time);
    self->time[0] = cur.w[0];
    self->time[1] = cur.w[1];
    return ret;
}

void fn_801CDD3C(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_803A1240(struct Quat *, s32, s32);
    M2C_UNK fn_803A1100(struct Quat *, struct Quat *);
    M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);
    f32 fn_803A10FC(f32 *, void *);
    M2C_UNK fn_803A1018(f32 *, void *, void *);
    void fn_8039E508(void *, void *);
    M2C_UNK fn_8039E544(s32, void *);
    void fn_8039EA04(void *, void *, s32);
    extern const struct Quat lbl_803C4928;
    extern const f32 lbl_80573928;
    u8 *p10;
    u8 *p20;
    struct V4 out;
    struct Quat cp1;
    struct Quat cp2;
    struct Quat cp0;
    struct Quat tmp1;
    struct Quat tmp2;
    struct Quat tmp3;

    p10 = (u8 *) arg0 + 0x10;
    p20 = (u8 *) arg0 + 0x20;
    fn_803A1240(&tmp1, (s32) arg1, arg2);
    cp1 = tmp1;
    M2C_FIELD(p20, f32 *, 0x0) = ((struct V4 *) &cp1)->x;
    M2C_FIELD(p20, f32 *, 0x4) = ((struct V4 *) &cp1)->y;
    M2C_FIELD(p20, f32 *, 0x8) = ((struct V4 *) &cp1)->z;
    M2C_FIELD(p20, f32 *, 0xC) = ((struct V4 *) &cp1)->w;
    fn_803A1100((struct Quat *) p20, (struct Quat *) p20);
    fn_803A12B0(&tmp2, (struct Quat *) p20, fn_803A10FC((f32 *) p20, (void *) &lbl_803C4928));
    cp0 = tmp2;
    fn_803A1240(&tmp3, (s32) &lbl_803C4928, (s32) &cp0);
    cp2 = tmp3;
    M2C_FIELD(p10, f32 *, 0x0) = ((struct V4 *) &cp2)->x;
    M2C_FIELD(p10, f32 *, 0x4) = ((struct V4 *) &cp2)->y;
    M2C_FIELD(p10, f32 *, 0x8) = ((struct V4 *) &cp2)->z;
    M2C_FIELD(p10, f32 *, 0xC) = ((struct V4 *) &cp2)->w;
    fn_803A1100((struct Quat *) p10, (struct Quat *) p10);
    fn_803A1018((f32 *) arg0, p10, p20);
    Vec4Copy_Set((Vec4Copy *) &out,
                 -fn_803A10FC((f32 *) arg0, arg1),
                 -fn_803A10FC((f32 *) p10, arg1),
                 -fn_803A10FC((f32 *) p20, arg1),
                 lbl_80573928);
    fn_8039E508(arg0, arg0);
    fn_8039E544((s32) arg0, &out);
    fn_8039EA04(arg0, arg0, arg3);
}

void fn_801CDF04(s32 arg0, f32 arg1) {
    M2C_UNK fn_80362BB0();
    u32 fn_803A0C8C(f32, s32, u32);
    u32 temp;

    if (arg1 != M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), f32 *, 0x3C)) {
        fn_80362BB0(arg0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), f32 *, 0x3C) = arg1;
        temp = fn_803A0C8C(arg1, 0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), u32 *, 0x34));
        fn_80362BB0(arg0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), u32 *, 0x34) = temp;
    }
}

void fn_801CDF8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK fn_8039EBD0(s32, s32, s32);
    M2C_UNK fn_8039E544(s32, void *);

    fn_8039EBD0(arg0, 0, arg1);
    fn_8039EBD0(arg0, 1, arg2);
    fn_8039EBD0(arg0, 2, arg3);
    fn_8039E544(arg0, arg4);
}

void fn_801CE010(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039E9C0(s32, s32, s32);
    fn_8039E28C(arg1);
    fn_8039E544(arg1, arg0);
    fn_8039E9C0(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x10));
}

void fn_801CE068(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C(s32);
    M2C_UNK fn_8039E544(s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    fn_8039E28C(arg1);
    fn_8039E544(arg1, arg0);
    fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
    fn_8039E3D0(arg1, arg1, (u8 *)arg0 + 0x20);
}

void *fn_801CE0D8(void) {
    extern u8 lbl_803C4CF8[720];

    return &lbl_803C4CF8;
}

f32 fn_801CE0E4(f32 farg0, f32 farg1) {
    if (!(farg0 < farg1)) {
        return farg1;
    }
    return farg0;
}

f32 fn_801CE0F4(f32 farg0, f32 farg1) {
    if (!(farg0 > farg1)) {
        return farg1;
    }
    return farg0;
}

void *fn_801CE104(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8001787C(s32);
    s32 fn_800A8C9C(s32, s32, s32);
    void *fn_800ABAC8(void *, void *, s32, s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_801CE230(void *);
    extern s32 lbl_80407208[14];
    void *p;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, s32 **, 0x10) = lbl_80407208;
    fn_801CE230(arg0);
    arg2 = fn_800A8C9C(arg2, 0x4748534C, 0);
    p = fn_8001787C(0x58);
    if (p != NULL) {
        p = fn_800ABAC8(p, arg0, arg2, 0, 0);
    }
    M2C_FIELD(arg0, void **, 0x4C) = p;
    fn_8037EDD0((s32)arg0 + 0x3C, arg3, 0x10);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    return arg0;
}

void *fn_801CE1C4(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801CE254(void *);
    extern M2C_UNK lbl_80407208[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407208;
        fn_801CE254(arg0);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801CE230(void *arg0) {
    extern const f32 lbl_80573930;

    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573930;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80010E90(s32, s32);
extern "C" void fn_801CE254(void *arg0) {
    void *p;
    void *next;
    ActorVt *child;

    p = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(arg0, void **, 0x34) = NULL;
    while (p != NULL) {
        next = M2C_FIELD(p, void **, 0x158);
        fn_8000D810(p);
        p = next;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0x38), 0);
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x4C);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}

extern "C" M2C_UNK fn_801CE2F8(void *arg0) {
void *fn_8007F9D4(void *,s32); void *fn_8007FA0C(void *,void *,s32);
void *fn_801CE4B4(void *,u32);void *fn_801CE4DC(void *,s32);
extern f32 lbl_8056F530,lbl_8056F534;
void *prev;
void *mgr,*node,*obj,*src;
u8 *current;
mgr=fn_80095D1C(0x105);
node=fn_8007F9D4(mgr,-1);
while(node){
if(!fn_801CE4B4(arg0,M2C_FIELD(node,u32*,0xA0))){
obj=fn_8000D760(0x15C); M2C_FIELD(obj,s32*,0)=M2C_FIELD(node,s32*,0xA0);
fn_801CE60C(arg0,M2C_FIELD(node,s32*,0x94),M2C_FIELD(node,s32*,0x98),(u8 *)obj+0x14);
src=fn_801CE4DC(arg0,M2C_FIELD(node,s32*,0x94));
if(src){
M2C_FIELD(obj,f32*,4)=M2C_FIELD(src,f32*,4);
M2C_FIELD(obj,f32*,8)=M2C_FIELD(src,f32*,8);
M2C_FIELD(obj,f32*,12)=M2C_FIELD(src,f32*,12);
M2C_FIELD(obj,f32*,16)=M2C_FIELD(src,f32*,16);
M2C_FIELD(obj,s32*,0x154)=M2C_FIELD(src,s32*,0x154);
}else{
M2C_FIELD(obj,f32*,4)=lbl_80573930;M2C_FIELD(obj,f32*,8)=lbl_80573930;M2C_FIELD(obj,f32*,16)=lbl_80573934;
if(M2C_FIELD(node,s32*,0x9C)==0){M2C_FIELD(obj,f32*,12)=lbl_8056F530;M2C_FIELD(obj,s32*,0x154)=0xF0;}
else{M2C_FIELD(obj,f32*,12)=lbl_8056F534;M2C_FIELD(obj,s32*,0x154)=0x40;}
}
M2C_FIELD(obj,void **,0x158)=M2C_FIELD(arg0,void **,0x34); M2C_FIELD(arg0,void **,0x34)=obj;
}
node=fn_8007FA0C(mgr,node,-1);
}
current=(u8 *)M2C_FIELD(arg0,void **,0x34);prev=0;
while(current){
if(!fn_8007F8AC(mgr,M2C_FIELD(current,s32*,0))){
if(prev){M2C_FIELD(prev,void **,0x158)=M2C_FIELD(current,void **,0x158);fn_8000D810(current);current=(u8 *)M2C_FIELD(prev,void **,0x158);}
else{M2C_FIELD(arg0,void **,0x34)=M2C_FIELD(current,void **,0x158);fn_8000D810(current);current=(u8 *)M2C_FIELD(arg0,void **,0x34);}
}else{prev=current;current=(u8 *)M2C_FIELD(current,void **,0x158);}
}
}

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
void *fn_801CE4B4(void *arg0, u32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x34);
    while (p != NULL) {
        if (M2C_FIELD(p, u32 *, 0) == arg1) {
            return p;
        }
        p = M2C_FIELD(p, void **, 0x158);
    }
    return NULL;
}
#pragma pop
void *fn_801CE4DC(void *arg0, s32 arg1) {
    void *fn_8007F8AC(void *, s32);
    void *fn_80095D1C(M2C_UNK);
    void *id;
    void *p;
    void *temp_r3;

    id = fn_80095D1C(0x105);
    p = M2C_FIELD(arg0, void **, 0x34);
    while (p != NULL) {
        temp_r3 = fn_8007F8AC(id, M2C_FIELD(p, s32 *, 0));
        if (temp_r3 != NULL && arg1 == M2C_FIELD(temp_r3, s32 *, 0x94)) {
            return p;
        }
        p = M2C_FIELD(p, void **, 0x158);
    }
    return NULL;
}

void fn_801CE564(void *arg0, u32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, s32 arg2) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_801CE2F8(void *);
    void *fn_801CE4B4(void *, u32);
    extern const char lbl_803C4D3C[];
    void *temp_r3;

    fn_801CE2F8(arg0);
    temp_r3 = fn_801CE4B4(arg0, arg1);
    if (temp_r3 == NULL) {
        fn_800179FC(arg0, lbl_803C4D3C, arg1);
    } else {
        M2C_FIELD(temp_r3, f32 *, 4) = farg0;
        M2C_FIELD(temp_r3, f32 *, 8) = farg1;
        M2C_FIELD(temp_r3, f32 *, 0xC) = farg2;
        M2C_FIELD(temp_r3, f32 *, 0x10) = farg3;
        M2C_FIELD(temp_r3, s32 *, 0x154) = arg2;
    }
}

s32 fn_801CE60C(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *fn_803AF2EC(void *, s32, s32);
    s32 fn_803AF1FC(void *, s32);
    void *fn_803AF2B4(void *, s32);
    void *fn_803AF3A8(void *);
    void *fn_803AF3B0(void *, s32);
    void *fn_803AF4B4(void *, s32);
    s32 fn_803AECAC(void *);
    M2C_UNK fn_803AD26C(void *);
    s32 fn_803AD31C(void *, s32);
    s32 fn_803AD36C(void *);
    u64 fn_803AD394(void *);
    u64 fn_803AD6E0(void *, s32, s32);
    u64 fn_803AD5E0(s32, s32);
    u64 fn_803AD7F8(void *);
    u64 fn_803AD888(void *, s32);
    s64 fn_803ADAB8(void *, s32);
    s32 fn_803AD524(void *, s32);
    extern const char lbl_803C4D3C[];
    extern const f32 lbl_80573938;
    extern const f32 lbl_8057393C;
    extern const f64 lbl_80573940;
    Word801CE w, x, y, t1, t2, t3, t4, t5, t6, t7, t8, t9, t10, t11, t12, t13, t14, t15;
    Pose801CE *pose;
    void *node, *item, *v;
    f32 fBottom, fTop;
    s32 count, found;
    s32 i, j;

    pose = (Pose801CE *)arg3;
    fTop = lbl_80573938;
    fBottom = lbl_8057393C;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            pose->x = fTop;
            pose->y = fTop;
            pose->z = fBottom;
            pose->w = fBottom;
            pose->flag = 0;
            pose++;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        node = fn_803AF2EC((void *)M2C_FIELD(arg0, s32 *, 0x5C), (s32)(lbl_803C4D3C + 0x21), 0);
        if (node != NULL) {
            node = fn_803AF2EC(node, (s32)(lbl_803C4D3C + 0x31), 0);
            while (node != NULL) {
                if (fn_803AECAC(fn_803AF4B4(node, (s32)(lbl_803C4D3C + 0x37))) == arg1 &&
                    fn_803AECAC(fn_803AF4B4(node, (s32)(lbl_803C4D3C + 0x3B))) == arg2) {
                    break;
                }
                node = fn_803AF3B0(node, (s32)(lbl_803C4D3C + 0x31));
            }
            if (node != NULL) {
                count = fn_803AF1FC(node, (s32)(lbl_803C4D3C + 0x3F));
                i = 0;
                while (i < count) {
                    item = fn_803AF2EC(node, (s32)(lbl_803C4D3C + 0x3F), i);
                    v = fn_803AF2B4(item, 0);
                    pose = (Pose801CE *)((u8 *)arg3 + fn_803AECAC(fn_803AF4B4(item, (s32)(lbl_803C4D3C + 0x49))) * 0x14);
                    pose->x = (f32)fn_803AECAC((u8 *)v + 8);
                    v = fn_803AF3A8(v);
                    pose->y = (f32)fn_803AECAC((u8 *)v + 8);
                    v = fn_803AF3A8(v);
                    pose->z = (f32)fn_803AECAC((u8 *)v + 8);
                    v = fn_803AF3A8(v);
                    pose->w = (f32)fn_803AECAC((u8 *)v + 8);
                    pose->flag = 1;
                    i++;
                }
                return count;
            }
        }
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        fn_803AD26C((void *)&w);
        fn_803AD31C((void *)&w, (s32)M2C_FIELD(arg0, s32 *, 0x38));
        t1.v = (s64)fn_803AD6E0((void *)&w, (s32)(lbl_803C4D3C + 0x21), 0);
        w = t1;
        if (fn_803AD36C((void *)&w) != 0) {
            return 0;
        }
        t2.v = (s64)fn_803AD6E0((void *)&w, (s32)(lbl_803C4D3C + 0x31), 0);
        w = t2;
        while (fn_803AD36C((void *)&w) == 0) {
            found = 0;
            t3.v = fn_803ADAB8((void *)&w, (s32)(lbl_803C4D3C + 0x37));
            if (arg1 == t3.i.lo) {
                t4.v = fn_803ADAB8((void *)&w, (s32)(lbl_803C4D3C + 0x3B));
                if (arg2 == t4.i.lo) {
                    found = 1;
                }
            }
            if (found) {
                break;
            }
            t5.v = (s64)fn_803AD888((void *)&w, (s32)(lbl_803C4D3C + 0x31));
            w = t5;
        }
        if (fn_803AD36C((void *)&w) != 0) {
            return 0;
        }
        count = fn_803AD524((void *)&w, (s32)(lbl_803C4D3C + 0x3F));
        i = 0;
        while (i < count) {
            t6.v = (s64)fn_803AD6E0((void *)&w, (s32)(lbl_803C4D3C + 0x3F), i);
            x = t6;
            t7.v = (s64)fn_803AD5E0((s32)&x, 0);
            y = t7;
            t8.v = fn_803ADAB8((void *)&x, (s32)(lbl_803C4D3C + 0x49));
            t9.v = (s64)fn_803AD394((void *)&y);
            M2C_FIELD((u8 *)arg3 + t8.i.lo * 0x14, f32 *, 0) = (f32)t9.i.lo;
            pose = (Pose801CE *)((u8 *)arg3 + t8.i.lo * 0x14);
            t10.v = (s64)fn_803AD7F8((void *)&y);
            y = t10;
            t11.v = (s64)fn_803AD394((void *)&y);
            pose->y = (f32)t11.i.lo;
            t12.v = (s64)fn_803AD7F8((void *)&y);
            y = t12;
            t13.v = (s64)fn_803AD394((void *)&y);
            pose->z = (f32)t13.i.lo;
            t14.v = (s64)fn_803AD7F8((void *)&y);
            y = t14;
            t15.v = (s64)fn_803AD394((void *)&y);
            pose->w = (f32)t15.i.lo;
            pose->flag = 1;
            i++;
        }
        return count;
    }
    return 0;
}

f32 fn_801CEB3C(s32 arg0, f32 *arg1, f32 *arg2, s32 arg3, s32 arg4) {
f32 fn_801CE0E4(f32,f32); f32 fn_801CE0F4(f32,f32);
f32 rect[4];
f32 area=(arg1[2]-arg1[0])*(arg1[3]-arg1[1]);
f32 *p;
s32 inverse;
s32 i;
if(!arg4) area=-area;
inverse=!arg4;
p=arg2;
for(i=0;i<arg3;p+=4,i++) {
rect[0]=fn_801CE0F4(arg1[0],p[0]);
rect[1]=fn_801CE0F4(arg1[1],p[1]);
rect[2]=fn_801CE0E4(arg1[2],p[2]);
rect[3]=fn_801CE0E4(arg1[3],p[3]);
if(rect[0]<rect[2] && rect[1]<rect[3])
area+=fn_801CEB3C(arg0,rect,arg2+(i+1)*4,arg3-i-1,inverse);
}
return area;
}

#pragma cplusplus on
extern "C" s32 fn_800AC080(void);
extern "C" s32 fn_80010E2C(s32, s32);
extern "C" s32 fn_800AC05C(void *);
extern "C" M2C_UNK fn_8037EDD0(s32, s32, s32);
extern "C" M2C_UNK fn_803AD26C(void *);
extern "C" M2C_UNK fn_803AD27C(void *, s32);
extern "C" M2C_UNK fn_801CE2F8(void *);
extern "C" void fn_801CEC60(void *arg0) {
    struct V {
        u8 pad[0x10];
        virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03() = 0;
        virtual void v04() = 0; virtual void v05() = 0; virtual void v06() = 0; virtual void v07() = 0;
        virtual void v08() = 0; virtual void v09() = 0; virtual void v10() = 0; virtual void v11() = 0;
    };
    extern u8 lbl_8043B210[];
    extern const f32 lbl_80573948;
    u8 sp8[8];
    s32 size;
    V *obj;
    f32 step;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x80000000) {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x4C), u32 *, 4) & 0x80000000) {
            return;
        }
        size = fn_800AC080();
        M2C_FIELD(arg0, s32 *, 0x38) = fn_80010E2C(size, 0);
        fn_8037EDD0(M2C_FIELD(arg0, s32 *, 0x38), fn_800AC05C(M2C_FIELD(arg0, void **, 0x4C)), size);
        fn_803AD26C(sp8);
        fn_803AD27C(sp8, M2C_FIELD(arg0, s32 *, 0x38));
        obj = M2C_FIELD(arg0, V **, 0x4C);
        if (obj != NULL) {
            obj->v11();
            M2C_FIELD(arg0, void **, 0x4C) = NULL;
        }
        M2C_FIELD(arg0, u32 *, 4) = (M2C_FIELD(arg0, u32 *, 4) & 0x7FFFFFFF) | 0x20000000;
    }
    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        step = M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
        M2C_FIELD(arg0, f32 *, 0x50) += step;
        while (M2C_FIELD(arg0, f32 *, 0x50) > lbl_80573948) {
            M2C_FIELD(arg0, f32 *, 0x50) -= lbl_80573948;
        }
        fn_801CE2F8(arg0);
    }
}

#pragma cplusplus reset
#pragma opt_common_subs off
#pragma opt_propagation off
void fn_801CED8C(void *arg0) {
M2C_UNK fn_800AED0C(void *,s32,s32,s32,s32);
M2C_UNK fn_800AEDE4(void *,s32);
void fn_801CEF94(void *,f32 *,const f32 *,s32);
f32 fn_801CF128(void *,u32,s32);
f32 fn_8039DF18(f32);
M2C_UNK fn_80360E3C(void);
M2C_UNK fn_80360E18(s32);
M2C_UNK fn_80360EA0(void);
void fn_80362410(void *,s32,s32);
M2C_UNK fn_8039F0F0(const char *,...);
extern const f32 lbl_80573958,lbl_8057395C,lbl_80573960;
extern const u32 lbl_803C4D00[];
extern const char lbl_803C4D3C[];
DrawQuad quad;
u8 state[24];
f32 rect[4];
u32 alpha;
void *item;
f32 *bounds;
const u32 *colors;
void *node;
s32 i;
u32 color;
f32 value,offset,z;
f32 x0,y0,y1,x1;
if(M2C_FIELD(arg0,u32*,4)&0x8000) {
fn_800AED0C(state,3,0xFFFA,1,1);
alpha=(s32)(lbl_80573958*fn_8039DF18((lbl_8057395C-M2C_FIELD(arg0,f32*,0x50))/lbl_8057395C))<<24;
node=M2C_FIELD(arg0,void**,0x34);
z=lbl_80573930;
while(node) {
item=node; bounds=(f32*)((u8*)node+0x14); colors=lbl_803C4D00; i=0;
do {
if(M2C_FIELD(item,s32*,0x24)) {
fn_801CEF94(arg0,rect,bounds,M2C_FIELD(node,s32*,0));
color=*colors;
if(M2C_FIELD(node,u32*,0)==M2C_FIELD(arg0,u32*,0x54) && i==M2C_FIELD(arg0,s32*,0x58)) color=(color&0xFFFFFF)|alpha;
y0=rect[1]; x0=rect[0]; y1=rect[3]; x1=rect[2];
M2C_FIELD(&quad,f32*,0)=x0; M2C_FIELD(&quad,f32*,4)=y0; M2C_FIELD(&quad,f32*,8)=z; quad.words[3]=color;
M2C_FIELD(&quad,f32*,16)=x0; M2C_FIELD(&quad,f32*,20)=y1; M2C_FIELD(&quad,f32*,24)=z; quad.words[7]=color;
M2C_FIELD(&quad,f32*,32)=x1; M2C_FIELD(&quad,f32*,36)=y0; M2C_FIELD(&quad,f32*,40)=z; quad.words[11]=color;
M2C_FIELD(&quad,f32*,48)=x1; M2C_FIELD(&quad,f32*,52)=y1; M2C_FIELD(&quad,f32*,56)=z; quad.words[15]=color;
fn_80362410(&quad,4,1);
value=fn_801CF128(arg0,M2C_FIELD(node,u32*,0),i);
fn_80360E3C(); fn_80360E18(12);
fn_8039F0F0(lbl_803C4D3C+0x4C,lbl_80573960+rect[0],lbl_80573960+rect[1],i,(s32)value);
fn_80360EA0();
}
i++; item=(u8*)item+20; bounds+=5; colors++;
}while(i<16);
node=M2C_FIELD(node,void**,0x158);
}
fn_800AEDE4(state,-1);
}
}
#pragma opt_propagation reset
#pragma opt_common_subs reset
#pragma cplusplus on

extern "C" void fn_801CEF94(void *arg0, f32 *arg1, const f32 *arg2, s32 arg3) {
f32 w,z,x0,y0,x1,y1;
f32 mat[12]; Vec4Copy points[2]; Vec4Copy trans,scale;
void *obj=fn_8007F8AC(fn_80095D1C(0x105),arg3);
if(obj){
fn_8039E28C(fn_80362980(lbl_805709A0));fn_8039E28C((s32)mat);
Vec4Copy_Init(&trans,M2C_FIELD(arg0,f32*,0x3C),M2C_FIELD(arg0,f32*,0x40),lbl_80573930);
fn_8039E338(mat,mat,&trans);
Vec4Copy_Init(&scale,(M2C_FIELD(arg0,f32*,0x44)-M2C_FIELD(arg0,f32*,0x3C))/lbl_80573968,(M2C_FIELD(arg0,f32*,0x48)-M2C_FIELD(arg0,f32*,0x40))/lbl_80573964,lbl_80573930);
fn_8039E3D0((s32)mat,(s32)mat,&scale);
obj=M2C_FIELD(obj,void **,0xB8);
((Vt10Obj *)obj)->v04();
fn_8039E2A8((s32)mat,(s32)mat,(u8 *)obj+0x44);
z=lbl_80573930;w=lbl_80573934;y0=arg2[1];x0=arg2[0];y1=arg2[3];x1=arg2[2];
Vec4Copy_Set(&points[0],x0,y0,z,w);
Vec4Copy_Set(&points[1],x1,y1,z,w);
fn_8039E6D0(points,mat,points,2);
arg1[0]=points[0].x;arg1[1]=points[0].y;arg1[2]=points[1].x;arg1[3]=points[1].y;
}
}

extern "C" f32 fn_801CF128(void *arg0,u32 arg1,s32 arg2){
extern const f32 lbl_80573938;
f32 others[16][4];
f32 rect[4];
f32 *out;
void *entry;
f32 *bounds;
void *found;
s32 count;
void *node;
s32 i;
void *selected;
f32 area;
fn_801CE2F8(arg0);
found=M2C_FIELD(arg0,void**,0x34);
while(found){
if(M2C_FIELD(found,u32*,0)==arg1)break;
found=M2C_FIELD(found,void**,0x158);
}
if(!found)return lbl_80573930;
selected=(u8*)found+arg2*0x14;
if(!M2C_FIELD(selected,s32*,0x24))return lbl_80573930;
fn_801CEF94(arg0,rect,(f32*)((u8*)selected+0x14),M2C_FIELD(found,s32*,0));
node=M2C_FIELD(arg0,void**,0x34);
out=others[0];
count=0;
while(node){
if(M2C_FIELD(node,f32*,0xC)<M2C_FIELD(found,f32*,0xC)){
entry=node;
bounds=(f32*)((u8*)node+0x14);
for(i=0;i<16;i++){
if(M2C_FIELD(entry,s32*,0x24)){
fn_801CEF94(arg0,out,bounds,M2C_FIELD(node,s32*,0));
out+=4;
count++;
}
entry=(u8*)entry+0x14;
bounds+=5;
}
}
node=M2C_FIELD(node,void**,0x158);
}
if(rect[2]<=M2C_FIELD(arg0,f32*,0x3C))return lbl_80573930;
if(rect[0]>=M2C_FIELD(arg0,f32*,0x44))return lbl_80573930;
if(rect[3]<=M2C_FIELD(arg0,f32*,0x40))return lbl_80573930;
if(rect[1]>=M2C_FIELD(arg0,f32*,0x48))return lbl_80573930;
area=(rect[2]-rect[0])*(rect[3]-rect[1]);
if(rect[0]<=M2C_FIELD(arg0,f32*,0x3C))rect[0]=M2C_FIELD(arg0,f32*,0x3C);
if(rect[2]>=M2C_FIELD(arg0,f32*,0x44))rect[2]=M2C_FIELD(arg0,f32*,0x44);
if(rect[1]<=M2C_FIELD(arg0,f32*,0x40))rect[1]=M2C_FIELD(arg0,f32*,0x40);
if(rect[3]>=M2C_FIELD(arg0,f32*,0x48))rect[3]=M2C_FIELD(arg0,f32*,0x48);
return lbl_80573938*(fn_801CEB3C((s32)arg0,rect,others[0],count,1)/area);
}

#pragma cplusplus reset
void *fn_801CF340(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    extern M2C_UNK lbl_80407358[14];
    extern const f32 lbl_80573970;
    extern const f32 lbl_80573974;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80407358;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80573970;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573970;
    M2C_FIELD(arg0, f32 *, 0x58) = lbl_80573970;
    M2C_FIELD(arg0, f32 *, 0x5C) = lbl_80573970;
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80573974;
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 4) |= 0x80000000;
    M2C_FIELD(arg0, s32 *, 0) = 0x46494341;
    return arg0;
}

#pragma cplusplus reset

void *fn_801CF410(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801CF47C(void *, void *);
    extern M2C_UNK lbl_80407358[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407358;
        fn_801CF47C(arg0, lbl_80407358);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_801CF47C(void *arg0, void *arg1) {
    ActorVt *child;

    child = M2C_FIELD(arg0, ActorVt **, 0x34);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0x34) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x38);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
    child = M2C_FIELD(arg0, ActorVt **, 0x3C);
    if (child != NULL) {
        child->v11();
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0x44), 0);
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}
#pragma cplusplus reset

void fn_801CF53C(void *arg0) {
    void fn_801CF5A4();
    void fn_801CFAAC(void *);
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x20000000)) {
        fn_801CF5A4();
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x20000000) {
        fn_801CFAAC(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
}

#pragma global_optimizer off
void fn_801CF5A4(void *arg0) {
void *fn_80097004(void*,void*,s32);void *fn_800985C4(void*,void*,s32,s32,const char*);void *fn_80097D50(void*,void*,s32,s32,const char*);
void fn_8009625C(void*,s32,void*,s32);
void *fn_800ABAC8(void*,void*,s32,s32,s32);
s32 fn_800A8C9C(s32,s32,s32);
M2C_UNK fn_800179FC(void*,const char*,...);
s32 fn_800AC080();s32 fn_800AC05C(void*);s32 fn_80010E2C(s32,s32);M2C_UNK fn_80010E90(s32,s32);M2C_UNK fn_8037EDD0(s32,s32,s32);
void fn_800972B8(void*,s32,void*,s32,s32);
M2C_UNK fn_80096D40(s32,M2C_UNK,s32*);void fn_80096DC8(void*,s32,s32*,s32*);void *fn_80096C94(void*);
s32 fn_800BE374(s32,s32,s32);void *fn_800BC7FC(void*,void*,s32);
extern const char lbl_803C4E30[];extern u8 lbl_80407240[];extern const s32 lbl_803C4D90[6][4];extern const f32 lbl_80573978,lbl_8057397C,lbl_80573980;
void fn_801CFFDC(s32,s32);
s32 mode,callback,self;f32 alpha;
s32 size;const s32 (*table)[4];u32 j;s32 offset,i;void *p,*m; s32 a,a2,a3,a4,b,b2;
s32 state=M2C_FIELD(arg0,s32*,0x48);
if(state==-1)goto fail;
else if(state==0)goto state0;
else if(state==1)goto state1;
else if(state==2)goto state2;
else if(state==3)goto state3;
else if(state==4)goto state4;
return;
fail:
M2C_FIELD(arg0,s32*,0x48)=-1;
((void (*)(void*))fn_801CF47C)(arg0);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&0x7fffffff)|0x40000000;
M2C_FIELD(arg0,u32*,0x18)|=0x0ef08000;
return;
state0:
p=fn_8001787C(0x164);if(p)p=fn_80097004(p,arg0,10);M2C_FIELD(arg0,void**,0x34)=p;
a=fn_800A8C9C(M2C_FIELD(arg0,s32*,0x40),0x48535052,0);b=fn_800A8C9C(M2C_FIELD(arg0,s32*,0x40),0x48544558,0);
if(!a||!b){fn_800179FC(arg0,lbl_803C4E30);goto fail;}
p=fn_8001787C(0x3c);if(p)p=fn_800985C4(p,arg0,a,b,lbl_803C4E30+12);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x40),0,p,1);
a2=fn_800A8C9C(M2C_FIELD(arg0,s32*,0x40),0x41424441,0);b2=fn_800A8C9C(M2C_FIELD(arg0,s32*,0x40),0x41425253,0);
if(!a2||!b2){fn_800179FC(arg0,lbl_803C4E30);goto fail;}
p=fn_8001787C(0x3c);if(p)p=fn_80097D50(p,arg0,a2,b2,lbl_803C4E30+12);
fn_8009625C(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x40),1,p,1);
a3=fn_800A8C9C(M2C_FIELD(arg0,s32*,0x40),0x434d4247,0);
if(!a3){fn_800179FC(arg0,lbl_803C4E30);goto fail;}
p=fn_8001787C(0x58);if(p)p=fn_800ABAC8(p,arg0,a3,0,0);M2C_FIELD(arg0,void**,0x3c)=p;M2C_FIELD(arg0,s32*,0x48)++;
state1:
p=M2C_FIELD(arg0,void**,0x3c);
if(M2C_FIELD(p,u32*,4)&0x80000000)return;
if((M2C_FIELD(p,u32*,4)&0x40000000)||!(M2C_FIELD(p,u32*,4)&0x20000000)){fn_800179FC(arg0,lbl_803C4E30+13);goto fail;}
M2C_FIELD(arg0,s32*,0x44)=fn_80010E2C(fn_800AC080(p),0);
size=fn_800AC080(M2C_FIELD(arg0,void**,0x3c));
fn_8037EDD0(M2C_FIELD(arg0,s32*,0x44),fn_800AC05C(M2C_FIELD(arg0,void**,0x3c)),size);
p=M2C_FIELD(arg0,void**,0x3c);
if(p){
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0x3c)=0;
}
M2C_FIELD(arg0,s32*,0x48)++;
state2:
p=M2C_FIELD(arg0,void**,0x34);
if(M2C_FIELD(M2C_FIELD(p,void**,0x40),u32*,4)&0x80000000)return;
fn_800972B8(p,10,lbl_80407240,3,3);
i=0;offset=0;do{mode=3;fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x38),s32*,offset),3,&mode);i++;offset+=4;}while(i<10);
self=(s32)arg0;callback=(s32)fn_801CFFDC;
fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x38),void**,4),0x100,&callback,&self);
m=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x38),void**,0x24));M2C_FIELD(m,f32*,0x9c)=lbl_80573978;M2C_FIELD(m,u32*,0xf0)|=0x80000000;
m=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),void**,0x38),void**,0x24));M2C_FIELD(m,f32*,0xa0)=lbl_8057397C;M2C_FIELD(m,u32*,0xf0)|=0x80000000;
table=lbl_803C4D90;j=0;do{alpha=lbl_80573980;fn_80096D40(M2C_FIELD(M2C_FIELD(arg0,void**,0x34),s32**,0x38)[(*table)[1]],0x101,(s32*)&alpha);j++;table++;}while(j<6);
M2C_FIELD(arg0,u32*,4)&=0x7fffffff;M2C_FIELD(arg0,s32*,0x48)++;return;
state3:
if(M2C_FIELD(arg0,s32*,0x60)<0)return;
a4=fn_800BE374(M2C_FIELD(arg0,s32*,0x44),M2C_FIELD(arg0,s32*,0x60),0);if(!a4)a4=(s32)fn_800BE474(M2C_FIELD(arg0,void**,0x44),0);
if(!a4){fn_800179FC(arg0,lbl_803C4E30);goto fail;}
p=fn_8001787C(0x48);if(p)p=fn_800BC7FC(p,arg0,a4);M2C_FIELD(arg0,void**,0x38)=p;M2C_FIELD(arg0,s32*,0x48)++;return;
state4:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x38),u32*,4)&0x80000000)return;
fn_80010E90(M2C_FIELD(arg0,s32*,0x44),0);M2C_FIELD(arg0,s32*,0x44)=0;M2C_FIELD(arg0,u32*,4)|=0x20000000;
}
#pragma global_optimizer reset
void fn_801CFAAC(void *arg0) {
    void *fn_80096C94(void *);
    void fn_80096DC8(void *, s32, s32 *, s32 *);
    extern const s32 lbl_803C4D90[6][4];
    extern const f32 lbl_80573984, lbl_80573978;
    const s32 (*e)[4];
    u32 i;
    f32 v;
    void *m;
    s32 a, b, c, d;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        if (M2C_FIELD(arg0, u32 *, 4) & 0x1000) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x80) {
                v = lbl_80573984 * M2C_FIELD(arg0, f32 *, 0x50) + lbl_80573978;
                m = fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), void **, 0x24));
                M2C_FIELD(m, f32 *, 0x9C) = v;
                M2C_FIELD(m, u32 *, 0xF0) |= 0x80000000;
                M2C_FIELD(arg0, u32 *, 4) &= ~0x80;
            } else {
                v = -(lbl_80573984 * M2C_FIELD(arg0, f32 *, 0x50) - lbl_80573978);
                m = fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), void **, 0x24));
                M2C_FIELD(m, f32 *, 0x9C) = v;
                M2C_FIELD(m, u32 *, 0xF0) |= 0x80000000;
                M2C_FIELD(arg0, u32 *, 4) |= 0x80;
            }
        }
        for (i = 0, e = lbl_803C4D90; i < 6; i++, e++) {
            if ((M2C_FIELD(arg0, u32 *, 4) & 0x2000) && ((s32 *)arg0 + (*e)[0])[0x19] != 0 && ((s32 *)arg0 + (*e)[0])[0x1F] == 0) {
                ((s32 *)arg0 + (*e)[0])[0x1F] = 1;
                b = 0;
                a = (*e)[2];
                fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void ***, 0x38)[(*e)[1]], 2, &a, &b);
            }
            if (!(M2C_FIELD(arg0, u32 *, 4) & 0x2000) || ((s32 *)arg0 + (*e)[0])[0x19] == 0) {
                if (((s32 *)arg0 + (*e)[0])[0x1F] != 0) {
                    ((s32 *)arg0 + (*e)[0])[0x1F] = 0;
                    d = 0;
                    c = (*e)[3];
                    fn_80096DC8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void ***, 0x38)[(*e)[1]], 2, &c, &d);
                }
            }
        }
    }
}

void fn_801CFC7C(void *arg0) {
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_803629A8(void *, s32, s32);
    void fn_80362428(void *, s32, s32);
    extern s32 lbl_805709A0;
    extern const f32 lbl_80573970, lbl_80573974, lbl_80573988, lbl_8057398C, lbl_80573990, lbl_80573994;
    typedef struct TexVert { f32 x, y, z, u, v; u32 color; } TexVert;
    TexVert vtx[4];
    u32 state[6];
    Vec4Copy vec;
    s32 ctx;
    void *mat;
    void *sub;
    f32 s2;
    f32 s1;
    f32 k;
    s32 val;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (flags & 0x20000000) {
        if (flags & 0x8000) {
            fn_800AED0C(state, 3, 0, 1, 1);
            ctx = lbl_805709A0;
            fn_8039E28C(fn_80362980(ctx));
            s1 = M2C_FIELD(arg0, f32 *, 0x58) / lbl_80573988 * M2C_FIELD(arg0, f32 *, 0x4C);
            s2 = M2C_FIELD(arg0, f32 *, 0x54) / lbl_80573988 * M2C_FIELD(arg0, f32 *, 0x4C);
            mat = (void *)fn_80362980(ctx);
            Vec4Copy_Init(&vec, s2, s1, lbl_80573970);
            fn_8039E338(mat, mat, &vec);
            sub = M2C_FIELD(arg0, void **, 0x38);
            val = (M2C_FIELD(sub, u32 *, 4) & 0x20000000) ? M2C_FIELD(sub, s32 *, 0x3C) : 0;
            fn_803629A8((void *)ctx, val, 0);
            k = lbl_8057398C * M2C_FIELD(arg0, f32 *, 0x4C);
            if (k < lbl_80573970) {
                k = lbl_80573970;
            }
            vtx[0].x = -k; vtx[0].y = -k; vtx[0].z = lbl_80573970; vtx[0].u = lbl_80573970; vtx[0].v = lbl_80573970; vtx[0].color = 0xFFFFFFFF;
            vtx[1].x = -k; vtx[1].y = lbl_80573990 + k; vtx[1].z = lbl_80573970; vtx[1].u = lbl_80573970; vtx[1].v = lbl_80573974; vtx[1].color = 0xFFFFFFFF;
            vtx[2].x = lbl_80573994 + k; vtx[2].y = -k; vtx[2].z = lbl_80573970; vtx[2].u = lbl_80573974; vtx[2].v = lbl_80573970; vtx[2].color = 0xFFFFFFFF;
            vtx[3].x = lbl_80573994 + k; vtx[3].y = lbl_80573990 + k; vtx[3].z = lbl_80573970; vtx[3].u = lbl_80573974; vtx[3].v = lbl_80573974; vtx[3].color = 0xFFFFFFFF;
            fn_80362428(vtx, 4, 1);
            fn_800AEDE4(state, -1);
            return;
        } else {
            return;
        }
    }
}

#pragma optimization_level 2
void fn_801CFE44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80096D40(s32, M2C_UNK, s32 *);
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x8000);
        sp1C = 0;
        fn_80096D40(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 **, 0x38), 3, &sp1C);
        sp18 = 0;
        fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 8), 3, &sp18);
    } else {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
        sp14 = 3;
        fn_80096D40(*M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 **, 0x38), 3, &sp14);
        sp10 = 3;
        fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 8), 3, &sp10);
    }
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x1000);
        spC = 0;
        fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x24), 3, &spC);
    } else {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFEFFF);
        sp8 = 3;
        fn_80096D40(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), void **, 0x38), s32 *, 0x24), 3, &sp8);
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x2000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFDFFF);
#pragma optimization_level reset
#pragma global_optimizer reset
}
void fn_801CFFB0(void *arg0, s32 arg1, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x50) = farg0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x4000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFBFFF);
}

void fn_801CFFDC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801CFFEC(s32, s32);
    fn_801CFFEC(arg1, arg0);
}

M2C_UNK fn_801CFFEC(s32 arg0,s32 arg1) {
s32 fn_802158B4(f32);
void fn_80362410(void *,s32,s32);
extern const f32 lbl_80573970,lbl_80573998;
DrawQuad v;
u32 color, tint, a,r,g,b;
if(M2C_FIELD(arg0,f32*,0x5c)>lbl_80573970) {
tint=(fn_802158B4(lbl_80573998*M2C_FIELD(arg0,f32*,0x5c))<<24)|0x208020;
color=M2C_FIELD(arg1,u32*,0x84);
b=(tint&255)*(color&255);
g=((tint>>8)&255)*((color>>8)&255);
r=((tint>>16)&255)*((color>>16)&255);
a=(tint>>24)*(color>>24);
color=((b+255)>>8)|((g+255)&0xffffff00)|((((a+255)<<16)&0xff000000)|(((r+255)<<8)&0xffff0000));
v=lbl_803C4DF0;
v.words[3]=color;v.words[7]=color;v.words[11]=color;v.words[15]=color;
fn_80362410(&v,4,1);
}
}

#pragma cplusplus off
void *fn_801D0128(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801D020C(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_80407488[];
    extern M2C_UNK lbl_80407390[];

    fn_80093C3C(arg0, arg1, 0x1009);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80407488;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    fn_801D020C(arg0);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    fn_8009518C(arg0, lbl_80407390);
    return arg0;
}

#pragma cplusplus off
void *fn_801D0194(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_801D0244(void *);
    extern M2C_UNK lbl_80407488[];
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407488;
        fn_801D0244(arg0);
        temp_r3 = (u8 *) arg0 + 0xD4;
        if (temp_r3 != NULL) {
            fn_802A6B00(temp_r3);
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma push
#pragma auto_inline off
void fn_801D020C(void *arg0) {
    extern const f32 lbl_805739DC;
    extern const f32 lbl_805739E0;
    extern const f32 lbl_805739E4;
    extern const f32 lbl_805739E8;

    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, f32 *, 0xDC) = lbl_805739DC;
    M2C_FIELD(arg0, f32 *, 0xE0) = lbl_805739E0;
    M2C_FIELD(arg0, f32 *, 0xE4) = lbl_805739E4;
    M2C_FIELD(arg0, f32 *, 0xE8) = lbl_805739E8;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80011F78(s32);
extern "C" M2C_UNK fn_801D3028();
extern "C" void *fn_80095D1C(s32);
extern "C" M2C_UNK fn_801D0244(void *arg0) {
    ActorVt *a;
    ActorVt *b;
    ActorVt *c;
    ActorVt *d;

    a = M2C_FIELD(arg0, ActorVt **, 0xC4);
    if (a != NULL) {
        a->v11();
        M2C_FIELD(arg0, void **, 0xC4) = NULL;
    }
    b = M2C_FIELD(arg0, ActorVt **, 0xC8);
    if (b != NULL) {
        b->v11();
        M2C_FIELD(arg0, void **, 0xC8) = NULL;
    }
    c = M2C_FIELD(arg0, ActorVt **, 0xCC);
    if (c != NULL) {
        c->v11();
        M2C_FIELD(arg0, void **, 0xCC) = NULL;
    }
    d = M2C_FIELD(arg0, ActorVt **, 0xD0);
    if (d != NULL) {
        d->v11();
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
    }
    fn_80011F78((s32) arg0 + 0xD4);
    fn_800121FC((u8 *) arg0 + 0xD4);
    if (fn_80095D1C(0x100D) != NULL) {
        fn_801D3028();
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0007;
}
#pragma cplusplus reset

void fn_801D062C(void *arg0) {
    s32 fn_801D082C(void *);
    void fn_801D0B54();
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_80011F78(s32);
    s32 flags;
    void *child;

    flags = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 4) = flags & ~0x100;
    if (flags & 0x8000) {
        if (fn_801D082C(arg0) == 0) {
            M2C_FIELD(arg0, s32 *, 4) |= 8;
        }
        fn_801D0B54(arg0);
    }
    if (M2C_FIELD(arg0, s32 *, 4) & 0x100) {
        if (M2C_FIELD(arg0, s32 *, 0xD4) == 0) {
            fn_8000CD34(0x4E73, (s32) arg0 + 0xD4, 0);
        }
    } else {
        fn_80011F78((s32) arg0 + 0xD4);
    }
    child = M2C_FIELD(arg0, void **, 0xC8);
    if (child != NULL) {
        if (M2C_FIELD(arg0, s32 *, 4) & 2) {
            M2C_FIELD(child, s32 *, 4) |= 0x8000;
        } else {
            M2C_FIELD(child, s32 *, 4) &= ~0x8000;
        }
    }
}

void fn_801D06F0(void *arg0) {
#pragma dont_inline on
void *fn_80095D1C(s32);
M2C_UNK fn_800AED0C(void *,s32,s32,s32,s32);
M2C_UNK fn_800AEDE4(void *,s32);
void fn_801D2AD8(void *,f32 *,f32);
void fn_801D2BC0(void *,f32 *,s32);
M2C_UNK fn_80360E18(s32); M2C_UNK fn_80360E3C(void); M2C_UNK fn_80360EA0(void);
s32 fn_80362980(s32); M2C_UNK fn_8039E28C(s32);
M2C_UNK fn_8039F0F0(const char *,...);
extern const char lbl_803C4E48[];
extern s32 lbl_805709A0;
extern const f32 lbl_805739E0,lbl_80573A10,lbl_80573A14,lbl_80573A18,lbl_80573A1C,lbl_80573A20,lbl_80573A24;
u8 state[0x18]; f32 rect[4]; void *p;
if(M2C_FIELD(arg0,u32 *,4)&2) {
fn_80360E3C(); fn_80360E18(12);
fn_8039F0F0(lbl_803C4E48,(s32)M2C_FIELD(arg0,f32 *,0x94),(s32)M2C_FIELD(arg0,f32 *,0x98),(s32)M2C_FIELD(arg0,f32 *,0x9C),lbl_805739E0,lbl_80573A10);
fn_8039F0F0(lbl_803C4E48+0x11,lbl_805739E0,lbl_80573A14,M2C_FIELD(arg0,f32 *,0xB4));
fn_80360EA0();
}
if(M2C_FIELD(arg0,u32 *,4)&0x8000) {
fn_800AED0C(state,3,1,1,1);
fn_8039E28C(fn_80362980(lbl_805709A0));
p=fn_80095D1C(0x100D);
rect[0]=lbl_80573A18; rect[1]=lbl_80573A1C; rect[2]=lbl_80573A20; rect[3]=lbl_80573A24;
if(M2C_FIELD(arg0,u32 *,4)&0x2000) fn_801D2BC0(p,rect,M2C_FIELD(arg0,s32 *,0xC0));
else fn_801D2AD8(p,rect,M2C_FIELD(arg0,f32 *,0xB4));
fn_800AEDE4(state,-1);
}
}

s32 fn_801D082C(void *arg0) {
    extern void *lbl_8043B948[4];
    extern const f32 lbl_805739F8,lbl_805739FC;
    extern f32 lbl_8056F538, lbl_8056F53C, lbl_8056F540, lbl_8056F544;
    f32 fn_8037F7C4(void *, s32);
    typedef struct {
        u8 pad0[0x94];
        f32 px, py, pz;
        f32 padA0;
        f32 vx, vy;
        f32 dz;
        f32 padB0;
        f32 rot;
        u8 padB8[0x24];
        f32 minZ, maxZ;
    } Mover;
    Mover *m = (Mover *)arg0;
    struct { f32 x, y, z; } v;
    void *pad;
    f32 oldY;
    f32 oldRot;

    pad = lbl_8043B948[0];
    oldY = m->pz;
    oldRot = m->rot;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x400) {
        v.x = v.y = v.z = lbl_805739F8;
    } else {
        v.x = M2C_FIELD(arg0, f32 *, 0xE4) * -fn_8037F7C4(pad, 1);
        v.y = M2C_FIELD(arg0, f32 *, 0xE4) * fn_8037F7C4(pad, 0);
        if (M2C_FIELD(arg0, u32 *, 4) & 0x10) {
            if (lbl_805739F8 != v.x) {
                return 0;
            }
            if (lbl_805739F8 != v.y) {
                return 0;
            }
        }
        v.z = lbl_805739F8;
        if (M2C_FIELD(pad, u64 *, 0x48) & 1) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x40) {
                return 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x64) = 1;
            if (!(M2C_FIELD(pad, u64 *, 0x48) & 2)) {
                v.z = M2C_FIELD(arg0, f32 *, 0xE8);
            }
        }
        if (M2C_FIELD(pad, u64 *, 0x48) & 2) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x40) {
                return 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x68) = 1;
            if (!(M2C_FIELD(pad, u64 *, 0x48) & 1)) {
                v.z = -M2C_FIELD(arg0, f32 *, 0xE8);
            }
        }
        if (M2C_FIELD(pad, u64 *, 0x48) & 0x40800) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x80) {
                return 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x78) = 1;
            if (!(M2C_FIELD(pad, u64 *, 0x48) & 0x80400)) {
                m->rot += lbl_8056F540;
            }
        }
        if (M2C_FIELD(pad, u64 *, 0x48) & 0x80400) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x80) {
                return 0;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x74) = 1;
            if (!(M2C_FIELD(pad, u64 *, 0x48) & 0x40800)) {
                m->rot -= lbl_8056F540;
            }
        }
    }
    m->vx = m->vx * lbl_8056F538 + v.x * (lbl_805739FC - lbl_8056F538);
    m->px += m->vx;
    m->pz += v.z;
    m->vy = m->vy * lbl_8056F538 + v.y * (lbl_805739FC - lbl_8056F538);
    m->py += m->vy;
    if (m->pz <= m->minZ) {
        m->pz = m->minZ;
    }
    if (m->pz >= m->maxZ) {
        m->pz = m->maxZ;
    }
    m->dz = m->pz - oldY;
    m->rot = m->dz * lbl_8056F53C + m->rot;
    if (m->rot < -lbl_8056F544) {
        m->rot = -lbl_8056F544;
    }
    if (m->rot > lbl_8056F544) {
        m->rot = lbl_8056F544;
    }
    if (lbl_805739F8 != m->dz || oldRot != m->rot) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x100;
    } else {
        M2C_FIELD(arg0, u32 *, 4) &= ~0x100;
    }
    return 1;
}

void fn_801D0B54(PosVelObj *self) {
    s32 fn_801D0330(void *, void *, void *, f32 *, f32 *);
    f32 spC;
    f32 sp8;
    f32 zero;
    s32 i;
    s32 hit;
    void *node;

    zero = 0.0f;
    for (i = 0; i < 3; i++) {
        hit = 0;
        for (node = M2C_FIELD(self->owner, void **, 0x34); node != NULL; node = M2C_FIELD(node, void **, 0x158)) {
            if (fn_801D0330(self, node, self->pos, &spC, &sp8) == 0) {
                f32 dx = spC;
                f32 dy;
                if (zero != dx) {
                    self->vel[0] = zero;
                    self->pos[0] += dx;
                }
                dy = sp8;
                if (zero != dy) {
                    self->vel[1] = zero;
                    self->pos[1] += dy;
                }
                hit = 1;
            }
        }
        if (hit == 0) {
            break;
        }
    }
}

#pragma pop

f32 fn_801D0C38(void *arg0)
{
  extern const f32 lbl_805739EC;
  f32 new_var;
  f32 temp_f3;
  new_var = *((f32 *) (((char *) arg0) + 0x9C));
  temp_f3 = *((f32 *) (((char *) arg0) + 0xDC));
  return lbl_805739EC * ((new_var - temp_f3) / ((*((f32 *) (((char *) arg0) + 0xE0))) - temp_f3));
  if (arg0)
  {
  }
  if (((!arg0) && (!arg0)) && (!arg0))
  {
  }
}

s32 fn_801D0C5C(void *arg0) {
    f32 fn_8039DF18(f32);
    extern f32 lbl_8056F548;

    return fn_8039DF18(M2C_FIELD(arg0, f32 *, 0xB4)) < lbl_8056F548;
}

void fn_801D0C90(void *arg0){
M2C_UNK fn_801D0244(void*);
void fn_801D020C(void*);
void *fn_8001787C(s32);
void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
M2C_UNK fn_800179FC(void*,const char*,...);
M2C_UNK fn_8009429C(void*,s32*);
extern const char lbl_803C4E48[];
extern const f32 lbl_80573A18,lbl_80573A1C,lbl_80573A20,lbl_80573A24;
extern const f32 lbl_805739F8;
f32 rect[4];
s32 fail,done;
void *p;
u32 flags;
switch(M2C_FIELD(arg0,s32*,0x58)){
case -1:
reset:
M2C_FIELD(arg0,s32*,0x58)=-1;
fn_801D0244(arg0);fn_801D020C(arg0);
fail=-1;fn_8009429C(arg0,&fail);break;
case 0:
fn_801D0244(arg0);fn_801D020C(arg0);
p=fn_8001787C(0x168);
if(p)p=fn_800AEEC0(p,arg0,lbl_803C4E48+0x1C,lbl_803C4E48+0x2B,1,0,0);
M2C_FIELD(arg0,void**,0xC4)=p;
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
flags=M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),u32*,4);
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){
fn_800179FC(arg0,lbl_803C4E48+0x3A);
goto reset;
}
M2C_FIELD(arg0,s32*,0x58)++;
case 2:
rect[0]=lbl_80573A18;rect[1]=lbl_80573A1C;rect[2]=lbl_80573A20;rect[3]=lbl_80573A24;
p=fn_8001787C(0x94);
if(p)p=fn_801CF340(p,(s32)arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),s32*,0x48));
M2C_FIELD(arg0,void**,0xCC)=p;
M2C_FIELD(p,f32*,0x4C)=lbl_805739F8;
p=fn_8001787C(0x60);
if(p)p=fn_801CE104(p,(s32)arg0,M2C_FIELD(M2C_FIELD(arg0,void**,0xC4),s32*,0x48),(s32)rect);
M2C_FIELD(arg0,void**,0xC8)=p;
M2C_FIELD(p,s32*,0x5C)=M2C_FIELD(arg0,s32*,0xD8);
M2C_FIELD(arg0,s32*,0x58)++;
case 3:
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),u32*,4)&0x80000000)break;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0xC8),u32*,4)&0x80000000)break;
p=M2C_FIELD(arg0,void**,0xC4);
if(p){
#pragma cplusplus on
((ActorVt*)p)->v11();
#pragma cplusplus reset
M2C_FIELD(arg0,void**,0xC4)=0;
}
done=0;fn_8009429C(arg0,&done);
break;
}
}

void fn_801D0E9C(void *arg0) {
    M2C_UNK fn_801D0244();
    void fn_801D020C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D0244();
    fn_801D020C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D0EE4(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
    switch (temp_r0) {
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        /* fallthrough */
    case 1:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 4) & 0x20000000) {
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        return;
    }
}

#pragma push
#pragma dont_inline on
void fn_801D0F50(void *arg0) {
    void *fn_8007F8AC(void *, s32);
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x34) < 6) {
        temp_r3 = fn_8007F8AC(fn_80095D1C(0x105), M2C_FIELD(arg0, s32 *, 0x38));
        if (temp_r3 != NULL && M2C_FIELD(temp_r3, u32 *, 0x9C) == 1U) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0x40;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0xF0;
        }
    }
    fn_801CE564(M2C_FIELD(arg0, void **, 0xC8), M2C_FIELD(arg0, u32 *, 0x38), M2C_FIELD(arg0, f32 *, 0x3C),
                M2C_FIELD(arg0, f32 *, 0x40), M2C_FIELD(arg0, f32 *, 0x44), M2C_FIELD(arg0, f32 *, 0x48),
                M2C_FIELD(arg0, s32 *, 0x4C));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801D0FF0(void *arg0) {
    extern const f32 lbl_805739F8, lbl_805739FC, lbl_80573A28;
    extern const char lbl_803C4E48[];
    extern u8 lbl_8043B210[];
    void *fn_80095D1C(s32);
    void *fn_800A6B60(void);
    s32 fn_800A3B68(void *, s32, const char *, s32, s32);
    void *fn_800A3CB4(void *, s32);
    void fn_800A3CDC(void *, s32);
    void *fn_8001787C(s32);
    M2C_UNK fn_8000CD34(s32, s32, s32);
    M2C_UNK fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094E5C(void *, s32, s32 *);
    s32 fn_80092B6C(u64);
    s32 p44, p48;
    s8 *p4c;
    void *ctx;
    s32 ok;
    void *ent;
    s32 list;
    s32 v;
    s32 i;
    void *node;

    ctx = fn_80095D1C(0x100D);
    ok = M2C_FIELD(arg0, s32 *, 0x34) >= 6;
    p44 = ok ? M2C_FIELD(arg0, s32 *, 0x44) : 0;
    p48 = ok ? M2C_FIELD(arg0, s32 *, 0x48) : 0;
    p4c = ok ? M2C_FIELD(arg0, s8 **, 0x4C) : 0;
    if (p4c == NULL || *p4c == 0) {
        ok = 0;
    }
    switch (M2C_FIELD(arg0, u32 *, 0x58)) {
    case 0: {
        s32 t;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x2000;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x1008;
        t = 1;
        fn_80094E5C(arg0, 0x10091003, &t);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    }
    case 1:
        M2C_FIELD(arg0, f32 *, 0xBC) = lbl_805739F8;
        if (M2C_FIELD(arg0, s32 *, 0x34) < 2) {
            M2C_FIELD(arg0, f32 *, 0x3C) = lbl_80573A28;
        }
        M2C_FIELD(arg0, u32 *, 4) &= ~0x400;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 2:
    state2:
        M2C_FIELD(arg0, s32 *, 0x58) = 2;
        fn_801CFE44(M2C_FIELD(arg0, void **, 0xCC), 1, 1, 1);
        ctx = fn_800A6B60();
        if (ok && ctx) {
            list = fn_800A3B68(ctx, p44, (const char *)p4c, 0, p48);
            ent = fn_800A3CB4(ctx, list);
            if (ent == NULL) {
                fn_800179FC(arg0, lbl_803C4E48 + 0x49);
            } else {
                M2C_FIELD(ent, u32 *, 4) |= 0x1000;
                for (i = 0; i < 10; i++) {
                    fn_800A60B4(ent);
                    if (M2C_FIELD(ent, u32 *, 4) & 0x8000000) {
                        break;
                    }
                }
                if (!(M2C_FIELD(ent, u32 *, 4) & 0x8000000)) {
                    fn_800179FC(arg0, lbl_803C4E48 + 0x70);
                    v = -1;
                } else if (M2C_FIELD(ent, s32 *, 0x30) == 0) {
                    v = M2C_FIELD(ent, s32 *, 0x20);
                } else if (M2C_FIELD(ent, s32 *, 0x30) == 1) {
                    v = M2C_FIELD(ent, f32 *, 0x20);
                } else {
                    v = 0;
                }
                fn_800A3CDC(ctx, list);
                if (v >= 0) {
                    s32 t = v;
                    fn_8009429C(arg0, &t);
                    if (M2C_FIELD(arg0, s32 *, 0x34) >= 3 && M2C_FIELD(arg0, s32 *, 0x40) != 0) {
                        break;
                    }
                    M2C_FIELD(arg0, u32 *, 4) |= 0x400;
                    break;
                }
            }
        }
        if (M2C_FIELD(arg0, u32 *, 4) & 8) {
            s32 t = 3;
            fn_8009429C(arg0, &t);
            if (M2C_FIELD(arg0, s32 *, 0x34) >= 3 && M2C_FIELD(arg0, s32 *, 0x40) != 0) {
                break;
            }
            M2C_FIELD(arg0, u32 *, 4) |= 0x400;
            break;
        }
        if (!(M2C_FIELD(arg0, u32 *, 4) & 4) && !(M2C_FIELD(arg0, u32 *, 4) & 0x400) && fn_80092B6C(0x300)) {
            if (M2C_FIELD(arg0, u32 *, 4) & 0x20) {
                s32 t = 3;
                fn_8009429C(arg0, &t);
                if (M2C_FIELD(arg0, s32 *, 0x34) >= 3 && M2C_FIELD(arg0, s32 *, 0x40) != 0) {
                    break;
                }
                M2C_FIELD(arg0, u32 *, 4) |= 0x400;
                break;
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x6C) = 1;
            M2C_FIELD(arg0, f32 *, 0xAC) = lbl_805739F8;
            M2C_FIELD(arg0, u32 *, 4) |= 0x400;
            M2C_FIELD(arg0, f32 *, 0xA8) = lbl_805739F8;
            M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805739F8;
            goto stateA;
        }
        if (fn_80092B6C(0xC0)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), s32 *, 0x70) = 1;
            goto state14;
        }
        if ((M2C_FIELD(arg0, u32 *, 4) & 0x800) && fn_80092B6C(0x200020)) {
            s32 t;
            fn_8000CD34(2, 0, 0);
            t = 2;
            fn_8009429C(arg0, &t);
            M2C_FIELD(arg0, u32 *, 4) |= 0x400;
            break;
        }
        {
            f32 d = (f32)M2C_FIELD(lbl_8043B210, u32 *, 0) * M2C_FIELD(lbl_8043B210, f32 *, 0x44);
            M2C_FIELD(arg0, f32 *, 0xBC) += d;
        }
        if ((M2C_FIELD(arg0, f32 *, 0x3C) >= lbl_805739F8 && M2C_FIELD(arg0, f32 *, 0xBC) >= M2C_FIELD(arg0, f32 *, 0x3C)) ||
            (M2C_FIELD(arg0, u32 *, 4) & 0x1000)) {
            s32 t = 0;
            fn_8009429C(arg0, &t);
            if (M2C_FIELD(arg0, s32 *, 0x34) >= 3 && M2C_FIELD(arg0, s32 *, 0x40) != 0) {
                break;
            }
            M2C_FIELD(arg0, u32 *, 4) |= 0x400;
        }
        break;
    case 0xA:
    stateA:
        M2C_FIELD(arg0, s32 *, 0x58) = 0xB;
        break;
    case 0xB: {
        s32 n;
        f32 f;
        s32 c;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), f32 *, 0x5C) = lbl_805739FC;
        fn_801CFE44(M2C_FIELD(arg0, void **, 0xCC), 1, 0, 0);
        fn_8000CD34(0x4E64, 0, 0);
        c = 1;
        f = M2C_FIELD(arg0, f32 *, 0xB4);
        n = M2C_FIELD(arg0, s32 *, 0x38);
        fn_80094A88(arg0, ctx, 0x100D1000, &n, &f, &c);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    }
    case 0xC: {
        s32 t;
        M2C_FIELD(arg0, u32 *, 4) |= 0x2000;
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(arg0, s32 *, 0x38);
        t = 1;
        fn_80094E5C(arg0, 0x10091003, &t);
        M2C_FIELD(arg0, s32 *, 0x58)++;
        break;
    }
    case 0xD: {
        s32 t = 1;
        fn_8009429C(arg0, &t);
        break;
    }
    case 0x14:
    state14:
        M2C_FIELD(arg0, s32 *, 0x58) = 0x14;
        M2C_FIELD(arg0, u32 *, 4) |= 0x400;
        fn_801CFE44(M2C_FIELD(arg0, void **, 0xCC), 1, 1, 0);
        node = fn_8001787C(0x8C);
        if (node) {
            s32 kind = 4;
            if (M2C_FIELD(arg0, u32 *, 4) & 0x800) {
                kind = 5;
            }
            node = (void *)fn_800CC838(node, arg0, kind);
        }
        M2C_FIELD(arg0, void **, 0xD0) = node;
        M2C_FIELD(arg0, s32 *, 0x58)++;
    case 0x15:
        node = M2C_FIELD(arg0, void **, 0xD0);
        if (M2C_FIELD(node, u32 *, 4) & 0x80000000) {
            break;
        }
        if (node) {
            M2C_FIELD(M2C_FIELD(node, void **, 0x10), void (**)(void *), 0x34)(node);
        }
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
        M2C_FIELD(arg0, u32 *, 4) &= ~0x400;
        fn_801CFE44(M2C_FIELD(arg0, void **, 0xCC), 1, 1, 1);
        goto state2;
    }
}

#pragma global_optimizer reset
void fn_801D1618(void *arg0){
 void *fn_80096C94(void*); s32 fn_802158B4(f32);
 M2C_UNK fn_8009429C(void*,s32*); M2C_UNK fn_80094E5C(void*,s32,s32*);
 M2C_UNK fn_8000CD34(s32,s32,s32); void fn_801D2F90(void*);
 f32 fn_8039E128(f32);
 extern u8 lbl_8043B210[];
 extern const f32 lbl_805739EC,lbl_805739F8,lbl_805739FC,lbl_80573A58;
 extern const f32 lbl_80573A38,lbl_80573A3C,lbl_80573A40,lbl_80573A44,lbl_80573A48,lbl_80573A4C,lbl_80573A50,lbl_80573A54,lbl_80573A5C,lbl_80573A60,lbl_80573A64;
 s32 fail,one,done; void *manager,*p; f32 x,t,zero,unit,step;
 f32 angle;
 fn_80095D1C(0x105);manager=fn_80095D1C(0x100D);
 switch(M2C_FIELD(arg0,s32*,0x58)){
 case 0:
 if(M2C_FIELD(arg0,u32*,4)&0x200){fail=-1;fn_8009429C(arg0,&fail);return;}
 M2C_FIELD(arg0,u32*,4)|=0x600;
 fn_801CFE44(M2C_FIELD(arg0,void**,0xCC),1,0,0);
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));M2C_FIELD(p,f32*,0xAC)=lbl_80573A38;M2C_FIELD(p,u32*,0xF0)|=0x80000000;
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));M2C_FIELD(p,f32*,0xB0)=lbl_80573A3C;M2C_FIELD(p,u32*,0xF0)|=0x80000000;
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));
 unit=lbl_805739FC;
 M2C_FIELD(p,u32*,0x74)&=0xFFFFFF;M2C_FIELD(p,u32*,0x78)&=0xFFFFFF;M2C_FIELD(p,u32*,0x7C)&=0xFFFFFF;M2C_FIELD(p,u32*,0x80)&=0xFFFFFF;
 M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),f32*,0x5C)=unit;
 fn_801D2F90(manager);
if(M2C_FIELD(arg0,s32*,0x34)>=1)x=M2C_FIELD(arg0,f32*,0x38);else x=fn_8039E128(lbl_80573A40)-lbl_80573A44;M2C_FIELD(arg0,f32*,0x94)=x;
if(M2C_FIELD(arg0,s32*,0x34)>=2)x=M2C_FIELD(arg0,f32*,0x3C);else x=fn_8039E128(lbl_80573A40)-lbl_80573A44;M2C_FIELD(arg0,f32*,0x98)=x;
if(M2C_FIELD(arg0,s32*,0x34)>=3)x=M2C_FIELD(arg0,f32*,0x40);else x=fn_8039E128(lbl_805739EC)-lbl_80573A48;M2C_FIELD(arg0,f32*,0x9C)=x;
if(M2C_FIELD(arg0,s32*,0x34)>=4)angle=M2C_FIELD(arg0,f32*,0x44);else angle=(f32)(fn_8039E128(lbl_805739FC)-lbl_80573A4C);M2C_FIELD(arg0,f32*,0xB4)=angle;
fn_801CFFB0(M2C_FIELD(arg0,void**,0xCC),0,(f32)(f64)angle);
 zero=lbl_805739F8;unit=lbl_805739FC;
 M2C_FIELD(arg0,f32*,0xA4)=zero;M2C_FIELD(arg0,f32*,0xA8)=zero;M2C_FIELD(arg0,f32*,0xAC)=zero;M2C_FIELD(arg0,f32*,0xB0)=unit;M2C_FIELD(arg0,f32*,0xBC)=zero;
 fn_8000CD34(0x4E72,0,0);M2C_FIELD(arg0,s32*,0x58)++;
 case 1:
 step=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
 M2C_FIELD(arg0,f32*,0xBC)+=(f32)step;
 if(M2C_FIELD(arg0,f32*,0xBC)<lbl_80573A50)return;
 {s32 state=M2C_FIELD(arg0,s32*,0x58)+1;M2C_FIELD(arg0,f32*,0xBC)=lbl_805739F8;M2C_FIELD(arg0,s32*,0x58)=state;}
 case 2:
 step=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
 M2C_FIELD(arg0,f32*,0xBC)+=(f32)step;
 if(M2C_FIELD(arg0,f32*,0xBC)>lbl_80573A54)M2C_FIELD(arg0,f32*,0xBC)=lbl_80573A54;
 t=M2C_FIELD(arg0,f32*,0xBC)*lbl_80573A58;
 M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),f32*,0x4C)=t;
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));
M2C_FIELD(p,u32*,0x74)=(M2C_FIELD(p,u32*,0x74)&0xFFFFFF)|(fn_802158B4(lbl_80573A5C*t)<<24);
M2C_FIELD(p,u32*,0x78)=(M2C_FIELD(p,u32*,0x78)&0xFFFFFF)|(fn_802158B4(lbl_80573A5C*t)<<24);
M2C_FIELD(p,u32*,0x7C)=(M2C_FIELD(p,u32*,0x7C)&0xFFFFFF)|(fn_802158B4(lbl_80573A5C*t)<<24);
M2C_FIELD(p,u32*,0x80)=(M2C_FIELD(p,u32*,0x80)&0xFFFFFF)|(fn_802158B4(lbl_80573A5C*t)<<24);
p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));M2C_FIELD(p,f32*,0xBC)=lbl_80573A60-lbl_80573A64*t;M2C_FIELD(p,u32*,0xF0)|=0x80000000;
 p=fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0xCC),void**,0x34),void**,0x38),void**,0));M2C_FIELD(p,f32*,0xC0)=lbl_80573A60-lbl_80573A64*t;M2C_FIELD(p,u32*,0xF0)|=0x80000000;
 if(M2C_FIELD(arg0,f32*,0xBC)<lbl_80573A54)return;
 M2C_FIELD(arg0,u32*,4)|=0x8000;one=1;fn_80094E5C(arg0,0x10091003,&one);M2C_FIELD(arg0,s32*,0x58)++;
 break;
 case 3:done=0;fn_8009429C(arg0,&done);break;
 }
}
void fn_801D1A60(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    extern const f32 lbl_805739F8;
    extern const f32 lbl_805739FC;
    extern const f32 lbl_80573A58;
    s32 spC;
    s32 sp8;
    f32 v;
    f32 t;

    v = M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), f32 *, 0x5C);
    if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
        t = v - lbl_80573A58;
        if (t <= lbl_805739F8) {
            t = lbl_805739F8;
            spC = 0;
            fn_8009429C(arg0, &spC);
        }
    } else {
        t = v + lbl_80573A58;
        if (t >= lbl_805739FC) {
            t = lbl_805739FC;
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xCC), f32 *, 0x5C) = t;
}
#pragma cplusplus reset

#pragma pop
extern u8 lbl_80406B44[];
extern f32 lbl_805736C4, lbl_805736C8;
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
#pragma dont_inline off
#pragma global_optimizer off
s32 fn_801D0330(void *arg0, void *arg1, void *arg2, f32 *arg3, f32 *arg4) {
extern f32 lbl_8056F54C, lbl_8056F550;
extern f32 lbl_805739F0,lbl_80573A00,lbl_80573A04;
extern const f32 lbl_805739EC,lbl_805739F8,lbl_805739FC;
extern const f32 lbl_805739F4;
s32 fn_801D0C5C(void *);
void fn_801CFFB0(void *,s32,f32);
Vec4Copy points[2];
f32 scale, factor;
void *obj;
void *node;
void *size;
u32 flags;
s32 result=1;
obj=fn_8007F8AC(fn_80095D1C(0x105),M2C_FIELD(arg1,s32*,0));
if(!obj || !(M2C_FIELD(obj,u32*,4)&0x8000)) return 1;
if(M2C_FIELD(obj,s32*,0x9C)==0) scale=lbl_8056F54C/(M2C_FIELD(arg1,f32*,12)-M2C_FIELD(arg2,f32*,8));
else scale=lbl_8056F550/(M2C_FIELD(arg1,f32*,12)-M2C_FIELD(arg2,f32*,8));
factor=lbl_805739EC/(M2C_FIELD(arg1,f32*,12)-M2C_FIELD(arg2,f32*,8));
node=M2C_FIELD(obj,void**,0xB8);
M2C_FIELD(node,f32*,172)=lbl_805739F0-M2C_FIELD(arg1,f32*,4);
flags=M2C_FIELD(node,u32*,0xF0)|0x80000000;
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,176)=lbl_805739F4-M2C_FIELD(arg1,f32*,8);
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,156)=M2C_FIELD(arg2,f32*,0)*factor+M2C_FIELD(arg1,f32*,4);
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,160)=M2C_FIELD(arg2,f32*,4)*factor+M2C_FIELD(arg1,f32*,8);
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,188)=M2C_FIELD(arg1,f32*,16)*scale;
M2C_FIELD(node,u32*,0xF0)=flags;
M2C_FIELD(node,f32*,192)=M2C_FIELD(arg1,f32*,16)*scale;
M2C_FIELD(node,u32*,0xF0)=flags;
fn_801CFFB0(M2C_FIELD(arg0,void**,0xCC),fn_801D0C5C(arg0),M2C_FIELD(arg0,f32*,0xB4));
*arg4=*arg3=lbl_805739F8;
if(M2C_FIELD(arg1,s32*,0x154)) {
#pragma cplusplus on
((ActorVt*)node)->v04();
#pragma cplusplus reset
points[0].x=lbl_805739F8; points[0].y=lbl_805739F8; points[0].z=lbl_805739F8; points[0].w=lbl_805739FC;
size=M2C_FIELD(obj,void**,0xC8);
Vec4Copy_Set(&points[1],M2C_FIELD(size,s16*,0xAC),M2C_FIELD(size,s16*,0xAE),lbl_805739F8,lbl_805739FC);
fn_8039E6D0(points,(u8*)node+0x44,points,2);
if((M2C_FIELD(arg1,u32*,0x154)&32) && points[0].x>lbl_805739FC) { result=0; *arg3=(lbl_805739FC-points[0].x)/(factor*(M2C_FIELD(arg1,f32*,16)*scale)); }
if((M2C_FIELD(arg1,u32*,0x154)&128) && points[0].y>lbl_805739FC) { result=0; *arg4=(lbl_805739FC-points[0].y)/(factor*(M2C_FIELD(arg1,f32*,16)*scale)); }
if((M2C_FIELD(arg1,u32*,0x154)&16) && points[1].x<lbl_80573A00) { result=0; *arg3=(lbl_80573A00-points[1].x)/(factor*(M2C_FIELD(arg1,f32*,16)*scale)); }
 if((M2C_FIELD(arg1,u32*,0x154)&64) && points[1].y<lbl_80573A04) { result=0; *arg4=(lbl_80573A04-points[1].y)/(factor*(M2C_FIELD(arg1,f32*,16)*scale)); }
 }
 return result;
 }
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
    M2C_UNK fn_801C3E70(void *);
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
            r3 = M2C_FIELD(arg0, void **, 0x4C);
            if (M2C_FIELD(r3, s32 *, 0x3D4) == 0) {
                M2C_FIELD(r3, s32 *, 0x3D4) = fn_801A60F4();
                r3 = M2C_FIELD(arg0, void **, 0x4C);
                if (M2C_FIELD(r3, s32 *, 0x3D4) == 0) {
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
            if (lbl_8056FF40 != 0 && fn_80188764() != 0) {
                r0 = (M2C_FIELD(lbl_8056FF40, u32 *, 0x84) & 0x200020) != 0;
            } else r0 = 0;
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
            if (M2C_FIELD(arg0, s32 *, 0x78) < 0) {
                fn_80189C38(arg0);
                M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
            } else {
                r3 = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : 0;
                if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
                    if (M2C_FIELD(r3, f32 *, 0x64) < lbl_8057332C) return;
                } else {
                    if (M2C_FIELD(r3, f32 *, 0x64) < lbl_80573330) return;
                }
                fn_80189C38(arg0);
                M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60) + 1;
            }
            /* fall through */
        case 4:
            if (lbl_8056FF40 != 0 && fn_80188764() != 0) {
                r0 = (M2C_FIELD(lbl_8056FF40, u32 *, 0x84) & 0x200020) != 0;
            } else r0 = 0;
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
                return;
            }
            r3 = M2C_FIELD(arg0, void **, 0x4C);
            if (M2C_FIELD(r3, u32 *, 0xAC) & 0x10) {
                fn_801BE378(arg0, 6, 0, 0, 0, lbl_80573320);
                return;
            }
            if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
                fn_801BE378(arg0, 5, 0, 0, 0, lbl_80573320);
                return;
            }
            fn_801BFC14(M2C_FIELD(arg0, void **, 0x4C));
            return;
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
extern "C" void fn_8018F1C8(void *arg0) {
    void fn_8019EF7C();
    s32 fn_801CC084(s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801C8D28(void *);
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
    Q4 a, b, c, d;

    M2C_FIELD(arg0, f32 *, 0x64) = lbl_805733B8;
    ((ActorVt *)arg0)->v27();
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v18(0x35);
    ((void (*)(void *))fn_8019EF7C)(M2C_FIELD(lbl_8056FFC8, void **, 0x64));
    if (fn_801CC084(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94)) == 0 &&
        fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) - 1 == 0) {
        r28 = M2C_FIELD(lbl_8056FFBC, u8 **, 0xBB4);
        r30 = M2C_FIELD(r28, u8 **, 0x46C);
        obj = r30 != 0 ? r30 : r28;
        fn_801C8D28(obj);
        src = obj + 0x150;
        if (M2C_FIELD(obj, s32 *, 0x184) != 0) {
            fn_8039E2A8((s32)(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150), (s32)src, M2C_FIELD(obj, void **, 0x184));
        } else {
            fn_8039E270(M2C_FIELD(arg0, u8 **, 0x4C) + 0x150, (s32)src);
        }
        if (M2C_FIELD(arg0, void **, 0x84) == 0 || M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 4) != 0) {
            m = M2C_FIELD(obj, u8 **, 0x238);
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
    if (fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) - 1 == 0) {
        r3 = M2C_FIELD(arg0, u8 **, 0x4C);
        r31 = M2C_FIELD(r3, u8 **, 0x46C);
        r28 = M2C_FIELD(lbl_8056FFBC, u8 **, 0xBB4);
        if (r31 == 0) r31 = r3;
        if (fn_801CC084(M2C_FIELD(r28, s32 *, 0x94)) - 3 != 0 ||
            (M2C_FIELD(r28, s32 *, 0x94) >= 0x7D0 && M2C_FIELD(r28, s32 *, 0x94) < 0x7DA)) {
            r3 = M2C_FIELD(arg0, u8 **, 0x4C);
            if (M2C_FIELD(r3, void **, 0x21C) == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if (r5 >= (s32)M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
                else r4 = (s32)(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), u8 **, 0x1C) + r5 * 0xC);
                if (r4 != 0) {
                    if (M2C_FIELD((void *)r4, u8 *, 9) == 0) r4 = 0;
                    else r4 = M2C_FIELD((void *)r4, s32 *, 4);
                } else r4 = 0;
            }
            r30 = (u8 *)fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (void *)r4, 0x21, 1);
            r3 = M2C_FIELD(arg0, u8 **, 0x4C);
            if (M2C_FIELD(r3, void **, 0x21C) == 0) {
                r4 = 0;
            } else {
                r5 = fn_801B2D10(r3, 0x21);
                if (r5 >= (s32)M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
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
                if (r5 >= (s32)M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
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
                if (r5 >= (s32)M2C_FIELD(M2C_FIELD(M2C_FIELD(r3, void **, 0x21C), void **, 0x18), u32 *, 8)) r4 = 0;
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
        lbl_8056FF68 == 9) {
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
#pragma cplusplus reset
