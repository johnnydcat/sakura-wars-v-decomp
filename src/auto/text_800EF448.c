/* Functions from 0x800EF448 to 0x801497E4, found by decomp-toolkit. */
#pragma function_align 4
#include "common.h"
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

extern u8 lbl_803FC1E0[];

extern const f32 lbl_805728D0;

s32 fn_801CC084(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return fn_801CC084(type) == category;
}

typedef struct { s32 v[4]; } Vec4i_ED64;
typedef struct { f32 v[4]; } Vec4f_ED64;
extern const Vec4f_ED64 lbl_803BD4D0;
extern f32 lbl_80572988, lbl_8057298C;

extern s32 lbl_8056FF6C;

extern u8 lbl_803F98F8[];
void fn_8039E528();
extern const f32 lbl_80572EA0, lbl_80572EA8, lbl_80572EAC;
extern void *lbl_8056FF40;
extern void *lbl_8056FFC8;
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
extern const UnkVec4_1045 lbl_803BD4B0, lbl_803BD4C0;
extern const UnkVec4_1045 lbl_803BCF60;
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

static inline void UnkVec3_Set(UnkVec3 *v, f32 x, f32 y, f32 z) {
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
M2C_UNK fn_8018CEA4();

#pragma cplusplus on
extern "C" u32 fn_801B2D10(void *, s32);
extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);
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
    virtual void v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual void v45(s32 arg);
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

static inline void ClearField248Bits(s32 mask) {
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    void *p = lbl_8056FF68;
    s32 cur = M2C_FIELD(p, s32 *, 0x248);
    s32 flag;
    s32 neg;
    s32 sum;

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

static inline BOOL Actor_IsKind(void *arg0, s32 kind) {
    return fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == kind;
}

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

extern const Vec4 lbl_803BF048[25];
extern const f32 lbl_80572BC8, lbl_80572C00, lbl_80572C04;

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
        if (temp_r3 != NULL) {
            temp_r4 = arg0;
            if (arg0 != NULL) {
                temp_r4 = (char *) arg0 + 0x34;
            }
            return fn_800F0104(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
        }
    }
    return 0;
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

#pragma opt_lifetimes off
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
        for (i = 0; i < count; list++, i++) {
            actor = *list;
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
                for (j = 0; j < 6; j++) {
                    y = lbl_803BC288[j] + height;
                    if (j == 0) {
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
#pragma opt_lifetimes reset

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

#pragma dont_inline on
void fn_800F0CA8(void *arg0, s32 arg1) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_805723B8;
    extern const f32 lbl_805723BC;
    void *other;
    void *p;
    void *obj;

    obj = M2C_FIELD(arg0, void **, 0x4C);
    switch (M2C_FIELD(obj, s32 *, 0x94)) {
    case 0x66:
        if (arg1 != 0x2E) {
            return;
        }
        break;
    case 0x6E:
        if (arg1 != 0x30) {
            return;
        }
        break;
    }
    p = (void *) lbl_8056FF88;
    other = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
    if (p != NULL) {
        p = M2C_FIELD(p, void **, 0x88);
    } else {
        p = NULL;
    }
    if (p != NULL) {
        fn_801AF724(p, M2C_FIELD(obj, s32 *, 0x90), M2C_FIELD(other, s32 *, 0x90), 0, 1,
                    lbl_805723B8, lbl_805723BC, lbl_805723BC);
    }
}
#pragma dont_inline off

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

s32 fn_800F1F00(s32 arg0, s32 arg1) {
    s32 fn_801A7E28(s32, s32);
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x94) == 0x73) {
        temp_r0 = M2C_FIELD(arg1, s32 *, 0x94);
        if (temp_r0 < 0x4E3B) {
        } else if (temp_r0 > 0x4E3E) {
        } else {
            return 0;
        }
    }
    return fn_801A7E28(arg0, arg1);
}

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
M2C_FIELD(arg0,void **,0x10)=lbl_803F8498;
M2C_FIELD(arg0,void **,0x34)=lbl_803F8498+0x38;
if(M2C_FIELD(arg1,s32 *,0x4CC)>=0){
obj=(void *)fn_8019F284(lbl_8056FFBC+0x64,M2C_FIELD(arg1,s32 *,0x4CC));
M2C_FIELD(arg1,s32 *,0x4CC)=-1;
M2C_FIELD(obj,f32 *,0xBC)=M2C_FIELD(arg1,f32 *,0xBC);
M2C_FIELD(obj,f32 *,0xC0)=M2C_FIELD(arg1,f32 *,0xC0);
M2C_FIELD(obj,f32 *,0xC4)=M2C_FIELD(arg1,f32 *,0xC4);
M2C_FIELD(obj,f32 *,0xC8)=M2C_FIELD(arg1,f32 *,0xC8);
M2C_FIELD(obj,u32 *,0xA4)|=0x2000000;
M2C_FIELD(obj,u32 *,0xB0)|=0x40;
fn_801CBE8C((s32)obj);
M2C_FIELD(obj,u32 *,0x54)|=0x10002;
fn_801C8D28(obj);
(*(void (**)(void *))((u8 *)M2C_FIELD(obj,void **,0x10)+0xC8))(obj);
M2C_FIELD(obj,u32 *,0xB0)&=~4;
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
    void fn_800F3BB0(void *);
    void fn_800F3C08(s32);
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
                switch (v) {
                case 0x138C:
                case 0x138D:
                    fn_800F3DE4(arg0);
                    break;
                case 0x1389:
                    fn_800F3C7C(arg0);
                    break;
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
if (selection) {
void (**vtable)(void *, s32, s32) = M2C_FIELD(selection, void (***)(void *, s32, s32), 4);
vtable[5](selection, entry[1], 1);
}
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

void fn_800F3DE4(void *arg0) {
f32 fn_800B4758(s32);
s32 fn_800F3F4C(void *,void *,s32,Vec4 *);
M2C_UNK fn_801CAC58(void *);
M2C_UNK fn_801CBE8C(s32);
M2C_UNK fn_801C8D28(void *);
extern s32 lbl_8056FFBC;
extern void *lbl_8056FF68;
extern const f32 lbl_80572408, lbl_80572400;
Vec4 pos, result;
u32 attempt;
void *actor;
u32 i;
u32 count;
void **list;
f32 step, zero;
step=lbl_80572408;
i=0;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
list=(void **)(lbl_8056FFBC+0xBB4);
zero=lbl_80572400;
for(;i<count;list++,i++) {
actor=*list;
if(M2C_FIELD(actor,s32*,0x94)==M2C_FIELD(lbl_8056FF68,s32*,0x288)) continue;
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

s32 fn_800F3F4C(void *arg0, void *arg1, s32 arg2, Vec4 *arg3) {
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_8057240C;
    s32 var_r3;
    s32 obj;
    Vec4 res;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r3 = M2C_FIELD((void *) lbl_8056FF88, s32 *, 0x80);
    } else {
        var_r3 = 0;
    }
    obj = fn_801866F0((void *) var_r3, M2C_FIELD(arg1, s32 *, 0x454));
    if (obj == 0) {
        return 0;
    }
    if (fn_80142D94((void *) obj, &res, (u8 *) M2C_FIELD(arg1, void **, 0x238) + 0x294, arg2, 0, M2C_FIELD(arg1, s32 *, 0x45C), M2C_FIELD(arg1, s32 *, 0xBC), M2C_FIELD(arg1, s32 *, 0xC0), M2C_FIELD(arg1, s32 *, 0xC4), M2C_FIELD(arg1, s32 *, 0xC8), lbl_8057240C) == 0) {
        return 0;
    }
    if (M2C_FIELD(arg1, f32 *, 0xC0) < res.y) {
        return 0;
    }
    arg3->x = res.x;
    arg3->y = res.y;
    arg3->z = res.z;
    arg3->w = res.w;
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
    if (arg1 != NULL) {
        if (M2C_FIELD(arg1, void **, 0x184) == NULL) {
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
            case 0x138C:
                sel = 0;
                break;
            case 0x138D:
                sel = 1;
                break;
            case 0x138A:
                sel = 2;
                break;
            case 0x138B:
                sel = 3;
                break;
            case 0x138E:
                sel = 4;
                break;
            default:
                return;
            }
        } else if (M2C_FIELD(arg0, s32 *, 0x94) == 0x138D) {
            switch (M2C_FIELD(arg1, s32 *, 0x94)) {
            case 0x138D:
                sel = 0;
                break;
            case 0x138C:
                sel = 1;
                break;
            case 0x138B:
                sel = 2;
                break;
            case 0x138A:
                sel = 3;
                break;
            case 0x138E:
                sel = 4;
                break;
            default:
                return;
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
s32 fn_800F4C0C(void *arg0) {
    extern void *lbl_8056FF68;
    s32 id;
    s32 v;

    id = M2C_FIELD(arg0, s32 *, 0x94);
    v = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (id == 0x138C) {
        switch (v) {
        case 4:
        case 5:
        case 6:
            return v - 4;
        }
    } else if (id == 0x138D) {
        switch (v) {
        case 1:
        case 2:
        case 3:
            return v - 1;
        }
    }
    return -1;
}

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

void *fn_800F5A00(void *arg0) {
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

void *fn_800F5CA0(void *arg0) {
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

void fn_800F5CFC(void *arg0) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_8057241C;
    u32 i;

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
        s32 mgr = lbl_8056FFBC;
        u32 n = M2C_FIELD(mgr, u32 *, 0xBB0);
        for (i = 0; i < n; i++) {
            M2C_FIELD(((void **)(mgr + 0xBB4))[i], u32 *, 0xB0) |= 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x88)++;
}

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

void *fn_800F5F50(void *arg0) {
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
                fn_801A2FA0(((void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, s32 *, 0xA8) : 0),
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

void fn_800F6AA4(void) {
    M2C_UNK fn_8039E1C8(M2C_UNK);
    fn_8039E1C8(3);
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

s32 fn_800F6F0C(void *arg0) {
    extern void *lbl_8056FF68;
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x94);
    temp_r3 = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    if (temp_r0 == 0x138A) {
        if (temp_r3 >= 4) {
            if (temp_r3 <= 6) {
                return temp_r3 - 4;
            }
        }
    } else if (temp_r0 == 0x138B) {
        if (temp_r3 >= 1) {
            if (temp_r3 <= 3) {
                return temp_r3 - 1;
            }
        }
    }
    return -1;
}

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

#pragma dont_inline on
void fn_800F732C(void *arg0, s32 arg1) {
    s32 fn_800F6F0C(void *);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8019A3D0(void *, s32);
    M2C_UNK fn_801BC388(s32);
    Vec4 *dst;
    Vec4 *src;
    void *obj;
    void *dst2;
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
        dst = (Vec4 *) ((u8 *) M2C_FIELD(arg0, void **, 0x8C) + 0x4EC);
        src = (Vec4 *) ((u8 *) M2C_FIELD(arg0, void **, 0x238) + index * 0x10 + 0x98);
        dst->x = src->x;
        dst->y = src->y;
        dst->z = src->z;
        dst->w = src->w;
        obj = M2C_FIELD(arg0, void **, 0x46C);
        dst2 = M2C_FIELD(arg0, void **, 0x8C);
        temp_f1 = M2C_FIELD(dst2, f32 *, 0x4F0);
        M2C_FIELD(arg0, f32 *, 0xC0) = temp_f1 + M2C_FIELD(obj, f32 *, 0xC0);
        fn_801C8D28(obj);
        fn_801C8D28(arg0);
        fn_8039E270((u8 *) arg0 + 0x150, (u8 *) obj + 0x150);
        fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
    } else {
        ((M2C_UNK (*)(void *, s32)) fn_801BC388)(arg0, arg1);
    }
}
#pragma dont_inline off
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
u8 matrix[0x40];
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

void fn_800F7F2C(s32 arg0) {
    M2C_UNK fn_800F780C(s32);
    fn_800F780C(arg0 - 0x34);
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

void fn_800F8CE0(void *arg0) {
    extern s32 lbl_8056FFBC;
    void *base;
    void *obj;
    void **p;
    s32 count;
    u32 i;
    fn_8018CEA4(arg0);
    if (!(M2C_FIELD(arg0,u32*,4)&0x40000000) && M2C_FIELD(arg0,s32*,0x88)==1) {
        if (!(M2C_FIELD(arg0,f32*,0x64)<=M2C_FIELD(arg0,f32*,0x90))) {
            base=(void*)lbl_8056FFBC;
            i=0;
            count=M2C_FIELD(base,s32*,0xBB0);
            p=(void**)((u8*)base+0xBB4);
            for(;i<count;i++) { obj=p[i]; M2C_FIELD(obj,u32*,0xB0)|=1; }
            M2C_FIELD(arg0,s32*,0x88)++;
        }
    }
}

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

void fn_800FB8F8(void *arg0) {
    extern f32 lbl_80572480;
    extern f32 lbl_80572484;
    extern f32 lbl_80572488;

    UnkVec3_Set((UnkVec3 *)((u8 *)arg0 + 0x4D0), lbl_80572480, lbl_80572484, lbl_80572488);
    M2C_FIELD(arg0, s32 *, 0x4E4) = 0;
}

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
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)
        && M2C_FIELD(lbl_8056FFBC, u32 *, 0x68) == (u32)arg0
        && M2C_FIELD(arg0, s32 *, 0x3F8) == 9
        && M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x4D0) == 0) {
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

void fn_800FD2E4(s32 arg0) {
    M2C_UNK fn_800FCB24(s32);
    fn_800FCB24(arg0 - 0x34);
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
#pragma auto_inline off
void fn_800FD644(void *arg0, s32 arg1) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    extern s32 lbl_8056FFBC;
    extern const Vec4 lbl_803BC830;
    Vec4 q;
    void *p;
    s32 a;
    s32 b;

    if (arg1 == 0x2C) {
        q = lbl_803BC830;
        fn_803A11D0(&q.x, &q.x, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) + 0xBC);
        p = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        M2C_FIELD(p, f32 *, 0xBC) = q.x;
        M2C_FIELD(p, f32 *, 0xC0) = q.y;
        M2C_FIELD(p, f32 *, 0xC4) = q.z;
        M2C_FIELD(p, f32 *, 0xC8) = q.w;
        a = M2C_FIELD(p, s32 *, 0xA4) | 0x02000000;
        b = M2C_FIELD(p, s32 *, 0xB0) | 0x40;
        M2C_FIELD(p, s32 *, 0xEC) = 0;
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
    void *actor;
    u32 count;
    s32 bestIndex;
    u32 i;
    u32 j;
    f32 limit, best, d;

    q = lbl_803BC840;
    best = lbl_805724F0;
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    fn_803A11D0(&q.x, &q.x, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) + 0xBC);
    limit = lbl_805724F4;
    list = (void **) (lbl_8056FFBC + 0xBB4);
    for (i = 0; i < count; i++) {
        actor = list[i];
        tmp.x = M2C_FIELD(actor, f32 *, 0xBC);
        tmp.y = M2C_FIELD(actor, f32 *, 0xC0);
        tmp.z = M2C_FIELD(actor, f32 *, 0xC4);
        tmp.w = M2C_FIELD(actor, f32 *, 0xC8);
        d = fn_80377728(&tmp, &q);
        if (!(d < best) && best < limit) {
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
    M2C_UNK fn_800FDC48(s32);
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
M2C_UNK fn_800FEBF4(void *);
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

M2C_UNK fn_800FEBF4(void *arg0) {
    s32 fn_800FED50(void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801C319C(s32);
    extern const Vec4 lbl_803BC850;
    extern const f32 lbl_80572528;
    Vec4 a;
    Vec4 b;
    s32 temp_r3;
    void *temp_r3_2;
    void *owner;
    s32 var_r30;
    u32 temp;
    u32 temp_a4;
    s32 obj;

    temp_r3 = fn_800FED50(arg0);
    if (temp_r3 != 0) {
        temp_r3_2 = M2C_FIELD(arg0, void **, 0x220);
        if (M2C_FIELD(temp_r3_2, void **, 0x28) == NULL || M2C_FIELD(temp_r3_2, u32 *, 0x24) <= 1) {
            var_r30 = 0;
        } else {
            var_r30 = M2C_FIELD(M2C_FIELD(temp_r3_2, void **, 0x28), s32 *, 4);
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
            temp = M2C_FIELD(temp_r3, u32 *, 0xB0);
            M2C_FIELD(temp_r3, u32 *, 0xB0) = temp | 8;
            M2C_FIELD(temp_r3, f32 *, 0xBC) = a.x;
            M2C_FIELD(temp_r3, f32 *, 0xC0) = a.y;
            M2C_FIELD(temp_r3, f32 *, 0xC4) = a.z;
            M2C_FIELD(temp_r3, f32 *, 0xC8) = a.w;
            temp_a4 = M2C_FIELD(temp_r3, u32 *, 0xA4) | 0x02000000;
            M2C_FIELD(temp_r3, s32 *, 0xEC) = 0;
            M2C_FIELD(temp_r3, s32 *, 0xF0) = 0;
            M2C_FIELD(temp_r3, s32 *, 0xF4) = 0;
            M2C_FIELD(temp_r3, u32 *, 0xA4) = temp_a4;
            M2C_FIELD(temp_r3, u32 *, 0xB0) = temp | 0x48;
            fn_801B27DC((void *) temp_r3, var_r30);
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

#pragma global_optimizer off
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
    *(s32 *)(arg0 + 0x4D8) = *(s32 *)(arg0 + 0x4CC) = 0;
    *(f32 *)(arg0 + 0x4DC) = lbl_80572528;
    if (lbl_8056FF6C == 0) {
        *(s32 *)((u8 *)lbl_8056FF68 + 0x240) = 0;
    }
}
#pragma global_optimizer reset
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
temp_r4=M2C_FIELD(arg0,void **,0x88);
M2C_FIELD(arg0,f32 *,0x90)+=var_f1;
if (!(M2C_FIELD(temp_r4,s32 *,0xAC)&8) && M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C),f32 *,0x1C8)>lbl_80572544) {
M2C_FIELD(M2C_FIELD(arg0,void **,0x88),s32 *,0xAC)|=8;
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
    M2C_UNK fn_800FEBF4(void *);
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

s32 fn_800FF940(void *arg0, s32 arg1) {
    M2C_UNK fn_801C8110();
    extern void *lbl_8056FF68;
    s32 x;
    void *p;
    s16 a;
    s16 b;
    s16 v;
    s16 rem;

    if (M2C_FIELD((s32 *) arg0 + arg1, s32 *, 0x60) != 0) {
        return 0;
    }
    x = M2C_FIELD(lbl_8056FF68, s32 *, 0x240);
    switch (arg1) {
    case 3:
        if (x == 0) {
            p = M2C_FIELD(arg0, void **, 0x4C);
            a = M2C_FIELD(p, s16 *, 0x7C);
            b = M2C_FIELD(p, s16 *, 0x7E);
            v = b;
            rem = a % b;
            if (rem != 0) {
                v = rem;
            }
            if ((s16) (M2C_FIELD(p, s16 *, 0x7C) + (M2C_FIELD(p, s16 *, 0x7E) - v)) > 0) {
                return 1;
            }
        }
        return 0;
    case 10:
        if (x > 0) {
            p = M2C_FIELD(arg0, void **, 0x4C);
            a = M2C_FIELD(p, s16 *, 0x7C);
            b = M2C_FIELD(p, s16 *, 0x7E);
            v = b;
            rem = a % b;
            if (rem != 0) {
                v = rem;
            }
            if ((s16) (M2C_FIELD(p, s16 *, 0x7C) + (M2C_FIELD(p, s16 *, 0x7E) - v)) > 0) {
                return 1;
            }
        }
        return 0;
    }
    return fn_801C8110();
}

#pragma pop

void fn_800FFA1C(void) {

}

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
        if (temp_r3 != NULL) {
            temp_r4 = arg0;
            if (arg0 != NULL) {
                temp_r4 = (char *) arg0 + 0x34;
            }
            return fn_800FF440(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
        }
    }
    return 0;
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

void *fn_80100000(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803F9FA8[];
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803F9FA8;
    *(void **)((char *)arg0 + 0x34) = lbl_803F9FA8 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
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
    M2C_UNK fn_80100050(s32);
    fn_80100050(arg0 - 0x34);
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

#pragma opt_lifetimes off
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
    s32 var_r29;
    s32 var_r30;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3;
    void *temp_r3_2;
    f32 temp_f2;
    f64 temp_f1;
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
    temp_f1 = fn_800B4758(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x238) + 0x7AC);
    temp_f2 = (f32) temp_f1;
    M2C_FIELD(arg0, f32 *, 0xF8) = temp_f1;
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
            M2C_FIELD(arg0, f32 *, var_r30 + 0x8C) = minusone;
        } else {
            M2C_FIELD(arg0, f32 *, var_r30 + 0x88) = M2C_FIELD(temp_r3_2, f32 *, 0xBC);
            M2C_FIELD(arg0, f32 *, var_r30 + 0x8C) = M2C_FIELD(temp_r3_2, f32 *, 0xC0);
            M2C_FIELD(arg0, f32 *, var_r30 + 0x90) = M2C_FIELD(temp_r3_2, f32 *, 0xC4);
            M2C_FIELD(arg0, f32 *, var_r30 + 0x94) = M2C_FIELD(temp_r3_2, f32 *, 0xC8);
            fn_803A11D0((f32 *) ((u8 *) arg0 + (var_r30 + 0x88)), (f32 *) ((u8 *) arg0 + (var_r30 + 0x88)), (s32) vec);
            if (M2C_FIELD(arg0, f32 *, var_r30 + 0x8C) > one) {
                M2C_FIELD(arg0, f32 *, var_r30 + 0x8C) = one;
            }
        }
        var_r29++;
        var_r30 += 0x10;
    }
    M2C_FIELD(arg0, u32 *, 0x48) |= 0x20;
    return (M2C_UNK) arg0;
}

#pragma opt_lifetimes reset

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
#pragma dont_inline off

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

void fn_80102964(void *arg0, s32 arg1) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805725B8, lbl_805725BC, lbl_805725C0, lbl_805725C4, lbl_805725C8,
        lbl_805725CC, lbl_805725D0, lbl_805725D4, lbl_805725D8;
    void *owner;
    u32 n;
    void **objs;
    void *obj;
    u32 i;

    owner = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
    n = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    objs = (void **)(lbl_8056FFBC + 0xBB4);
    switch (arg1) {
    case 0x2C:
    case 0x2D:
        for (i = 0; i < n; i++, objs++) {
            obj = *objs;
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725B8, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725C0, lbl_805725BC, lbl_805725BC);
        }
        break;
    case 0x2E:
        for (i = 0; i < n; i++, objs++) {
            obj = *objs;
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725C4, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725C8, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725CC, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725D0, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725D4, lbl_805725BC, lbl_805725BC);
            fn_801AF724(owner, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(obj, s32 *, 0x90), 0, 1, lbl_805725D8, lbl_805725BC, lbl_805725BC);
        }
        break;
    }
}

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
    s32 mask;
    s32 base;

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
                node = M2C_FIELD(parent, void **, 0x68);
            }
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
        mask = 1 << M2C_FIELD(M2C_FIELD(lbl_8056FFBC, void **, 0x68), s32 *, 0x94);
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x24C) += mask;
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
    void **list;
    void *obj;
    void *owner;
    s32 count;
    s32 i;
    void *var;
    s32 mode;

    owner = (void *) arg1;
    mode = arg2;
    if (owner == NULL) {
        return 0;
    }
    sp1C[4] = 0;
    sp1C[0] = 0;
    sp1C[1] = 0;
    sp1C[2] = 0;
    sp1C[3] = 0;
    fn_80174E00(&info, 0);
    count = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x3B4);
    fn_8039EBFC(&cur, (u8 *) owner + 0xBC, 0x10);
    fn_803A11D0((f32 *) ((u8 *) &cur + 0x10), (f32 *) &cur, mode);
    fn_801C8D28(owner);
    M2C_FIELD(&cur, f32 *, 0x20) = M2C_FIELD(owner, f32 *, 0x264);
    list = (void **) ((u8 *) lbl_8056FFBC + 0x228);
    i = 0;
    while (i < count) {
        obj = list[i];
        if (obj != owner) {
            fn_8039EBFC(sp8, (u8 *) obj + 0xBC, 0x10);
            obj = list[i];
            fn_801C8D28(obj);
            M2C_FIELD(sp8, f32 *, 0x10) = M2C_FIELD(obj, f32 *, 0x264);
            if (fn_8037686C(sp8, &cur) != 0) {
                fn_80174E6C(&info, -1);
                return 1;
            }
        }
        i++;
    }
    fn_80175364(sp1C, 6);
    fn_801C8D28(owner);
    fn_8037EDD0(&tmp, (u8 *) owner + 0x244, 0x24);
    fn_803A11D0((f32 *) &tmp, (f32 *) &tmp, mode);
    fn_803A11D0((f32 *) ((u8 *) &tmp + 0x10), (f32 *) ((u8 *) &tmp + 0x10), mode);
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
    fn_8006063C((u8 *) work + 0x28, &info, M2C_FIELD(&tmp, s32 *, 0x1C), M2C_FIELD(&tmp, s32 *, 0x18), M2C_FIELD(&tmp, s32 *, 0x14), M2C_FIELD(&tmp, s32 *, 0x10), M2C_FIELD(&tmp, s32 *, 0x0C), M2C_FIELD(&tmp, s32 *, 0x08));
    { s32 limit = M2C_FIELD(work, s16 *, 0x5E); s32 value = M2C_FIELD(owner, s32 *, 0x90); M2C_FIELD(work, s16 *, 0x5C) = value; value = (s16)value; if (limit < 0) M2C_FIELD(work, s16 *, 0x5E) = value; }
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

void fn_80103ABC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801CBE8C(s32);
    extern const f32 lbl_80572608;
    extern const f32 lbl_8057260C;
    extern const f32 lbl_805725F8;
    u32 a4;
    u32 ac;
    u32 b0;

    if (arg1 != 0) {
        b0 = M2C_FIELD(arg1, u32 *, 0xB0);
        a4 = M2C_FIELD(arg1, u32 *, 0xA4);
        ac = M2C_FIELD(arg1, u32 *, 0xAC);
        b0 |= 0x44;
        a4 |= 0x2000000;
        ac |= 0xA20;
        M2C_FIELD(arg1, u32 *, 0xAC) = ac;
        M2C_FIELD(arg1, s32 *, 0x48) = 2;
        M2C_FIELD(arg1, f32 *, 0xBC) = lbl_80572608;
        M2C_FIELD(arg1, f32 *, 0xC0) = lbl_8057260C;
        M2C_FIELD(arg1, f32 *, 0xC4) = lbl_80572608;
        M2C_FIELD(arg1, f32 *, 0xC8) = lbl_805725F8;
        M2C_FIELD(arg1, u32 *, 0xA4) = a4;
        M2C_FIELD(arg1, u32 *, 0xB0) = b0;
        M2C_FIELD(arg1, s32 *, 0x3D4) = arg0 + 0x50C;
        fn_801CBE8C(arg1);
    }
}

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

    if (fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x21) == 0 ||
        M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        goto tail;
    }
    if (fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C)) == NULL) {
        goto after;
    }
    table = fn_801B437C(M2C_FIELD(arg0, s32 *, 0x4C));
    if (table == NULL) {
        goto after;
    }
    handle = M2C_FIELD(table, s32 *, 0xE4);
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xAC); i++) {
        item = *(void **) ((u8 *) M2C_FIELD(arg0, void **, 0xA4) + i * 4);
        if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x284)) {
            continue;
        }
        if (M2C_FIELD(item, s32 *, 0x94) == M2C_FIELD(lbl_8056FF68, s32 *, 0x288)) {
            M2C_FIELD(item, f32 *, 0xBC) = lbl_80572600;
            M2C_FIELD(item, f32 *, 0xC0) = lbl_80572600;
            M2C_FIELD(item, f32 *, 0xC4) = lbl_80572610;
            M2C_FIELD(item, f32 *, 0xC8) = lbl_805725F8;
            M2C_FIELD(item, s32 *, 0xEC) = 0;
            M2C_FIELD(item, s32 *, 0xF0) = 0x8000;
            M2C_FIELD(item, s32 *, 0xF4) = 0;
            M2C_FIELD(item, u32 *, 0xA4) |= 0x02000000;
            M2C_FIELD(item, u32 *, 0xB0) |= 0x40;
        } else {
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
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = 1;
tail:
    obj = (void *) fn_8019F2E8(lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FF68, s32 *, 0x284), 0, lbl_8056FFBC);
    if (obj != NULL) {
        M2C_FIELD(obj, u32 *, 0xB0) &= 0xFFFFFFFE;
    }
after:
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
}
#pragma cplusplus on

#pragma cplusplus reset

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
    void *p;
    void *q;
    void *r;

    fn_8019667C();
    p = M2C_FIELD(arg0, void **, 0x4C);
    q = M2C_FIELD(lbl_8056FFBC, void **, 0xBB4);
    r = M2C_FIELD(p, void **, 0x46C);
    if (q) {
        if (r) {
            fn_803A1240((void *) sp8, (void *) ((s32) q + 0xBC), (void *) ((s32) r + 0xBC));
            sp8[1] = lbl_80572624;
            fn_803A1100(sp8, sp8);
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x94) == 0xBBA) {
                temp_r3 = fn_801045C4(sp8);
                M2C_FIELD(r, s32 *, 0xEC) = 0;
                M2C_FIELD(r, s32 *, 0xF0) = temp_r3 - 0x4000;
                M2C_FIELD(r, s32 *, 0xF4) = 0;
                M2C_FIELD(r, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(r, u32 *, 0xB0) |= 0x40;
            } else {
                temp_r3 = fn_801045C4(sp8);
                M2C_FIELD(r, s32 *, 0xEC) = 0;
                M2C_FIELD(r, s32 *, 0xF0) = temp_r3 + 0x4000;
                M2C_FIELD(r, s32 *, 0xF4) = 0;
                M2C_FIELD(r, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(r, u32 *, 0xB0) |= 0x40;
            }
            M2C_FIELD(r, u32 *, 0xB0) &= 0xF7FFFFFF;
        }
    }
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
                nx=x+lbl_80572654;
                nz=z+lbl_80572634;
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
#pragma pop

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
        if (temp_r3 != NULL) {
            temp_r4 = arg0;
            if (arg0 != NULL) {
                temp_r4 = (char *) arg0 + 0x34;
            }
            return fn_80105974(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
        }
    }
    return 0;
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
extern f32 lbl_80572670, lbl_80572674, lbl_80572678, lbl_8057267C;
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

void fn_801069BC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#pragma global_optimizer off
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern s32 lbl_8056FFBC;
    extern const UnkVec3 lbl_803BC9D8;
    extern f32 lbl_8057267C;
    extern const f32 lbl_80572680, lbl_80572684, lbl_80572688;
    Vec4 q;
    UnkVec3 v;
    void *p;
    void *obj;
    s32 i;
    s32 x;
    u32 a4;
    u32 b0;

    if (arg1 == 0x2C) {
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        M2C_FIELD(p, f32 *, 0xBC) = lbl_80572680;
        M2C_FIELD(p, f32 *, 0xC0) = lbl_80572680;
        M2C_FIELD(p, f32 *, 0xC4) = lbl_80572680;
        M2C_FIELD(p, f32 *, 0xC8) = lbl_8057267C;
        M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
        p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x46C);
        M2C_FIELD(p, s32 *, 0xEC) = 0;
        M2C_FIELD(p, s32 *, 0xF0) = -0x4000;
        M2C_FIELD(p, s32 *, 0xF4) = 0;
        M2C_FIELD(p, u32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(p, u32 *, 0xB0) |= 0x40;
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
        a4 = M2C_FIELD(p, u32 *, 0xA4) | 0x02000000;
        b0 = M2C_FIELD(p, u32 *, 0xB0) | 0x40;
        M2C_FIELD(p, s32 *, 0xEC) = 0;
        M2C_FIELD(p, s32 *, 0xF0) = 0x4000;
        M2C_FIELD(p, s32 *, 0xF4) = 0;
        M2C_FIELD(p, s32 *, 0xF8) = x;
        M2C_FIELD(p, u32 *, 0xA4) = a4;
        M2C_FIELD(p, u32 *, 0xB0) = b0;
        if (fn_8019F2E8(lbl_8056FFBC + 0x64, 0x7D2, 0) != 0) {
            fn_801B4074((s32) M2C_FIELD(arg0, void **, 0x4C), 0x16, 0x14, 1);
        }
        obj = lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, void **, 0x88) : NULL;
        if (obj != NULL) {
            v = lbl_803BC9D8;
            fn_801AF97C(obj, 0);
            for (i = 0; i < 3; i++) {
                fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(p, s32 *, 0x90), 0, 1,
                            ((f32 *) &v)[i], lbl_80572680, lbl_80572680);
            }
            M2C_FIELD(arg0, s32 *, 0x88) = 0;
        }
    }
#pragma global_optimizer reset
}

void *fn_80106BA4(void *arg0) {
    M2C_UNK fn_80192BB8(void *);
    M2C_UNK fn_801C19C8(s32, s32, void *);
    extern u8 lbl_803FADF8[88];
    extern const f32 lbl_80572680;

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
    extern const f32 lbl_80572680;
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

#pragma global_optimizer off
void fn_80107370(void *p, s32 arg1) {
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    s32 fn_8019F2E8(s32, s32, s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572690, lbl_80572694, lbl_80572698, lbl_8057269C;
    extern const f32 lbl_805726A0, lbl_805726A4, lbl_805726A8, lbl_805726AC, lbl_805726B0;
    Vec4 q, tmp, b;
    s32 base;
    s32 e, f, g;
    void *arg0;
    BOOL one;
    void *obj;

    arg0 = p;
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

void fn_8010B3C4(s32 arg0) {
    M2C_UNK fn_8010A9B8(s32);
    fn_8010A9B8(arg0 - 0x34);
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

s32 fn_8010B9B8(void *arg0, s32 *arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8019F284(s32, s32);
    M2C_UNK fn_801BE438(s32, s32);
    extern const char lbl_803BCA90[];
    extern s32 lbl_8056FFBC;
    s32 temp_r3;

    if (*arg1 >= 0) {
        temp_r3 = fn_8019F284(lbl_8056FFBC + 0x64, *arg1);
        if ((M2C_FIELD(arg0, s32 *, 0xAC) & 2) && temp_r3 != 0) {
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
    M2C_UNK fn_8018CEA4();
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

M2C_UNK fn_8010C0B4(void *arg0) {
    M2C_UNK fn_801B1148(s32, s32, s32, s32);
    M2C_UNK fn_801BE438(s32, s32);
    extern s32 lbl_8056FFBC;
    void *temp_r3;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 1)) {
        M2C_FIELD(arg0, s32 *, 4) |= 1;
        fn_801B1148(M2C_FIELD(arg0, s32 *, 0x4C), 0x45, 0, -1);
        fn_801BE438(M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0xBB4));
        temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(temp_r3, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(temp_r3, s32 *, 0xB0) |= 0x40;
        Actor_CallC8D28(M2C_FIELD(arg0, void **, 0x4C));
    }
}

s32 fn_8010C13C(void *arg0, s32 arg1) {
    s32 fn_801C8110(void *, s32);

    switch (arg1) {
    case 3:
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xAC) & 2) {
            return 0;
        }
        break;
    case 10:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xAC) & 2)) {
            return 0;
        }
        return M2C_FIELD((u8 *) arg0 + (arg1 << 2), s32 *, 0x60) <= 0;
    }
    return fn_801C8110(arg0, arg1);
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
        if (temp_r3 != NULL) {
            temp_r4 = arg0;
            if (arg0 != NULL) {
                temp_r4 = (char *)arg0 + 0x34;
            }
            return fn_8010C1A4(temp_r3, temp_r4, M2C_FIELD(arg0, s32 *, 0x4C));
        }
    }
    return 0;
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
    f32 f31, f30, f3;
    u32 count, i;
    void *p;
    u8 *obj1;
    u8 *obj2;
    s32 state, t;

    buf.spec[0] = 0;
    buf.spec[1] = 0;
    buf.spec[4] = -1;
    buf.spec[3] = 8;
    buf.spec[5] = 0;
    buf.spec[6] = -1;
    buf.spec[7] = 4;
    buf.spec[2] = 0;
    count = fn_801CC49C(buf.items, buf.spec);
    f30 = lbl_80572780;
    f31 = lbl_80572784;
    for (i = 0; i < count; i++) {
        p = buf.items[i];
        state = M2C_FIELD(p, s32 *, 0x454);
        switch (state) {
        case 0:
            t = 1;
            break;
        case 1:
            t = 2;
            break;
        default:
            continue;
        }
        obj1 = (u8 *) M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x50), void **, 0x20) + state * 0x17C;
        obj2 = (u8 *) M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0x50), void **, 0x20) + t * 0x17C;
        fn_801C16CC(p, t);
        f3 = M2C_FIELD(obj2, f32 *, 0x94) - M2C_FIELD(obj1, f32 *, 0x94);
        M2C_FIELD(p, f32 *, 0xBC) = M2C_FIELD(p, f32 *, 0xBC) + f30;
        M2C_FIELD(p, f32 *, 0xC0) = M2C_FIELD(p, f32 *, 0xC0) + f3;
        M2C_FIELD(p, f32 *, 0xC4) = M2C_FIELD(p, f32 *, 0xC4) + f30;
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

#pragma global_optimizer off
void fn_8010C890(void *arg0) {
    s32 fn_801866F0(void *, s32);
    s32 fn_80142D94(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    M2C_UNK fn_8019C7D0();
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
    f32 dy;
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
                dy = entry->y;
                y = pos->y + dy;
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
    s32 tbl[6] = { 0x44C, 0x4B0, 0x514, 0x578, 0x5DC, 0x640 };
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
            obj->selection.v03(tbl[idx], 1);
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

void fn_8010DD08(void *arg0) {
    void fn_8018DF0C(void);
    void fn_8010DFFC(void *);
    s32 fn_801CC724(s32);
    void fn_80186400(s32, f32, f32);
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_80572780, lbl_8057278C, lbl_80572794, lbl_80572798, lbl_8057279C, lbl_805727A0;
    u32 i;
    void **base;
    u32 count;
    f32 f1, f2;

    fn_8018DF0C();
    if (!(M2C_FIELD(arg0, u32 *, 4) & 0x40000000)) {
        if (M2C_FIELD(arg0, s32 *, 0xA4) == 1) {
            f1 = M2C_FIELD(arg0, f32 *, 0xA8);
            count = M2C_FIELD((void *) lbl_8056FFBC, u32 *, 0x3B4);
            base = (void **) (lbl_8056FFBC + 0x228);
            if (f1 >= lbl_80572794) {
                for (i = 0; i < count; i++) {
                    void *obj = base[i];
                    if (fn_801CC724(M2C_FIELD(obj, s32 *, 0x94)) == 6) {
                        M2C_FIELD(obj, u32 *, 0xB0) &= ~4;
                    }
                }
            } else if (f1 >= lbl_80572798) {
                for (i = 0; i < count; i++) {
                    void *obj = base[i];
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
    u32 flags;
    void **p;
    u32 i;
    f32 c3, c2, c1, c0;

    flags = M2C_FIELD(arg0, u32 *, 4);
    if (!(flags & 1)) {
        q = M2C_FIELD(arg0, void **, 0x4C);
        M2C_FIELD(arg0, u32 *, 4) |= 1;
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
extern "C" s32 fn_8010E278(s32 self, void *arg1, s32 arg2) {
    extern const f32 lbl_80572780;
    extern void *lbl_8056FF68;
    void *table;
    u32 index;
    s32 value;
    void *entry;
    void *obj;
    void *p;
    void *actor;
    u8 *vt;

    fn_801474CC((void *) self, (s32) arg1, 0xA, arg2);
    vt = lbl_803FBAF0;
    M2C_FIELD(self, void **, 0x10) = vt;
    vt += 0xC;
    M2C_FIELD(self, void **, 0x14) = vt;
    M2C_FIELD(self, s32 *, 0x34) = 0;
    M2C_FIELD(self, f32 *, 0x38) = lbl_80572780;
    fn_801B3A84(M2C_FIELD(self, s32 *, 0x2C), 0x1ADB2);
    obj = M2C_FIELD(self, void **, 0x2C);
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
    p = fn_801B3700(M2C_FIELD(self, void **, 0x2C), value, 0x1ADB2, 0);
    ((V4 *)((u8 *) p + 0x14))->v03(0x7D0, 1);
    actor = M2C_FIELD(self, void **, 0x2C);
    fn_801C8D28(actor);
    fn_8039E270((u8 *) p + 0x114, (u8 *) actor + 0x150);
    M2C_FIELD(p, u32 *, 0xE8) |= 2;
    obj = M2C_FIELD(self, void **, 0x2C);
    fn_801BFED8(obj, M2C_FIELD(obj, s16 *, 0x7E));
    M2C_FIELD(self, ActorVt **, 0x2C)->v44(0x19, 1, -1);
    if (lbl_8056FF6C == 0) {
        M2C_FIELD(lbl_8056FF68, s32 *, 0x244) = 1;
    }
    fn_8000ECA8(lbl_803BCBA0);
    return self;
}
#pragma cplusplus reset
void fn_8010EAA4(void) {

}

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
    s32 active;
    void *p;
    void *obj;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        if (lbl_805727A0 <= M2C_FIELD(arg0, f32 *, 0x38)) {
            if (lbl_8056FF40 == NULL || fn_80188764() == 0) {
                flag = 0;
            } else {
                flag = (M2C_FIELD(lbl_8056FF40, s32 *, 0x84) & 0x200020) != 0;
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
        active = 0;
        if (M2C_FIELD((void *) lbl_8056FFBC, u32 *, 4) != 0
            || M2C_FIELD((void *) lbl_8056FFBC, u32 *, 8) != 0) {
            active = 1;
        }
        if (active == 0) {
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
extern "C" s32 fn_8010E650(s32 self, void *arg1, s32 arg2) {
    extern const f32 lbl_80572780;
    extern u8 lbl_803FBAC4[];
    extern void *lbl_8056FF68;
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801A2CF0(s32, s32, s32, f32);
    void *table;
    u32 index;
    void *entry;
    void *p;
    void *res;
    void *obj;

    fn_801474CC((void *) self, (s32) arg1, 0xB, arg2);
    M2C_FIELD(self, u8 **, 0x10) = lbl_803FBAC4;
    M2C_FIELD(self, u8 **, 0x14) = lbl_803FBAC4 + 0xC;
    M2C_FIELD(self, s32 *, 0x34) = 0;
    M2C_FIELD(self, f32 *, 0x38) = lbl_80572780;
    fn_801B1148(M2C_FIELD(self, s32 *, 0x2C), 0x45, 0, -1);
    res = FindObject(0x1B65);
    if (res != NULL) {
        obj = M2C_FIELD(self, void **, 0x2C);
        if (M2C_FIELD(obj, void **, 0x21C) == NULL) {
            entry = NULL;
        } else {
            index = fn_801B2D10(obj, 0x46);
            table = M2C_FIELD(obj, void **, 0x21C);
            if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                entry = NULL;
            } else {
                entry = (u8 *) M2C_FIELD(table, void **, 0x1C) + index * 12;
            }
        }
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
#pragma cplusplus reset

#pragma cplusplus on
extern "C" M2C_UNK fn_801B28A4(s32);
extern "C" M2C_UNK fn_801A2FA0(s32, s32);
extern "C" M2C_UNK fn_8010E7F8(void *arg0, s32 arg1) {
    extern u8 lbl_803FBAC4[];
    extern u8 lbl_803BCBA0[];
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
        if ((lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0xA8) : 0) != 0) {
            fn_801A2FA0(GetFieldA8(), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0x238), s32 *, 0x5E4));
        }
        fn_8000ECA8(lbl_803BCBA0 + 0x60);
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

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
else flag=(M2C_FIELD(lbl_8056FF40,u32 *,0x84)&0x200020)!=0;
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
#pragma peephole reset
void fn_8010EA5C(void *arg0) {
#pragma peephole on
    void fn_8010C708(void *);

    if (Obj_IsStarted(arg0)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) |= 1;
    fn_8010C708(arg0);
}

s32 fn_8010EA7C(void *arg0, s32 arg1) {
    s32 fn_801C8284(void *, s32);
    s32 ret;

    switch (arg1) {
    case 10:
        ret = 0;
        break;
    case 11:
        ret = 0;
        break;
    default:
        ret = fn_801C8284(arg0, arg1);
        break;
    }
    return ret;
}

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
    u32 fn_801B2D10(void *, s32);
    M2C_UNK fn_801B27DC(void *, s32);
    void *owner;
    void *obj;
    s32 idx;
    void *entry;
    void *var;

    owner = arg0;
    idx = arg1 - 0x2C;
    if ((u32) idx > 2) {
        return;
    }
    obj = FindObject(0x1B65);
    if (obj == NULL) {
        return;
    }
    owner = M2C_FIELD(owner, void **, 0x4C);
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
extern "C" void fn_8010FD84(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    if (GetFieldA8() != 0) {
        fn_801A2FA0(GetFieldA8(), M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), void **, 0x238), s32 *, 0x5E4));
    }
    fn_80194C38((s32) arg0);
}
#pragma cplusplus reset

void fn_8010FE14(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_80194C34(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2C24);
    fn_80194C34(arg0);
}

void *fn_801100C0(s32 arg0) {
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
    void *owner;
    owner = M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x46C);
    fn_803A11D0(&tmp.x, (f32 *)((u8 *)owner+0xBC), (s32)(lbl_803BCCB0 + M2C_FIELD(arg0,s32 *,0x6C)*5+1));
    vec = tmp;
    rot[2] = 0;
    rot[1] = 0;
    rot[0] = 0;
    if (lbl_8056FF88 != 0) manager = M2C_FIELD(lbl_8056FF88,s32 *,0x88);
    else manager = 0;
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
#pragma cplusplus on
extern "C" void *fn_80110400(void *arg0,s32 arg1) {
#pragma dont_inline on
    extern u8 lbl_803FBF44[];
    extern u8 lbl_803BCD28[];
    if (arg0!=NULL) {
        M2C_FIELD(arg0,void**,0x10)=lbl_803FBF44;
        M2C_FIELD(arg0,void**,0x14)=lbl_803FBF44+0xC;
        fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x30D41);
        fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x30D42);
        fn_801B3A84(M2C_FIELD(arg0,s32*,0x2C),0x30D43);
        M2C_FIELD(arg0,ActorVt**,0x2C)->v45(0x1A);
        M2C_FIELD(arg0,ActorVt**,0x2C)->v45(0x1B);
        if ((lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88,s32*,0xA8) : 0)!=0) {
            fn_801A2FA0((lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88,s32*,0xA8) : 0),M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),void**,0x238),s32*,0x5EC));
        }
        fn_8000ECA8(lbl_803BCD28+0x20);
        fn_80147574(arg0,0);
        if (arg1>0) fn_8000D810(arg0);
    }
    return arg0;
}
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
    M2C_UNK fn_8036BD48(s32, s32, s32);
    extern u8 lbl_803FC0FC[];
    s32 id;

    fn_801A3E10();
    id = M2C_FIELD(arg0, s32 *, 0x94);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FC0FC;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FC0FC + 0x38;
    if (id < 0x1B63) {
        return arg0;
    }
    if (id > 0x1B64) {
        return arg0;
    }
    fn_8036BD48(M2C_FIELD(arg0, s32 *, 0x1A8), 2, 1);
    return arg0;
}

void fn_801111F8(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

#pragma use_lmw_stmw on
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
                    if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                        value = 0;
                    } else {
                        index = fn_801B2D10(arg0, 0x43);
                        table = M2C_FIELD(arg0, void **, 0x21C);
                        if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) {
                            entry = NULL;
                        } else {
                            entry = M2C_FIELD(table, u8 **, 0x1C) + index * 12;
                        }
                        if (entry != NULL) {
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
                    if (r != NULL) {
                        owner = M2C_FIELD(arg0, void **, 0x46C);
                        if (owner != NULL) {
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
        if (r != NULL) {
            return (s32)fn_80111540(r, arg0, arg1, arg2, arg3);
        }
        return (s32)r;
    }
    return 0;
}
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

void fn_80112010(void *arg0) {
    M2C_UNK fn_80196500(void *);
    M2C_UNK fn_801B3A84(s32, M2C_UNK);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2711);
    fn_80196500(arg0);
}

void *fn_80112058(void *arg0) {
 M2C_UNK fn_8018C9F0(void *);
 extern const f32 lbl_805727E0;
 s32 count;
 void **items;
 u32 i;
 fn_8018C9F0(arg0);
 M2C_FIELD(arg0, void **, 0x10) = lbl_803FC1E0;
 M2C_FIELD(arg0, void **, 0x34) = lbl_803FC1E0 + 0x38;
 M2C_FIELD(arg0, s32 *, 0x88) = 0;
 M2C_FIELD(arg0, f32 *, 0x8C) = lbl_805727E0;
 i = 0;
 count = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
 items = (void **)((u8 *)lbl_8056FFBC + 0xBB4);
 for (; i < (u32)count; i++) {
 void *item;
 M2C_FIELD(items[i], s32 *, 0xEC) = 0;
 item = items[i];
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
    M2C_FIELD(arg0, void **, 0x4D0) = (void *) -1;
    M2C_FIELD(arg0, s32 *, 0x4D4) = 7;
    ((M2C_UNK (*)(void *, void *, void *)) fn_801C1B48)(arg0, (void *) -1, lbl_803FC734 + 0x38);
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
    M2C_UNK fn_8011670C(s32);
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

void fn_80117844(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_80194C34(void *);

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x4E20);
    fn_801A1880(0x28);
    fn_80194C34(arg0);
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
f32 q[4]; void *p; s32 zero;
if (arg1==0x2C) {
fn_801C0370(M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x46C));
zero=0;
p=M2C_FIELD(lbl_8056FFBC,void **,0xBB4);
M2C_FIELD(p,s32 *,0xEC)=zero;
M2C_FIELD(p,s32 *,0xA4)|=0x2000000;
M2C_FIELD(p,s32 *,0xB0)|=0x40;
q[0]=lbl_805728B0; q[1]=lbl_805728B4; q[2]=lbl_805728B8; q[3]=lbl_805728BC;
fn_803A11D0(q,q,M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),s32 *,0x46C)+0xBC);
M2C_FIELD(p,f32 *,0xBC)=q[0]; M2C_FIELD(p,f32 *,0xC0)=q[1]; M2C_FIELD(p,f32 *,0xC4)=q[2]; M2C_FIELD(p,f32 *,0xC8)=q[3];
M2C_FIELD(p,s32 *,0xA4)|=0x2000000;
M2C_FIELD(p,s32 *,0xB0)|=0x40;
M2C_FIELD(arg0,s32 *,0x88)=zero;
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
extern "C" void fn_8011A72C(void *arg0, void *arg1, s32 arg2) {
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_805728D4;
    s32 size;
    void *p;
    void *cfg;
    void *list;
    u32 idx;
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
                idx = M2C_FIELD(fn_801C116C(), u32 *, 0x13C);
                list = M2C_FIELD((void *) lbl_8056FFBC, void **, 0x54);
                if (list != NULL) {
                    if (M2C_FIELD(list, void **, 0x48) == NULL || idx >= M2C_FIELD(list, u32 *, 0x44)) {
                        item = NULL;
                    } else {
                        item = M2C_FIELD(list, void ***, 0x48)[idx];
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
 if ((flags & 0x20000000) && !(flags & 0x08000000)) {
{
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
 }
 }
done:
 return;
}

#pragma cplusplus reset
void fn_8011AB38(void *arg0) {
    M2C_UNK fn_80362950(s32);
    M2C_UNK fn_80362968(s32);
    M2C_UNK fn_8036298C(s32, s32);
    M2C_UNK fn_8036B730(s32);
    extern s32 lbl_805709A0;
    s32 temp_r4;
    BOOL ret;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    ret = FALSE;
    if (temp_r4 & 0x20000000) {
        if (temp_r4 & 0x08000000) {
            ret = FALSE;
        } else if (M2C_FIELD(arg0, s32 *, 0x98) == 1 && M2C_FIELD(arg0, s32 *, 0x110) != 0 && M2C_FIELD(arg0, s32 *, 0x11C) == 0) {
            fn_80362950(lbl_805709A0);
            fn_8036298C(lbl_805709A0, (s32) arg0 + 0x54);
            fn_8036B730(M2C_FIELD(arg0, s32 *, 0x110));
            fn_80362968(lbl_805709A0);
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
    M2C_FIELD(arg0, f32 *, 0xCC) = lbl_805728D0;
    M2C_FIELD(arg0, f32 *, 0xC8) = z;
    M2C_FIELD(arg0, f32 *, 0xC4) = y;
    M2C_FIELD(arg0, f32 *, 0xC0) = x;
}

#pragma global_optimizer off
#pragma use_frame_pointer off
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
if(M2C_FIELD(arg0,s32*,0x98)==0) goto mode0;
if(M2C_FIELD(arg0,s32*,0x98)==1) goto mode1;
goto done;
mode0:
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
M2C_FIELD(arg0,Vec4i_ED64*,0xB0)=angles;
fn_8039E338((u8*)arg0+0x54,(u8*)arg0+0x54,(u8*)arg0+0xA0);
fn_8039EA48((u8*)arg0+0x54,(u8*)arg0+0x54,M2C_FIELD(arg0,s32*,0xB0),M2C_FIELD(arg0,s32*,0xB4),M2C_FIELD(arg0,s32*,0xB8));
{ f32 x=M2C_FIELD(arg0,f32*,0xD0), y=M2C_FIELD(arg0,f32*,0xD4), z=M2C_FIELD(arg0,f32*,0xD8), w=M2C_FIELD(arg0,f32*,0xDC); M2C_FIELD(arg0,f32*,0xE0)=x; M2C_FIELD(arg0,f32*,0xE4)=y; M2C_FIELD(arg0,f32*,0xE8)=z; M2C_FIELD(arg0,f32*,0xEC)=w; }
fn_8039E528((u8*)arg0+0xD0,(u8*)arg0+0x54);
}
goto done;
mode1:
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
{ f32 x=M2C_FIELD(arg0,f32*,0xD0), y=M2C_FIELD(arg0,f32*,0xD4), z=M2C_FIELD(arg0,f32*,0xD8), w=M2C_FIELD(arg0,f32*,0xDC); M2C_FIELD(arg0,f32*,0xE0)=x; M2C_FIELD(arg0,f32*,0xE4)=y; M2C_FIELD(arg0,f32*,0xE8)=z; M2C_FIELD(arg0,f32*,0xEC)=w; }
fn_8036B194(M2C_FIELD(arg0,s32*,0x110),matrix,(u8*)arg0+0x54,M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x10C)+M2C_FIELD(arg0,s32*,0x118)*28,s32*,24));
fn_8039E528((u8*)arg0+0xD0,matrix);
}
done:;
}
#pragma opt_common_subs reset
#pragma use_frame_pointer reset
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

void fn_8011D138(void) {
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

M2C_UNK fn_8011D234(void *arg0, s32 arg1) {
    typedef struct { f32 v[44]; } Tbl803BD0B0;
    typedef struct { s32 v[11]; } Tbl803BD160;
    extern s32 lbl_8056FFBC;
    extern const u8 lbl_803BD0B0[];
    extern const u8 lbl_803BD160[];
    Tbl803BD160 b;
    Tbl803BD0B0 a;
    void **list;
    s32 count;
    s32 index;
    s32 n;
    void *actor;

    if (arg1 != 0x35) return;
    count = M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB0);
    index = 0;
    a = *(const Tbl803BD0B0 *)lbl_803BD0B0;
    b = *(const Tbl803BD160 *)lbl_803BD160;
    list = (void **)(lbl_8056FFBC + 0xBB4);
    for (n = count; n > 0; n--) {
        actor = list[0];
        if (M2C_FIELD(actor, s32 *, 0x94) != 5 && M2C_FIELD(actor, s32 *, 0x94) != 0xC355) {
            M2C_FIELD(actor, f32 *, 0xBC) = a.v[index * 4];
            M2C_FIELD(actor, f32 *, 0xC0) = a.v[index * 4 + 1];
            M2C_FIELD(actor, f32 *, 0xC4) = a.v[index * 4 + 2];
            M2C_FIELD(actor, f32 *, 0xC8) = a.v[index * 4 + 3];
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

void fn_8011D670(s32 arg0) {
    M2C_UNK fn_8011BAE4(s32);
    fn_8011BAE4(arg0 - 0x34);
}

void fn_8011D678(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011D578(void *, s32);
    fn_8011D578((void *)(arg0 - 0x34), arg1);
}

void fn_8011D680(s32 arg0, s32 arg1) {
    M2C_UNK fn_8011D234(void *, s32);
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

void fn_8011DD50(void *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_8018CC3C();
    void *obj;
    void *p;
    s32 i;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x271A);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2724);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x272E);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2738);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC350);
    p = arg0;
    for (i = 0; i < 5; i++) {
        obj = M2C_FIELD(p, void **, 0x88);
        if (obj != NULL) {
            M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void (**)(void *), 0x34)(obj);
            M2C_FIELD(p, void **, 0x88) = NULL;
        }
        p = (char *) p + 4;
    }
    fn_8018CC3C(arg0);
}

#pragma cplusplus on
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

    if (!(fn_801CC084(M2C_FIELD(M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4), s32 *, 0x94)) == 3)) {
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

void *fn_8011EEE8(void *arg0) {
    M2C_UNK fn_8018D934();
    extern const u8 lbl_803BD190[];
    extern u8 lbl_803FD698[];
    extern const f32 lbl_80572940;
    const u8 *tbl = lbl_803BD190;
    const u8 *first;

    fn_8018D934();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FD698;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FD698 + 0x38;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, f32 *, 0xB0) = lbl_80572940;
    if (Actor_IsKind(arg0, 1)) {
        first = tbl;
        M2C_FIELD(arg0, const void **, 0x68) = first;
        M2C_FIELD(arg0, s32 *, 0x6C) = 2;
        M2C_FIELD(arg0, const void **, 0x70) = tbl + 0x38;
        M2C_FIELD(arg0, s32 *, 0x74) = 0x18;
        M2C_FIELD(arg0, const void **, 0x78) = tbl + 0x2D8;
        M2C_FIELD(arg0, const void **, 0x7C) = tbl + 0x2F4;
    }
    return arg0;
}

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

void fn_8011F7BC(s32 arg0) {
    M2C_UNK fn_8011DEB4(s32);
    fn_8011DEB4(arg0 - 0x34);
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

extern u8 lbl_803FD970[];
void *fn_8011FCE4(void *arg0) {
    M2C_UNK fn_801978CC();
    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = lbl_803FD970;
    *(void **)((char *)arg0 + 0x34) = lbl_803FD970 + 0x38;
    return arg0;
}

#pragma push
#pragma auto_inline off
#pragma cplusplus on
extern "C" void fn_8011FD28(void *arg0, s32 arg1) {
    switch (arg1) {
    default:
        return;
    case 0x2A:
        M2C_FIELD(arg0, s32 *, 0x48) &= ~0x10;
        return;
    case 0x2B:
        M2C_FIELD(arg0, s32 *, 0x48) |= 0x10;
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(3, 1, -1);
        return;
    }
}
#pragma cplusplus reset
#pragma pop

void fn_8011FD78(void) {

}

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
    void fn_8011FD28(void *, s32);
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

void *fn_8012233C(void *arg0) {
    M2C_UNK fn_8018D934();
    extern u8 lbl_803FDAB0[];
    extern const u8 lbl_803BD4E0[];
    const u8 *const tbl = lbl_803BD4E0;
    void *self = arg0;

    fn_8018D934(self);
    M2C_FIELD(self, void **, 0x10) = lbl_803FDAB0;
    M2C_FIELD(self, void **, 0x34) = lbl_803FDAB0 + 0x38;
    M2C_FIELD(self, const void **, 0x68) = &tbl[0];
    M2C_FIELD(self, s32 *, 0x6C) = 4;
    M2C_FIELD(self, const void **, 0x70) = &tbl[0x70];
    M2C_FIELD(self, s32 *, 0x74) = 0x2D;
    M2C_FIELD(self, const void **, 0x78) = &tbl[0x55C];
    M2C_FIELD(self, const void **, 0x7C) = &tbl[0x578];
    M2C_FIELD(self, s32 *, 0xA4) = -1;
    return self;
}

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

void fn_80122820(s32 arg0) {
    M2C_UNK fn_801200A4(s32);
    fn_801200A4(arg0 - 0x34);
}

void fn_80122828(s32 arg0) {
    M2C_UNK fn_801226C0();
    fn_801226C0(arg0 - 0x34);
}

void fn_80122830(s32 arg0) {
    M2C_UNK fn_80120BCC(s32);
    fn_80120BCC(arg0 - 0x34);
}

void fn_80122838(s32 arg0) {
    M2C_UNK fn_80122730();
    fn_80122730(arg0 - 0x34);
}

void fn_80122840(s32 arg0) {
    M2C_UNK fn_80121F40(s32);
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
#pragma cplusplus reset

void fn_80123058(void) {
    M2C_UNK fn_8018CEA4();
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
    extern u8 lbl_803FDDF0[96];

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FDDF0;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FDDF0 + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x14);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_801231B4(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1A);
    fn_8018CD3C(arg0);
}
#pragma cplusplus reset

void fn_801231FC(void *arg0) {
    M2C_UNK fn_80124678(void *);
    M2C_UNK fn_8018CEA4(void *);
    extern void *lbl_8056FF68;
    void *obj;
    void *p;
    s32 i;
    s32 n;

    p = arg0;
    for (i = 0; i < 5; i++) {
        obj = M2C_FIELD(p, void **, 0x88);
        if (obj != NULL && (M2C_FIELD(obj, u32 *, 4) & 0x08000000)) {
            if (obj != NULL) {
                M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void (**)(void *), 0x34)(obj);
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

void fn_80124424(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_80572A04;
    extern const f32 lbl_80572A2C;
    extern const f32 lbl_80572A28;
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
        arg1->x = lbl_80572A04;
        arg1->y = lbl_80572A04;
        arg1->z = lbl_80572A28;
        arg1->w = lbl_80572A2C;
    }
}

void fn_80124588(s32 arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572A30;
    extern const f32 lbl_80572A34;
    f32 temp_f31 = lbl_80572A34;
    f32 temp_f30 = lbl_80572A30;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r3_2;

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
extern f32 lbl_80572A38, lbl_80572A3C, lbl_80572A40, lbl_80572A44;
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
a[2] = lbl_80572A38;
fn_8039E338(mat,mat,a);
break;
case 2007: case 2008:
M2C_FIELD(b, s32 *, 8) = 0;
M2C_FIELD(b, s32 *, 0) = 0;
M2C_FIELD(b, s32 *, 4) = 0;
M2C_FIELD(b, s32 *, 12) = 0;
b[2] = lbl_80572A3C;
fn_8039E338(mat,mat,b);
break;
case 2003: case 2009:
M2C_FIELD(c, s32 *, 8) = 0;
M2C_FIELD(c, s32 *, 0) = 0;
M2C_FIELD(c, s32 *, 4) = 0;
M2C_FIELD(c, s32 *, 12) = 0;
c[2] = lbl_80572A40;
fn_8039E338(mat,mat,c);
break;
default:
M2C_FIELD(d, s32 *, 4) = 0;
M2C_FIELD(d, s32 *, 0) = 0;
M2C_FIELD(d, s32 *, 8) = 0;
M2C_FIELD(d, s32 *, 12) = 0;
d[1] = lbl_80572A44;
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
    extern u8 lbl_803FDD68[];
    extern const s32 lbl_803BDAA0[];
    const s32 *tbl = lbl_803BDAA0;
    BOOL one;

    fn_8018D934(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FDD68;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FDD68 + 0x38;
    one = fn_801C113C(M2C_FIELD(arg0, void **, 0x4C)) == 1;
    if (one) {
        M2C_FIELD(arg0, const s32 **, 0x68) = &tbl[0];
        M2C_FIELD(arg0, s32 *, 0x6C) = 5;
        M2C_FIELD(arg0, const s32 **, 0x70) = &tbl[0x24];
        M2C_FIELD(arg0, s32 *, 0x74) = 0x34;
        M2C_FIELD(arg0, const s32 **, 0x78) = &tbl[0x190];
        M2C_FIELD(arg0, const s32 **, 0x7C) = &tbl[0x197];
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

void fn_80124F60(s32 arg0) {
    M2C_UNK fn_80124D88();
    fn_80124D88(arg0 - 0x34);
}

void fn_80124F68(s32 arg0) {
    M2C_UNK fn_80124DF8();
    fn_80124DF8(arg0 - 0x34);
}

void fn_80124F70(s32 arg0, s32 arg1) {
    void fn_8012305C(void *, s32);
    fn_8012305C((char *) arg0 - 0x34, arg1);
}

void fn_80124F78(s32 arg0) {
    M2C_UNK fn_80124E68();
    fn_80124E68(arg0 - 0x34);
}

void fn_80124F80(s32 arg0) {
    M2C_UNK fn_801232D4(s32);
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

void *fn_80125000(void *arg0) {
    M2C_UNK fn_801A3E10();
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    M2C_UNK fn_801B2C3C(s32, s32, s32);
    extern u8 lbl_803FE2D0[];
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_801A3E10();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FE2D0;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FE2D0 + 0x38;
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
    if (result != 0) {
        fn_801B2C3C((s32) arg0, 0x36, 0x4C);
    }
    return arg0;
}

s32 fn_801250D4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80125538(); void *fn_8012585C(); void *fn_80125A84(); void *fn_80125EF8();
    void *fn_801280C8(); void *fn_80128778();
    s32 fn_801C113C();
    void *p;
    s32 flag;

    switch (arg1) {
    case 2:
        M2C_FIELD(arg0, u32 *, 0xAC) &= ~0x400;
        break;
    case 7:
        p = fn_8001787C(0x74);
        if (p != NULL) p = fn_80125538(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 8:
        p = fn_8001787C(0xA4);
        if (p != NULL) p = fn_8012585C(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0x88);
            if (p != NULL) p = fn_80125A84(p, arg0, arg1, arg2, arg3);
        } else {
            p = fn_8001787C(0xA0);
            if (p != NULL) p = fn_80125EF8(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 15:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0xB0);
            if (p != NULL) p = fn_801280C8(p, arg0, arg1, arg2, arg3);
        } else {
            p = fn_8001787C(0xAC);
            if (p != NULL) p = fn_80128778(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

void fn_80125270(void *arg0) {
    M2C_UNK fn_803ABC68();
    extern const f32 lbl_80572A68;
    extern const f32 lbl_80572A6C;
    extern const f32 lbl_80572A70;
    f32 v;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(arg0, u32 *, 0x4) & 0x40000000) == 0 && M2C_FIELD(arg0, s32 *, 0x3F8) != 7) {
        if (M2C_FIELD(arg0, u32 *, 0xAC) & 0x400) {
            M2C_FIELD(arg0, f32 *, 0x1A4) = lbl_80572A68;
        } else if (M2C_FIELD(arg0, f32 *, 0x1A4) < lbl_80572A6C) {
            v = M2C_FIELD(arg0, f32 *, 0x1A4) + lbl_80572A70;
            if (v > lbl_80572A6C) {
                v = lbl_80572A6C;
            }
            M2C_FIELD(arg0, f32 *, 0x1A4) = v;
        }
    }
}

void fn_801252F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_801BE074(s32, s32, s32, s32);
    s32 fn_801C113C();
    s32 flag;

    flag = fn_801C113C() == 0;
    if (flag && arg1 == 3) {
        fn_801BE074(arg0, 0x19, arg2, arg3);
    }
    fn_801BE074(arg0, arg1, arg2, arg3);
}

void fn_80125380(void *arg0, s32 arg1) {
    M2C_UNK fn_801BE0F0(void *, s32);
    s32 flag;

    flag = fn_801C113C(arg0) == 0;
    if (flag && arg1 == 3) {
        fn_801BE0F0(arg0, 0x19);
    }
    fn_801BE0F0(arg0, arg1);
}

s32 fn_801253E4(void *arg0) {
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

    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    fn_80174E00(&info, 0);
    fn_80175364(sp8, 6);
    fn_801C8D28(arg0);
    fn_8037EDD0(&tmp, (u8 *) arg0 + 0x244, 0x24);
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
    { s32 limit = M2C_FIELD(work, s16 *, 0x5E); s32 value = M2C_FIELD(arg0, s32 *, 0x90); M2C_FIELD(work, s16 *, 0x5C) = value; value = (s16)value; if (limit < 0) M2C_FIELD(work, s16 *, 0x5E) = value; }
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

void *fn_80125538(void *arg0, void *arg1) {
    M2C_UNK fn_801978CC();
    extern u8 lbl_803FE278[];

    fn_801978CC();
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FE278;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FE278 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = M2C_FIELD(arg1, s32 *, 0xF0);
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    return arg0;
}

void fn_801255A0(void *arg0) {
    M2C_UNK fn_80197A08();
    void *temp_r3;

    fn_80197A08();
    temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_r3, s32 *, 0xAC) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xAC) & 0xFFFFFBFF);
}

#pragma global_optimizer off
#pragma dont_inline off
void fn_801255DC(void *arg0) {
 s32 fn_801253E4(void*); s32 fn_801887C4(void*);
 M2C_UNK fn_80197B48(); M2C_UNK fn_801B41DC(s32,s32); M2C_UNK fn_801B4214(s32,s32);
 f32 fn_8039DFA8(s32);
 extern const f32 lbl_80572A70,lbl_80572A74,lbl_80572A78,lbl_80572A7C,lbl_80572A80;
 f32 angle, current, height; void *actor;
 fn_80197B48();
 if(M2C_FIELD(arg0,s32 *,0x60)) {
 angle=(f32)M2C_FIELD(arg0,s32 *,0x64);
 height=lbl_80572A78*fn_8039DFA8((s32)(lbl_80572A7C*angle))+lbl_80572A74;
 M2C_FIELD(arg0,s32 *,0x64)=M2C_FIELD(arg0,s32 *,0x64)+20;
 } else {
 angle=(f32)M2C_FIELD(arg0,s32 *,0x64);
 height=lbl_80572A78*fn_8039DFA8((s32)(lbl_80572A7C*angle))+lbl_80572A80;
 M2C_FIELD(arg0,s32 *,0x64)=M2C_FIELD(arg0,s32 *,0x64)+10;
 }
 actor=M2C_FIELD(arg0,void **,0x4C);
 current=M2C_FIELD(actor,f32 *,0x1A4);
 if(current-height>lbl_80572A70) M2C_FIELD(actor,f32 *,0x1A4)=current-lbl_80572A70;
 else M2C_FIELD(actor,f32 *,0x1A4)=height;
 if(M2C_FIELD(arg0,s32 *,0x64)>=360) M2C_FIELD(arg0,s32 *,0x64)=0;
 actor=M2C_FIELD(arg0,void **,0x4C);
 if(M2C_FIELD(actor,u32 *,0xAC)&4) {M2C_FIELD(actor,u32 *,0xAC)&=~0x400;return;}
 M2C_FIELD(actor,u32 *,0x358)&=~2;
 if(fn_801253E4(M2C_FIELD(arg0,void **,0x4C))) {
 actor=M2C_FIELD(arg0,void **,0x4C); M2C_FIELD(actor,u32 *,0xAC)|=0x400;
 if(fn_801887C4(actor)==0 || M2C_FIELD(arg0,s32 *,0x70)) {
 fn_801B41DC((s32)M2C_FIELD(arg0,void **,0x4C),10);
 fn_801B4214((s32)M2C_FIELD(arg0,void **,0x4C),0x283C);
 ActorVt_v45(M2C_FIELD(arg0,void **,0x4C),3);
 actor=M2C_FIELD(arg0,void **,0x4C);
 M2C_FIELD(arg0,s32 *,0x6C)=1;
 M2C_FIELD(actor,s32 *,0xF0)=M2C_FIELD(arg0,s32 *,0x68);
 M2C_FIELD(actor,u32 *,0xA4)|=0x2000000;
 M2C_FIELD(actor,u32 *,0xB0)|=0x40;
 } else {
 actor=M2C_FIELD(arg0,void **,0x4C);
 M2C_FIELD(arg0,s32 *,0x68)=M2C_FIELD(actor,s32 *,0xF0);
 fn_801B4214((s32)actor,10);
 fn_801B41DC((s32)M2C_FIELD(arg0,void **,0x4C),0x283C);
 if(M2C_FIELD(arg0,s32 *,0x6C)) {
 ActorVt_v44(M2C_FIELD(arg0,void **,0x4C),3,0);
 M2C_FIELD(arg0,s32 *,0x6C)=0;
 }
 }
 } else {actor=M2C_FIELD(arg0,void **,0x4C);M2C_FIELD(actor,u32 *,0xAC)&=~0x400;}
 actor=M2C_FIELD(arg0,void **,0x4C); M2C_FIELD(actor,u32 *,0x358)|=2;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80125830(void *arg0, s32 arg1) {
#pragma global_optimizer reset
    switch (arg1) {
    case 0x60:
        M2C_FIELD(arg0, s32 *, 0x70) = 1;
        break;
    case 0x61:
        M2C_FIELD(arg0, s32 *, 0x70) = 0;
        break;
    }
}
#pragma pop

void *fn_8012585C(void *arg0) {
    M2C_UNK fn_80195D74();
    extern u8 lbl_803FE220[];

    fn_80195D74();
    *(void **)((char *)arg0 + 0x10) = lbl_803FE220;
    *(void **)((char *)arg0 + 0x34) = lbl_803FE220 + 0x38;
    *(s32 *)((char *)arg0 + 0xA0) = 0;
    return arg0;
}

void *fn_801258A8(void *arg0, s32 arg1) {
#pragma global_optimizer reset
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8037E394((char *) arg0 + 0x60, -1);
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

void fn_80125924(void *arg0) {
#pragma global_optimizer reset
    M2C_UNK fn_801962B4(void *);
    f32 fn_8039DFA8(s32);
    extern const f32 lbl_80572A70;
    extern const f32 lbl_80572A74;
    extern const f32 lbl_80572A78;
    extern const f32 lbl_80572A7C;
    f32 temp_f2;
    f32 temp_f3;
    void *temp_r3;

    temp_f3 = (lbl_80572A78 * fn_8039DFA8((s32) (lbl_80572A7C * (f32) M2C_FIELD(arg0, s32 *, 0xA0)))) + lbl_80572A74;
    M2C_FIELD(arg0, s32 *, 0xA0) += 0x14;
    temp_r3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_f2 = M2C_FIELD(temp_r3, f32 *, 0x1A4);
    if (temp_f2 - temp_f3 > lbl_80572A70) {
        M2C_FIELD(temp_r3, f32 *, 0x1A4) = temp_f2 - lbl_80572A70;
    } else {
        M2C_FIELD(temp_r3, f32 *, 0x1A4) = temp_f3;
    }
    if (M2C_FIELD(arg0, s32 *, 0xA0) >= 0x168) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    }
    fn_801962B4(arg0);
}

void fn_801259E0(void *arg0) {
    s32 fn_801253E4(void *);
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572A90;
    void *dst;
    s32 src;

    if (fn_801253E4(M2C_FIELD(arg0, void **, 0x4C)) != 0) {
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x4C), 7, 0, 0, 1, lbl_80572A90);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0xAC) |= 0x400;
    }
    src = lbl_8056FFBC;
    dst = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(dst, f32 *, 0xBC) = M2C_FIELD(src, f32 *, 0x74);
    M2C_FIELD(dst, f32 *, 0xC0) = M2C_FIELD(src, f32 *, 0x78);
    M2C_FIELD(dst, f32 *, 0xC4) = M2C_FIELD(src, f32 *, 0x7C);
    M2C_FIELD(dst, f32 *, 0xC8) = M2C_FIELD(src, f32 *, 0x80);
    M2C_FIELD(dst, s32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(dst, s32 *, 0xB0) |= 0x40;
}

void *fn_80125A84(void *arg0) {
    M2C_UNK fn_8018C9F0();
    extern u8 lbl_803FE1C0[];
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FE1C0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FE1C0 + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}

void fn_80125AD4(void) {
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
}

void *fn_80125EF8(void *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern u8 lbl_803FE160[];

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FE160;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FE160 + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x14);
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80125F4C(void *arg0) {
    ActorVt *p;
    s32 i;

    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2710);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x271A);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2724);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x272E);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0x2738);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC350);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC35A);
    fn_801B3A84(M2C_FIELD(arg0, s32 *, 0x4C), 0xC364);
    for (i = 0; i < 5; i++) {
        p = ((ActorVt **) arg0)[i + 0x88 / 4];
        if (p != NULL) {
            p->v11();
            ((ActorVt **) arg0)[i + 0x88 / 4] = 0;
        }
    }
    fn_8018CC3C(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80126034(void *arg0) {
    M2C_UNK fn_80127F70(void *);
    M2C_UNK fn_8018CEA4(void *);
    extern void *lbl_8056FF68;
    ActorVt *obj;
    void *p;
    s32 i;
    s32 n;

    fn_8018CEA4(arg0);
    p = arg0;
    for (i = 0; i < 5; i++) {
        obj = M2C_FIELD(p, ActorVt **, 0x88);
        if (obj != NULL && (M2C_FIELD(obj, u32 *, 4) & 0x08000000)) {
            if (obj != NULL) {
                obj->v11();
                M2C_FIELD(p, ActorVt **, 0x88) = 0;
            }
        }
        p = (char *) p + 4;
    }
    if ((M2C_FIELD(lbl_8056FF68, s32 *, 0) == 1) && (M2C_FIELD(lbl_8056FF68, s32 *, 0xC) == 1) && (M2C_FIELD(arg0, u32 *, 0x60) == 4)) {
        n = M2C_FIELD(arg0, s32 *, 0x9C) + 1;
        M2C_FIELD(arg0, s32 *, 0x9C) = n;
        if (n == 0x36) {
            fn_80127F70(arg0);
        }
    }
}
#pragma cplusplus reset
void fn_80127D18(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_80572A90;
    extern const f32 lbl_80572A6C;
    extern const f32 lbl_80572AD0;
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
        arg1->x = lbl_80572A90;
        arg1->y = lbl_80572A90;
        arg1->z = lbl_80572AD0;
        arg1->w = lbl_80572A6C;
    }
}

void fn_80127E7C(s32 arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572AD8;
    extern const f32 lbl_80572ADC;
    f32 temp_f31 = lbl_80572ADC;
    f32 temp_f30 = lbl_80572AD8;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r3_2;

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

void fn_80127F6C(void) {

}

M2C_UNK fn_80127F70(void *arg0) {
s32 fn_801B4334(s32, s32);
M2C_UNK fn_8039E28C();
M2C_UNK fn_8039E338();
M2C_UNK fn_8039E270();
extern s32 lbl_8056FFBC;
extern f32 lbl_80572AE0, lbl_80572AE4, lbl_80572AE8, lbl_80572AEC;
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
a[2] = lbl_80572AE0;
fn_8039E338(mat,mat,a);
break;
case 2007: case 2008:
M2C_FIELD(b, s32 *, 8) = 0;
M2C_FIELD(b, s32 *, 0) = 0;
M2C_FIELD(b, s32 *, 4) = 0;
M2C_FIELD(b, s32 *, 12) = 0;
b[2] = lbl_80572AE4;
fn_8039E338(mat,mat,b);
break;
case 2003: case 2009:
M2C_FIELD(c, s32 *, 8) = 0;
M2C_FIELD(c, s32 *, 0) = 0;
M2C_FIELD(c, s32 *, 4) = 0;
M2C_FIELD(c, s32 *, 12) = 0;
c[2] = lbl_80572AE8;
fn_8039E338(mat,mat,c);
break;
default:
M2C_FIELD(d, s32 *, 4) = 0;
M2C_FIELD(d, s32 *, 0) = 0;
M2C_FIELD(d, s32 *, 8) = 0;
M2C_FIELD(d, s32 *, 12) = 0;
d[1] = lbl_80572AEC;
fn_8039E338(mat,mat,d);
break;
}
fn_8039E270((u8 *)obj+0x114,mat);
M2C_FIELD(obj,s32 *,0xE8) |= 2;
}
}

void *fn_801280C8(void *arg0) {
    M2C_UNK fn_8018D934();
    extern s32 lbl_8056FFBC;
    extern u8 lbl_803FE0D8[];
    extern const f32 lbl_80572A90;

    fn_8018D934(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FE0D8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FE0D8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x48) |= 0x20;
    M2C_FIELD(arg0, f32 *, 0xAC) = lbl_80572A90;
    M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0xBB0);
    M2C_FIELD(arg0, s32 *, 0xA4) = lbl_8056FFBC + 0xBB4;
    return arg0;
}

void fn_80128138(void *arg0) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_80572A90;
    void *obj;
    u32 i;

    fn_8018DBE0(arg0);
    obj = (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x88) : NULL;
    for (i = 0; i < (u32) M2C_FIELD(arg0, s32 *, 0xA8); i++) {
        if (obj != NULL) {
            fn_801AF724(obj, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], s32 *, 0x90), 0, 1, lbl_80572A90, fn_801AFD10(obj, M2C_FIELD(arg0, void **, 0x4C), M2C_FIELD(arg0, void ***, 0xA4)[i], 1, 0, 1), lbl_80572A90);
        }
        fn_801B28A4((s32) M2C_FIELD(arg0, void ***, 0xA4)[i]);
        if (M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], s32 *, 0x94) == 0x75) {
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], s32 *, 0xB0) &= ~4;
        }
    }
    fn_801AF97C(obj, 0);
}

void fn_80128244(void *arg0) {
    extern const f32 lbl_80572A90;
    extern const f32 lbl_80572A6C;
    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_803ABC68();
    u32 i;
    void *e;
    f32 add;
    s32 type;

    fn_803ABC68();
    if (M2C_FIELD(arg0, f32 *, 0xAC) > lbl_80572A90) {
        for (i = 0; i < M2C_FIELD(arg0, u32 *, 0xA8); i++) {
            e = M2C_FIELD(arg0, void ***, 0xA4)[i];
            if (M2C_FIELD(e, s32 *, 0x94) == 0x1770 && (M2C_FIELD(e, u32 *, 0xAC) & 2) == 1) {
                continue;
            }
            if (IsTypeCategory(M2C_FIELD(e, s32 *, 0x94), 0)) {
                continue;
            }
            if (IsTypeCategory(M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], s32 *, 0x94), 7)) {
                continue;
            }
            if (IsTypeCategory(M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], s32 *, 0x94), 3)) {
                continue;
            }
            if (IsTypeCategory(M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], s32 *, 0x94), 5)) {
                continue;
            }
            if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                add = lbl_80572A90;
            } else {
                add = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
            }
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], f32 *, 0x1C8) += add;
            if (M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], f32 *, 0x1C8) >= M2C_FIELD(arg0, f32 *, 0xAC) - lbl_80572A6C) {
                M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], f32 *, 0x1C8) = M2C_FIELD(arg0, f32 *, 0xAC) - lbl_80572A6C;
                e = M2C_FIELD(arg0, void ***, 0xA4)[i];
                type = M2C_FIELD(e, s32 *, 0x94);
                if (type == 0x74 || type == 0x75) {
                    M2C_FIELD(e, u32 *, 0xB0) |= 4;
                }
            }
            e = M2C_FIELD(arg0, void ***, 0xA4)[i];
            if (M2C_FIELD(e, f32 *, 0x1C8) < lbl_80572A90) {
                fn_8036AF3C(M2C_FIELD(e, s32 *, 0x1A8), lbl_80572A90);
            } else {
                fn_8036AF3C(M2C_FIELD(e, s32 *, 0x1A8), M2C_FIELD(e, f32 *, 0x1C8));
            }
        }
    }
}

void fn_8012841C(void *arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    f32 fn_8035FA74(s32);
    f32 fn_8039E128(f32);
    M2C_UNK fn_801B27DC(void *, s32);
    extern const f32 lbl_80572AB0;
    extern const f32 lbl_80572AF0;
    s32 obj;
    void *sub;
    void *p;
    u32 i;
    f32 base;
    s32 flag;
    s32 id;

    if (arg1 == 0x35) {
        sub = *(void **)(*(u8 **)((u8 *)arg0 + 0x4C) + 0x224);
        p = *(void **)((u8 *)sub + 0x28);
        if (p == NULL || *(u32 *)((u8 *)sub + 0x24) <= 0xE) {
            obj = 0;
        } else {
            obj = *(s32 *)((u8 *)p + 0x38);
        }
        if (obj != 0) {
            *(f32 *)((u8 *)arg0 + 0xAC) = fn_8035FA74(obj);
            base = lbl_80572AF0;
            i = 0;
            while (i < *(u32 *)((u8 *)arg0 + 0xA8)) {
#define E(i) (*(u8 ***)((u8 *)arg0 + 0xA4))[i]
                if (*(s32 *)(E(i) + 0x94) == 0x1770 && !(*(u32 *)(E(i) + 0xAC) & 2)) {
                    goto apply;
                }
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 0;
                if (flag) goto next;
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 7;
                if (flag) goto next;
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 3;
                if (flag) goto next;
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 5;
                if (flag) goto next;
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 4;
                if (flag) {
                    id = *(s32 *)(E(i) + 0x94);
                    if (id != 0x2712 && id != 0x2713) goto next;
                }
            apply:
                fn_801B27DC(E(i), obj);
                *(f32 *)(E(i) + 0x1C8) = base + fn_8039E128(lbl_80572AB0);
            next:
                i++;
#undef E
            }
        }
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
extern "C" f32 fn_8039E128(f32);
extern "C" void fn_801285CC(void *arg0) {
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_80572A6C, lbl_80572A90, lbl_80572AAC, lbl_80572AB0, lbl_80572AF4, lbl_80572AF8, lbl_80572AFC;
    void *owner;
    u32 i;
    s32 b, a;
    f32 lim, step, sub, add, mul, x;

    if ((void *) lbl_8056FF88 != NULL) {
        owner = M2C_FIELD((void *) lbl_8056FF88, void **, 0x88);
    } else {
        owner = NULL;
    }
    mul = lbl_80572AAC;
    add = lbl_80572AB0;
    sub = lbl_80572AF8;
    step = lbl_80572A6C;
    lim = lbl_80572AFC;
    for (i = 0; i < (u32) M2C_FIELD(arg0, s32 *, 0xA8); i++) {
        if ((M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], s32 *, 0x94) != 0x1770 ||
             (M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], s32 *, 0xAC) & 2)) &&
            (SelectionIsInactive(M2C_FIELD(arg0, void ***, 0xA4)[i]) ||
             SelectionCodeIs(M2C_FIELD(arg0, void ***, 0xA4)[i], 7) ||
             SelectionCodeIs(M2C_FIELD(arg0, void ***, 0xA4)[i], 3))) {
            for (x = lbl_80572A6C; x <= lim; x += step) {
                b = M2C_FIELD(M2C_FIELD(arg0, void ***, 0xA4)[i], s32 *, 0x90);
                a = M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90);
                fn_801AF724(owner, a, b, 0, 1,
                    (mul * x + add) + fn_8039E128(lbl_80572AF4) - sub, lbl_80572A90, lbl_80572A90);
            }
        }
    }
}
#pragma cplusplus reset

void *fn_80128778(void *arg0) {
    M2C_UNK fn_8018D934(void *);
    extern const s32 lbl_803BE200[];
    extern u8 lbl_803FE050[];
    s32 tbl = (s32) lbl_803BE200;
    s32 first = tbl;

    fn_8018D934(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FE050;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FE050 + 0x38;
    M2C_FIELD(arg0, s32 *, 0x68) = first;
    M2C_FIELD(arg0, s32 *, 0x6C) = 5;
    M2C_FIELD(arg0, s32 *, 0x70) = tbl + 0x8C;
    M2C_FIELD(arg0, s32 *, 0x74) = 0x39;
    M2C_FIELD(arg0, s32 *, 0x78) = tbl + 0x6C8;
    M2C_FIELD(arg0, s32 *, 0x7C) = tbl + 0x6E4;
    M2C_FIELD(arg0, s32 *, 0xA4) = -1;
    M2C_FIELD(arg0, s32 *, 0xA8) = -1;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80128808(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x19);
    if (M2C_FIELD(arg0, void **, 0x4C) != NULL) {
        fn_801C19FC(M2C_FIELD(arg0, s32 *, 0x4C));
    }
    fn_8018DBE0(arg0);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80128860(void *arg0) {
    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0xA4) >= 0 && --M2C_FIELD(arg0, s32 *, 0xA4) < 0 &&
        M2C_FIELD(arg0, ActorVt **, 0x4C) != NULL) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x19, 1, -1);
    }
    if (M2C_FIELD(arg0, s32 *, 0xA8) >= 0 && --M2C_FIELD(arg0, s32 *, 0xA8) < 0 &&
        M2C_FIELD(arg0, void **, 0x4C) != NULL) {
        Actor_Call19C8(M2C_FIELD(arg0, void **, 0x4C), 0x14);
    }
}
#pragma cplusplus reset

void fn_801288F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA4) = 0x39;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0x5A;
}

#pragma dont_inline on
M2C_UNK fn_8012890C(void *arg0, s32 arg1) {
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
M2C_UNK fn_80128984(void *arg0, s32 arg1) {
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

M2C_UNK fn_801289F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8037E394((char *) arg0 + 0x60, -1);
            if (arg0 != NULL) {
                fn_8019A2F0((char *) arg0 + 0x34, 0);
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
M2C_UNK fn_80128A74(void *arg0, s32 arg1) {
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
M2C_UNK fn_80128AE4(void *arg0, s32 arg1) {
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
M2C_UNK fn_80128B54(void *arg0, s32 arg1) {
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
M2C_UNK fn_80128BC4(void *arg0, s32 arg1) {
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

void fn_80128C34(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012890C(void *, s32);
    fn_8012890C((void *)(arg0 - 0x34), arg1);
}

void fn_80128C3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80128984(void *, s32);
    fn_80128984((void *)(arg0 - 0x34), arg1);
}

void fn_80128C44(s32 arg0) {
    M2C_UNK fn_80125830();
    fn_80125830(arg0 - 0x34);
}

void fn_80128C4C(s32 arg0) {
    M2C_UNK fn_801289F4();
    fn_801289F4(arg0 - 0x34);
}

void fn_80128C54(s32 arg0, s32 arg1) {
    M2C_UNK fn_80128A74(void *, s32);
    fn_80128A74((void *)(arg0 - 0x34), arg1);
}

void fn_80128C5C(s32 arg0) {
    M2C_UNK fn_80125AD8(s32);
    fn_80125AD8(arg0 - 0x34);
}

void fn_80128C64(s32 arg0, s32 arg1) {
    M2C_UNK fn_80128AE4(void *, s32);
    fn_80128AE4((void *)(arg0 - 0x34), arg1);
}

void fn_80128C6C(s32 arg0) {
    M2C_UNK fn_80126108(s32);
    fn_80126108(arg0 - 0x34);
}

void fn_80128C74(s32 arg0) {
    M2C_UNK fn_80128B54();
    fn_80128B54(arg0 - 0x34);
}

void fn_80128C7C(s32 arg0) {
    void fn_8012841C();
    fn_8012841C(arg0 - 0x34);
}

void fn_80128C84(s32 arg0) {
    M2C_UNK fn_80128BC4();
    fn_80128BC4(arg0 - 0x34);
}

void fn_80128C8C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80128CFC();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        fn_80128CFC(temp_r3, arg0, arg1, arg2, arg3);
    }
}

extern u8 lbl_803FE500[];
void *fn_80128CFC(void *arg0) {
    M2C_UNK fn_801A3E10();
    fn_801A3E10();
    *(void **)((char *)arg0 + 0x10) = lbl_803FE500;
    *(void **)((char *)arg0 + 0x34) = lbl_803FE500 + 0x38;
    return arg0;
}

void fn_80128D40(void) {
    M2C_UNK fn_801A47CC();
    fn_801A47CC();
}

s32 fn_80128D44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80129214();
    void *fn_80129314();
    void *fn_8012AB4C();
    void *p;
    s32 flag;

    switch (arg1) {
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0x88);
            if (p != NULL) {
                p = fn_80129214(p, arg0, arg1, arg2, arg3);
            }
        } else {
            p = fn_8001787C(0xA0);
            if (p != NULL) {
                p = fn_80129314(p, arg0, arg1, arg2, arg3);
            }
        }
        return (s32) p;
    case 15:
        p = fn_8001787C(0xA8);
        if (p != NULL) {
            p = fn_8012AB4C(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

void fn_80128E30(void) {
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
}

void fn_80128E34(void) {
    M2C_UNK fn_801A5778();
    fn_801A5778();
}

void fn_80128E38(void) {
    M2C_UNK fn_803ABC78();
    fn_803ABC78();
}

extern u8 lbl_803FE4A0[];
void *fn_80129214(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = lbl_803FE4A0;
    *(void **)((char *)arg0 + 0x34) = lbl_803FE4A0 + 0x38;
    return arg0;
}

void fn_80129258(void) {
    M2C_UNK fn_8018CC3C();
    fn_8018CC3C();
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8012925C(void *arg0, s32 arg1) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_80572B00;
    extern const f32 lbl_80572B04;
    extern const f32 lbl_80572B08;
    void *temp_r31;

    if (arg1 == 0x30) {
        temp_r31 = M2C_FIELD((void *) lbl_8056FFBC, void **, 0xBB4);
        fn_801AF724(GetField88(),
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(temp_r31, s32 *, 0x90), 0, 1,
                    lbl_80572B00, lbl_80572B04, lbl_80572B04);
        fn_801AF724(GetField88(),
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x90), M2C_FIELD(temp_r31, s32 *, 0x90), 0, 1,
                    lbl_80572B08, lbl_80572B04, lbl_80572B04);
    }
}
#pragma pop

void *fn_80129314(void *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);
    extern u8 lbl_803FE440[96];

    fn_8018C9F0(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_803FE440;
    M2C_FIELD(arg0, u8 **, 0x34) = lbl_803FE440 + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x14);
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80129440(void *arg0) {
    M2C_FIELD(arg0, ActorVt **, 0x4C)->v45(0x1B);
    fn_8018CD3C(arg0);
}
#pragma cplusplus reset

void fn_8012A770(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;
    extern const f32 lbl_80572B04;
    extern const f32 lbl_80572B30;
    extern const f32 lbl_80572B2C;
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
        arg1->x = lbl_80572B04;
        arg1->y = lbl_80572B04;
        arg1->z = lbl_80572B2C;
        arg1->w = lbl_80572B30;
    }
}

void fn_8012A8D4(s32 arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572B34;
    extern const f32 lbl_80572B38;
    f32 temp_f31 = lbl_80572B38;
    f32 temp_f30 = lbl_80572B34;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r3_2;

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

#pragma cplusplus on
extern "C" void fn_8012A9C4(void *arg0) {
    if (M2C_FIELD(arg0, u32 *, 0x60) == 4) {
        M2C_FIELD(arg0, ActorVt **, 0x4C)->v44(0x1B, 1, -1);
    }
}
#pragma cplusplus reset

M2C_UNK fn_8012A9F4(void *arg0) {
s32 fn_801B4334(s32, s32);
M2C_UNK fn_8039E28C();
M2C_UNK fn_8039E338();
M2C_UNK fn_8039E270();
extern s32 lbl_8056FFBC;
extern f32 lbl_80572B3C, lbl_80572B40, lbl_80572B44, lbl_80572B48;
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
a[2] = lbl_80572B3C;
fn_8039E338(mat,mat,a);
break;
case 2007: case 2008:
M2C_FIELD(b, s32 *, 8) = 0;
M2C_FIELD(b, s32 *, 0) = 0;
M2C_FIELD(b, s32 *, 4) = 0;
M2C_FIELD(b, s32 *, 12) = 0;
b[2] = lbl_80572B40;
fn_8039E338(mat,mat,b);
break;
case 2003: case 2009:
M2C_FIELD(c, s32 *, 8) = 0;
M2C_FIELD(c, s32 *, 0) = 0;
M2C_FIELD(c, s32 *, 4) = 0;
M2C_FIELD(c, s32 *, 12) = 0;
c[2] = lbl_80572B44;
fn_8039E338(mat,mat,c);
break;
default:
M2C_FIELD(d, s32 *, 4) = 0;
M2C_FIELD(d, s32 *, 0) = 0;
M2C_FIELD(d, s32 *, 8) = 0;
M2C_FIELD(d, s32 *, 12) = 0;
d[1] = lbl_80572B48;
fn_8039E338(mat,mat,d);
break;
}
fn_8039E270((u8 *)obj+0x114,mat);
M2C_FIELD(obj,s32 *,0xE8) |= 2;
}
}

void *fn_8012AB4C(void *arg0) {
    M2C_UNK fn_8018D934();
    extern const u8 lbl_803BE940[];
    extern u8 lbl_803FE3B8[];
    const u8 *tbl = lbl_803BE940;

    fn_8018D934();
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FE3B8;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FE3B8 + 0x38;
    M2C_FIELD(arg0, s32 *, 0xA4) = -1;
    if (Actor_IsKind(arg0, 1)) {
        M2C_FIELD(arg0, const void **, 0x68) = tbl;
        M2C_FIELD(arg0, s32 *, 0x6C) = 5;
        M2C_FIELD(arg0, const void **, 0x70) = tbl + 0x8C;
        M2C_FIELD(arg0, s32 *, 0x74) = 0x35;
        M2C_FIELD(arg0, const void **, 0x78) = tbl + 0x658;
        M2C_FIELD(arg0, const void **, 0x7C) = tbl + 0x674;
    }
    return arg0;
}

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

void fn_8012B3AC(s32 arg0) {
    M2C_UNK fn_80129560(s32);
    fn_80129560(arg0 - 0x34);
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

    fn_803ABC68(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x4CC) < 0) {
        return;
    }
    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x10) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4D8) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4D4) = M2C_FIELD(arg0, s32 *, 0x4D4) + 1;
    if (M2C_FIELD(lbl_8056FF68, s32 *, 0xC) == 0) {
        if (fn_801A18C8() == 0 && M2C_FIELD(arg0, s32 *, 0x4D4) > M2C_FIELD(arg0, s32 *, 0x4D0)) {
            fn_801A1818(M2C_FIELD(arg0, s32 *, 0x4CC), 0, 1, -1, lbl_80572B70);
            M2C_FIELD(arg0, s32 *, 0x4D0) = fn_8039E1C8(0x12C) + 0x258;
            M2C_FIELD(arg0, s32 *, 0x4D4) = 0;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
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

void fn_8012C16C(void *arg0) {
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
    extern f32 lbl_80572B90;
    extern f32 lbl_80572B94;
    extern f32 lbl_80572B98;
    u8 *obj;
    s32 rz, ry, rx;
    f32 info[4];
    f32 pos[4];
    u8 mtx[0x30];

    obj = (u8 *)fn_801B4334((s32)arg0, 100000);
    if (obj != NULL) {
        if (ActorVt_IsActive(arg0) == 0) {
            M2C_FIELD(obj, u32 *, 0xE8) |= 8;
            return;
        }
        M2C_FIELD(obj, u32 *, 0xE8) &= ~8;
        CameraGetInfoPos(M2C_FIELD(lbl_805709A0, s32 *, 0x24), info, pos);
        pos[1] = lbl_80572B88;
        if (lbl_8056FF10 != M2C_FIELD(arg0, u32 *, 0x454)) {
            lbl_8056FF10 = M2C_FIELD(arg0, u32 *, 0x454);
            rz = 0;
            ry = 0;
            rx = 0;
        } else {
            rz = -(s32)(lbl_80572B94 * (lbl_80572B90 * fn_80293440(lbl_80572B8C * ((pos[0] - lbl_8044AE30[0]) / info[1]))));
            rx = (s32)(lbl_80572B94 * (lbl_80572B90 * fn_80293440(lbl_80572B8C * ((pos[2] - lbl_8044AE30[2]) / info[1]))));
            ry = 0;
            if (fn_8039DF18(rx) > lbl_80572B98 || fn_8039DF18(rz) > lbl_80572B98) {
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
        ((void (*)(void *, void *))fn_803ABC68)(arg0, lbl_8044AE30);
    }
}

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
    M2C_UNK fn_8012C9E8();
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
    M2C_UNK fn_8012C9E8(s32);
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
    M2C_UNK fn_8012C9E8(s32);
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
extern "C" M2C_UNK fn_8012C9E8(s32 arg0) {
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
    M2C_UNK fn_801B2C3C(s32, s32, s32);

    fn_801B2C3C((s32) arg0, 6, 0x43);
    fn_801B2C3C((s32) arg0, 7, 0x45);
    fn_801B2C3C((s32) arg0, 8, 0x44);
    fn_801B2C3C((s32) arg0, 9, 0x44);
    fn_801B2C3C((s32) arg0, 0x10, 0x44);
    fn_801B2C3C((s32) arg0, 2, 2);
    M2C_FIELD(arg0, s32 *, 0x54) &= ~0x10000;
    ((ActorVt *) arg0)->v49();
    M2C_FIELD(arg0, s32 *, 0x54) &= ~0x2000;
    M2C_FIELD(arg0, s32 *, 0x54) &= ~0x80000;
    M2C_FIELD(arg0, s32 *, 0x48) = 2;
    M2C_FIELD(arg0, s32 *, 0x4CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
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

void *fn_8012CF70(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    M2C_UNK fn_8018C9F0();
    M2C_UNK fn_801C8D28(void *);
    f32 fn_8039DF9C(f32, f32);
    extern u8 lbl_803FE9E4[92];
    extern s32 lbl_8056FFBC;
    extern M2C_UNK lbl_8056FF88;
    extern const f32 lbl_80572BAC;
    extern const f32 lbl_80572BB0;
    extern const f32 lbl_80572BB4;
    void *other;
    void *src;
    u8 *data;
    u8 *mgr;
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
        if (lbl_8056FF88 != 0) {
            mgr = M2C_FIELD(lbl_8056FF88, u8 **, 0x8C);
        } else {
            mgr = NULL;
        }
        data = M2C_FIELD(mgr, u8 **, 0x50);
        if (M2C_FIELD(data, s32 *, 0xE8) != 0) {
            v = (Vec4f *)(data + 0x100);
        } else {
            v = (Vec4f *)(data + 0x50);
        }
        M2C_FIELD(arg0, f32 *, 0x8C) = v->x;
        M2C_FIELD(arg0, f32 *, 0x90) = v->y;
        M2C_FIELD(arg0, f32 *, 0x94) = v->z;
        M2C_FIELD(arg0, f32 *, 0x98) = v->w;
        if (M2C_FIELD(data, s32 *, 0xE8) != 0) {
            v = (Vec4f *)(data + 0x110);
        } else {
            v = (Vec4f *)(data + 0x90);
        }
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

void *fn_8012DE60(void *arg0) {
    extern u8 lbl_803FEF88[];
    extern const f32 lbl_80572BC8, lbl_80572BCC, lbl_80572BD0, lbl_80572BD4;
    M2C_UNK fn_801A3E10();
    s32 fn_80186764(s32, s32, s32);
    s32 fn_8036A7EC(s32, s32);
    s32 *arr;
    s32 v;
    s32 p;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FEF88;
    M2C_FIELD(arg0, void **, 0x34) = lbl_803FEF88 + 0x38;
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
    M2C_UNK fn_8012E650(void *);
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
M2C_UNK fn_8012E650(void *arg0) {
    s32 fn_8001B7A4(void *, s32);
    void *fn_8018667C(s32, s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 fn_800A8BDC(void *, s32, s32);
    void fn_80175294(void *);
    extern M2C_UNK lbl_8056FF88;
    s32 a = fn_8001B7A4(M2C_FIELD(arg0, void **, 0x52C), 0);
    s32 b = fn_8001B7A4(M2C_FIELD(arg0, void **, 0x52C), 1);

    if (a != 0 && b != 0) {
        void *obj = fn_8018667C(lbl_8056FF88 != 0 ? M2C_FIELD(lbl_8056FF88, s32 *, 0x80) : 0, 0);
        s32 i;
        for (i = 1; i < 0x1A; i++) {
            if (M2C_FIELD(arg0, u32 *, 0x524) & (1 << i)) {
                u32 idx;
                void *e;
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

s32 fn_8012E878(void *arg0, s32 arg1) {
    s32 fn_8001B7A4(void *, s32);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8039EBA4(void *);
    extern const s32 lbl_803BEFD0[];
    f32 mat[12];
    s32 id = arg1;
    s32 obj;
    s32 offset;
    void *base = arg0;
    u8 *p;
    s32 i;
    i = 0;
    p = base;
    for (; i < 3; p += 0x1C, i++) {
        if (M2C_FIELD(p, s32 *, 0x4E4) < 0) {
            offset = i * 0x1C;
            M2C_FIELD(base, s32 *, offset + 0x4DC) = id;
            M2C_FIELD(base, s32 *, offset + 0x4E0) = lbl_803BEFD0[id];
            M2C_FIELD(base, s32 *, offset + 0x4E4) = 3;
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
    extern const f32 lbl_80572BCC, lbl_80572BDC, lbl_80572BE0, lbl_80572BE4, lbl_80572BE8;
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

#pragma global_optimizer off
void fn_8012FB20(void *arg0, void *arg1) {
    s32 fn_8012FD78(void *, void *);
    f32 fn_80377728(void *, void *);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    s32 idx;
    const Vec4 *entry;
    u8 *sel;
    s32 i;
    f32 pos[4];
    f32 lim;
    f32 dist;
    f32 best;

    if ((s32)arg1 == 0) {
        return;
    }
    pos[0] = M2C_FIELD(arg1, f32 *, 0xBC);
    pos[1] = M2C_FIELD(arg1, f32 *, 0xC0);
    pos[2] = M2C_FIELD(arg1, f32 *, 0xC4);
    pos[3] = M2C_FIELD(arg1, f32 *, 0xC8);
    best = lbl_80572C00;
    if (pos[0] < lbl_80572BC8) {
        lim = lbl_80572C04;
        entry = lbl_803BF048;
        sel = (u8 *)arg0;
        for (i = 0; i < 25; i++) {
            if (M2C_FIELD(sel, u32 *, 0x5C) == 0) {
                M2C_FIELD(arg1, f32 *, 0xBC) = entry->x;
                M2C_FIELD(arg1, f32 *, 0xC0) = entry->y;
                M2C_FIELD(arg1, f32 *, 0xC4) = entry->z;
                M2C_FIELD(arg1, f32 *, 0xC8) = entry->w;
                M2C_FIELD(arg1, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(arg1, u32 *, 0xB0) |= 0x40;
                if (fn_8012FD78(arg0, arg1) == 0) {
                    dist = fn_80377728(pos, (u8 *)arg1 + 0xBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        fn_8039EBFC((u8 *)arg1 + 0xCC, (u8 *)arg1 + 0xBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            entry++;
            sel += 4;
        }
    } else {
        lim = lbl_80572C04;
        entry = lbl_803BF048 + 24;
        sel = (u8 *)arg0 + 0x60;
        for (i = 24; i >= 0; i--) {
            if (M2C_FIELD(sel, u32 *, 0x5C) == 0) {
                M2C_FIELD(arg1, f32 *, 0xBC) = entry->x;
                M2C_FIELD(arg1, f32 *, 0xC0) = entry->y;
                M2C_FIELD(arg1, f32 *, 0xC4) = entry->z;
                M2C_FIELD(arg1, f32 *, 0xC8) = entry->w;
                M2C_FIELD(arg1, u32 *, 0xA4) |= 0x02000000;
                M2C_FIELD(arg1, u32 *, 0xB0) |= 0x40;
                if (fn_8012FD78(arg0, arg1) == 0) {
                    dist = fn_80377728(pos, (u8 *)arg1 + 0xBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        fn_8039EBFC((u8 *)arg1 + 0xCC, (u8 *)arg1 + 0xBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            entry--;
            sel -= 4;
        }
    }
    M2C_FIELD(arg1, f32 *, 0xBC) = pos[0];
    M2C_FIELD(arg1, f32 *, 0xC0) = pos[1];
    M2C_FIELD(arg1, f32 *, 0xC4) = pos[2];
    M2C_FIELD(arg1, f32 *, 0xC8) = pos[3];
    M2C_FIELD(arg1, u32 *, 0xA4) |= 0x02000000;
    M2C_FIELD(arg1, u32 *, 0xB0) |= 0x40;
    M2C_FIELD((u8 *)arg0 + idx * 4, u32 *, 0x5C) = 1;
}
#pragma global_optimizer reset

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
void fn_80130624(void *arg0) {
 M2C_UNK fn_8018D578(void *);
 M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
 u32 fn_801B2D10(void *,s32);
 M2C_UNK fn_801B3040(void *,s32,s32);
 void *fn_801B3700(void *,s32,s32,s32);
 extern s32 lbl_8056FF88;
 extern s32 lbl_8056FFBC;
 void *owner;
 s32 id;
 u32 count,index;
 void *item;
 void *result;
 void *table;
 void *entry;
 u32 n;
 s32 slot;
 owner=M2C_FIELD(arg0,void **,0x4C);
 slot=M2C_FIELD(arg0,s32 *,0x60)+0x1B;
 if(M2C_FIELD(owner,void **,0x21C)==NULL) id=0;
 else {
 n=fn_801B2D10(owner,slot);
 table=M2C_FIELD(owner,void **,0x21C);
 if(n>=M2C_FIELD(M2C_FIELD(table,void **,0x18),u32 *,8)) entry=NULL;
 else entry=(char *)M2C_FIELD(table,void **,0x1C)+n*12;
 if(entry!=NULL){
 if(M2C_FIELD(entry,u8 *,9)==0) id=0;
 else id=M2C_FIELD(entry,s32 *,4);
 }else id=0;
 }
 if(id!=0){
 index=0;
 count=M2C_FIELD((void *)lbl_8056FFBC,u32 *,0xBB0);
 owner=(void *)((char *)lbl_8056FFBC+0xBB4);
 while(index<count){
 result = *(void **)owner; item=(void *)result;
 result=fn_801B3700(M2C_FIELD(arg0,void **,0x4C),id,M2C_FIELD(arg0,s32 *,0x60)+0x2774,0);
 if(result!=NULL){
 M2C_FIELD(result,f32 *,0xFC)=M2C_FIELD(arg0,f32 *,0x88);
 fn_801B3040(result,M2C_FIELD(item,s32 *,0x90),-1);
 }
 owner=(char *)owner+4;index++;
 }
 entry=(char *)M2C_FIELD(M2C_FIELD(arg0,void **,0x4C),void **,0x238)+(15+M2C_FIELD(arg0,s32 *,0x60))*12;
 if(M2C_FIELD(entry,s32 *,0x3B0)>=0){
 f32 f;
 if(lbl_8056FF88!=0) result=M2C_FIELD((void *)lbl_8056FF88,void **,0x9C);
 else result=NULL;
 f=M2C_FIELD(arg0,f32 *,0x88);
 fn_801A0C20(M2C_FIELD(result,s32 *,0x4C),M2C_FIELD(entry,s32 *,0x3B0),M2C_FIELD(entry,s32 *,0x3B8),0,-1,f);
 }
 }
 fn_8018D578(arg0);
}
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
s32 id, group;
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
if(M2C_FIELD(query,s16*,0x82)<0) M2C_FIELD(query,s16*,0x82)=M2C_FIELD(query,s16*,0x80);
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
    M2C_UNK fn_80133174(s32);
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

#pragma dont_inline off
extern "C" void fn_80134CB0(void *arg0) {
u32 fn_801B2D10(void *,s32);
M2C_UNK fn_801AF97C(void *,s32);
M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
f32 fn_8039DF9C(f32,f32);
void *fn_801B38B0(void *,s32,s32,void *);
M2C_UNK fn_801A0C20(s32,s32,s32,s32,s32,f32);
extern s32 lbl_8056FFBC;
extern M2C_UNK lbl_8056FF88;
extern const f32 lbl_80572CE4,lbl_80572CCC;
void **list;
u32 count;
void *owner;
void *src;
s32 handle;
u32 i,index;
void *actor,*table,*entry,*obj,*ctx;
s32 offset;
f32 scale,distance;
count=M2C_FIELD(lbl_8056FFBC,u32*,0xBB0);
list=(void**)((u8*)lbl_8056FFBC+0xBB4);
if(lbl_8056FF88) owner=M2C_FIELD(lbl_8056FF88,void**,0x88);
else owner=0;
if(owner) {
fn_801AF97C(owner,0);
src=M2C_FIELD(arg0,void**,0x4C);
offset=M2C_FIELD(arg0,s32*,0x60)+0x1B;
if(!M2C_FIELD(src,void**,0x21C)) handle=0;
else {
index=fn_801B2D10(src,offset);
table=M2C_FIELD(src,void**,0x21C);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1C)+index*12;
if(entry) { if(!M2C_FIELD(entry,u8*,9)) handle=0; else handle=M2C_FIELD(entry,s32*,4); }
else handle=0;
}
for(i=0;i<count;list++,i++) {
f32 angle,heading;
actor=*list;
src=M2C_FIELD(arg0,void**,0x4C);
angle=fn_8039DF9C(M2C_FIELD(src,f32*,0xBC)-M2C_FIELD(actor,f32*,0xBC),M2C_FIELD(src,f32*,0xC4)-M2C_FIELD(actor,f32*,0xC4));
distance=fn_801AFD10(owner,M2C_FIELD(arg0,void**,0x4C),actor,0,M2C_FIELD(arg0,s32*,0x60),1);
heading=lbl_80572CE4*angle;
fn_801AF724(owner,M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),s32*,0x90),M2C_FIELD(actor,s32*,0x90),0,1,heading,distance,lbl_80572CCC);
obj=fn_801B38B0(M2C_FIELD(arg0,void**,0x4C),handle,M2C_FIELD(arg0,s32*,0x60)+0x2774,actor);
if(obj) M2C_FIELD(obj,f32*,0xFC)=heading;
table=((u8 (*)[12])M2C_FIELD(M2C_FIELD(arg0,void**,0x4C),void**,0x238))[M2C_FIELD(arg0,s32*,0x60)+15];
if(M2C_FIELD(table,s32*,0x3B0)>=0) {
ctx=lbl_8056FF88?M2C_FIELD(lbl_8056FF88,void**,0x9C):0;
fn_801A0C20(M2C_FIELD(ctx,s32*,0x4C),M2C_FIELD(table,s32*,0x3B0),M2C_FIELD(table,s32*,0x3B8),0,-1,heading);
}
}
}
}
#pragma dont_inline reset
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

#pragma opt_strength_reduction off
s32 fn_80135400(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80135870(void *, void *, s32, s32, s32);
    void *fn_80135D70();
    void *obj;
    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x1A) {
        switch(M2C_FIELD(arg0, s32 *, 0x94)) {
        case 0x2720:
        case 0x2721:
        case 0x2714:
            obj = fn_8001787C(0x74);
            if (obj != NULL) {
                obj = fn_80135870(obj, arg0, arg1, arg2, arg3);
            }
            return (s32)obj;
        case 0x2728:
            obj = fn_8001787C(0x78);
            if (obj != NULL) {
                obj = fn_80135D70(obj, arg0, arg1, arg2, arg3);
            }
            return (s32)obj;
        }
    }
    return 0;
}
#pragma opt_strength_reduction reset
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
 s32 fn_801CC868(s32,s32); M2C_UNK fn_8019C7D0();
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
 if(M2C_FIELD(state,u32 *,8)!=old) fn_8019C7D0(lbl_8056FF88,M2C_FIELD(state,u32 *,8),0);
 result=((s32 (*)(s32,void*,void*,void*,s32,s32,f32))fn_80142D94)(result,state+0x10,state+0x24,state+0x10,1,fn_801CC868(M2C_FIELD(state,s32 *,12),M2C_FIELD(state,s32 *,0)),lbl_80572CFC);
 if(M2C_FIELD(state,u32 *,8)!=old) fn_8019C7D0(lbl_8056FF88,old,0);
 } else result=fn_80137004(arg0);
 return result;
}

s32 fn_80137004(void *arg0) {
    s32 fn_80136CB0(void *, f32 *, f32 *);
    f32 fn_80381588(u32);
    extern const f32 lbl_80572D40;
    s32 obj;
    f32 *vec;
    u32 i;
    f32 dist, step;
    f32 tmp[4];
    f32 v[4];

    obj = M2C_FIELD(arg0, s32 *, 0x4C);
    vec = (f32 *) ((u8 *) obj + 0x4DC);
    if (fn_80136CB0(arg0, tmp, vec) == 0) {
        if (M2C_FIELD(obj, s32 *, 0x4CC) != 0x2715) {
            step = lbl_80572D40;
            for (i = 0; i < 5; i++) {
                dist = fn_80381588(i);
                v[0] = vec[0];
                v[0] = vec[0] - step * dist;
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[0] = step * dist + vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[3] = vec[3];
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[2] = vec[2] - step * dist;
                v[3] = vec[3];
                if (fn_80136CB0(arg0, tmp, v) != 0) goto writeback;
                v[0] = vec[0];
                v[1] = vec[1];
                v[2] = vec[2];
                v[2] = step * dist + vec[2];
                v[3] = vec[3];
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
    M2C_UNK fn_801379A4(s32, M2C_UNK);

    fn_801BFFF8(arg0);
    if (M2C_FIELD(arg0, u32 *, 0xAC) & 1) {
        fn_801379A4(arg0, 1);
    } else {
        fn_801379A4(arg0, 0);
    }
}

void fn_80137608(s32 arg0) {
    M2C_UNK fn_801379A4(s32, M2C_UNK);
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

M2C_UNK fn_801379A4(s32 arg0, s32 arg1) {
    extern s32 lbl_8056FFBC;
    s32 i;
    s32 obj;

    if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x60) != 0) {
        s32 q = lbl_8056FFBC + 0x64;
        s32 flag;
        if (M2C_FIELD(lbl_8056FFBC, s32 *, 0x224) == 0) {
            flag = 0;
        } else {
            flag = M2C_FIELD(q, s32 *, 0x34);
        }
        if (flag != 0) {
            i = 0;
            for (obj = fn_8019F208(q, M2C_FIELD(arg0, s32 *, 0x94), i); (u32) obj != (u32) arg0;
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
}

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
        SelectionChange(obj, 0x3EA, 0x3E9);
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
        M2C_FIELD(obj, s32 *, 0xA4) = 1;
        c = lbl_803BF458;
        c.w = M2C_FIELD(arg0, f32 *, 0x78) * lbl_80572D68 + lbl_80572D64;
        *(Vec4f *)(obj + 0xA8) = c;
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
    void *ret;
    s32 count;
    s32 len;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803FFF8C;
    M2C_FIELD(arg0, void **, 0x14) = lbl_803FFF8C + 0xC;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572D58;
    obj = M2C_FIELD(arg0, void **, 0x2C);
    count = M2C_FIELD(obj, s32 *, 0x9C);
    ret = (void *) fn_801B4334((s32) obj, 0x2710);
    if (ret != 0 && count != 0) {
        len = count * 2 - 1;
        fn_8001B480((u8 *) ret + 0x14, 0x3E8, 0x64, len);
        fn_8001B480((u8 *) ret + 0x14, 0x3EA, 0x64, len);
    }
    if ((u32) count == 3) {
        if (lbl_8056FF6C == 0) {
            M2C_FIELD(lbl_8056FF68, s32 *, 0x240)++;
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
        if ((u32) count == 1) {
            a = 0x19;
        }
        obj = M2C_FIELD(arg0, void **, 0x2C);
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
    bool flag;
    void *t;

    switch (M2C_FIELD(arg0, s32 *, 0x34)) {
    case 0:
        fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 6, 0, 0, 1, lbl_80572D58);
        fn_801BFED8(M2C_FIELD(arg0, void **, 0x2C), M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 0x7E));
        M2C_FIELD(arg0, s32 *, 0x34)++;
        M2C_FIELD(arg0, f32 *, 0x38) = lbl_80572D58;
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x38) >= lbl_80572D70) {
            if (!lbl_8056FF40 || !fn_80188764()) flag = false;
            else {
                u32 mask = 0x200020U;
                flag = M2C_FIELD(lbl_8056FF40, u32 *, 0x84) & mask;
            }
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
    const s32 *pos;
    s32 y;

    if (arg0->v25() != 0 && M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x44) == 0) {
        pos = (const s32 *) ((u8 *) arg0 + 0xF0);
        Actor_SetF0(arg0, pos[0] + 0xB6);
        y = pos[1];
        if (pos[0] >= 0x10000) {
            Actor_SetF0F4(arg0, pos[0] - 0x10000, y);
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
    M2C_UNK fn_8019C7D0();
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
        fn_8019C7D0(lbl_8056FF88, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), u32 *, 0x454), 0);
    }
    fn_80194C38((s32) arg0);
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
    f32 x;
    f32 y;
    f32 z;
    s32 v;

    fn_803ABC68(arg0);
    x = M2C_FIELD(arg0, f32 *, 0xBC);
    y = M2C_FIELD(arg0, f32 *, 0xC0);
    q.x = x;
    q.y = y;
    q.w = M2C_FIELD(arg0, f32 *, 0xC8);
    z = M2C_FIELD(arg0, f32 *, 0xC4);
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
#pragma pop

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

void fn_8013D62C(void *arg0,s32 arg1) {
#pragma dont_inline on
 M2C_UNK fn_801BC2B8(s32);
 extern void *lbl_8056FF68;
 extern s32 lbl_8056FF6C,lbl_8056FFBC;
 void **list;
 void *entry;
 s32 flags,i,count;
 fn_801BC2B8((s32)arg0);
 switch(arg1) {
 case 8:
 flags=M2C_FIELD(lbl_8056FF68,s32*,0x248);
 if(flags&0x100) {
 if(lbl_8056FF6C==0) {
 if(!lbl_8056FF6C) M2C_FIELD(lbl_8056FF68,s32*,0x248)=flags-0x100;
 }
 }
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

void fn_8013D7E0(void *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794();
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
                if (((VtblOwner *)arg0)->vtbl->fn(arg0) != 0) {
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

void fn_8013D8CC(void *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794();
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
    void *fn_8013DA50();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_8013DA50(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8013DA50(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    extern u8 lbl_8040096C[];
    extern f32 lbl_80572E20;
    extern f32 lbl_80572E24;
    extern f32 lbl_80572E28;
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    f32 f4;
    u32 flagsAC;
    u32 flagsA4;
    u32 flagsB0;
    u32 type;
    u8 *base;
    u8 *base38;

    fn_801A3E10(arg0);
    f2 = M2C_FIELD(arg0, f32 *, 0xC4);
    f1 = lbl_80572E20;
    f0 = M2C_FIELD(arg0, f32 *, 0xBC);
    f3 = f2 + f1;
    f4 = f0 + f1;
    f0 = lbl_80572E28;
    f2 = M2C_FIELD(arg0, f32 *, 0xC0);
    f1 = lbl_80572E24;
    f1 = f2 + f1;
    type = M2C_FIELD(arg0, u32 *, 0x454);
    flagsAC = M2C_FIELD(arg0, u32 *, 0xAC) | 0x2000;
    flagsA4 = M2C_FIELD(arg0, u32 *, 0xA4) | 0x02000000;
    flagsB0 = (M2C_FIELD(arg0, u32 *, 0xB0) | 0x08000000) | 0x40;
    base = lbl_8040096C;
    base38 = lbl_8040096C + 0x38;
    M2C_FIELD(arg0, void **, 0x10) = base;
    M2C_FIELD(arg0, void **, 0x34) = base38;
    M2C_FIELD(arg0, u32 *, 0xAC) = flagsAC;
    M2C_FIELD(arg0, f32 *, 0xBC) = f4;
    M2C_FIELD(arg0, f32 *, 0xC0) = f1;
    M2C_FIELD(arg0, f32 *, 0xC4) = f3;
    M2C_FIELD(arg0, f32 *, 0xC8) = f0;
    M2C_FIELD(arg0, u32 *, 0xA4) = flagsA4;
    M2C_FIELD(arg0, u32 *, 0xB0) = flagsB0;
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

void fn_8013DBF8(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FF6C;
    extern f32 lbl_80572E20;
    extern f32 lbl_80572E24;
    extern f32 lbl_80572E28;

    fn_801BC2B8((s32) arg0);
    switch (arg1) {
    case 0:
        if (M2C_FIELD(lbl_8056FF68, s32 *, 0x248) & M2C_FIELD(arg0, s32 *, 0x4CC)) {
            M2C_FIELD(arg0, s32 *, 0xAC) &= ~0x2000;
        }
        break;
    case 12:
        if (M2C_FIELD(arg0, s32 *, 0xA4) & 0x01000000) {
            if (!(M2C_FIELD(lbl_8056FF68, s32 *, 0x244) & M2C_FIELD(arg0, s32 *, 0x4CC)) && lbl_8056FF6C == 0) {
                M2C_FIELD(lbl_8056FF68, s32 *, 0x244) += M2C_FIELD(arg0, s32 *, 0x4CC);
            }
        }
        break;
    case 16: {
        f32 z = M2C_FIELD(arg0, f32 *, 0xC4) + lbl_80572E20;
        f32 x = M2C_FIELD(arg0, f32 *, 0xBC) + lbl_80572E20;
        f32 y = M2C_FIELD(arg0, f32 *, 0xC0) + lbl_80572E24;
        M2C_FIELD(arg0, f32 *, 0xBC) = x;
        M2C_FIELD(arg0, f32 *, 0xC4) = z;
        M2C_FIELD(arg0, f32 *, 0xC0) = y;
        M2C_FIELD(arg0, f32 *, 0xC8) = lbl_80572E28;
        M2C_FIELD(arg0, s32 *, 0xA4) |= 0x02000000;
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x40;
        break;
    }
    case 17:
        M2C_FIELD(arg0, s32 *, 0xB0) |= 0x08000000;
        break;
    }
}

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

#pragma dont_inline on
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
    void *fn_8013E738();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_8013E738(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void *fn_8013E738(void *arg0) {
    M2C_UNK fn_801A3E10(void *);
    f32 fn_800B4758(s32);
    extern u8 lbl_80400D68[];
    extern f32 lbl_80572E38;
    f32 temp_f2;
    f32 temp_f1;

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80400D68;
    M2C_FIELD(arg0, void **, 0x34) = lbl_80400D68 + 0x38;
    temp_f1 = fn_800B4758(M2C_FIELD(arg0, s32 *, 0x238) + 0x7AC);
    temp_f2 = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x4CC) = temp_f1;
    M2C_FIELD(arg0, f32 *, 0x4D0) = temp_f2 / lbl_80572E38;
    return arg0;
}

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

void fn_8013F7CC(void) {
    s32 fn_8019F2E8();
    void fn_8039E528();
    M2C_UNK fn_8039E544(void *, void *);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    void fn_8013F95C(void);
    extern s32 lbl_8056FF88;
    extern void *lbl_8056FF68;
    extern s32 lbl_8056FFBC;
    extern s32 lbl_8056FF6C;
    extern const f32 lbl_80572E98, lbl_80572E9C;
    struct { s32 a; f32 b; } buf;
    void *obj;
    void *cur;
    void *list;
    void *p;
    u32 index;
    s32 slot;
    s32 n;
    s32 diff;
    f32 value;
    f32 temp_f31;
    s32 result;

    if ((void *) lbl_8056FF88 != NULL) {
        obj = M2C_FIELD((void *) lbl_8056FF88, void **, 0x80);
    } else {
        obj = NULL;
    }
    if (obj != NULL) {
        cur = (void *) lbl_8056FF88 != NULL ? M2C_FIELD((void *) lbl_8056FF88, void **, 0x80) : NULL;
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
                    fn_8013F95C();
                }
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
    if (!(lbl_8056FF6C != 0)) M2C_FIELD(lbl_8056FF68, s32 *, 0x240) = value;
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
#pragma peephole off
 f32 t, dt;
 bool active;
 void *p;
 if (M2C_FIELD(arg0,s32*,0x34)==0) {
 t=M2C_FIELD(arg0,f32*,0x38);
 if (t < lbl_80572EA8) {
 if (t >= lbl_80572EAC) {
 if (!lbl_8056FF40 || !fn_80188764()) active=false;
 else active=(M2C_FIELD(lbl_8056FF40,s32*,0x84)&0x200020U)>0U;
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
#pragma peephole reset
}
#pragma cplusplus reset
s32 fn_80140608(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 0;
    }
    return fn_801C8284();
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

void fn_80140850(void *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8();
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
            state->flags &= ~1;
        }
        break;
    }
}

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

void fn_80140B5C(void *arg0) {
    M2C_UNK fn_801866F0(void *, s32);
    M2C_UNK fn_80143794();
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

#pragma scheduling on
void fn_801428B4(void *arg0,s16 *arg1,s16 *arg2,void *arg3) {
f64 fn_802240F0(f64);
f64 fn_80223EB0(f64);
s32 fn_80381544(f32);
f32 fn_80381560(s32);
void fn_8019F690(s32,void *,s32 *);
extern const f32 lbl_80572EB8,lbl_80572EBC;
Vec4i_ED64 copy;
s32 angle;
f32 value;
s16 result;
s32 limit;
if(M2C_FIELD(arg0,s32 *,0x7C)==0) {
if(M2C_FIELD(arg3,f32 *,0)<M2C_FIELD(arg0,f32 *,0x68)) *arg1=0;
else {
value=(M2C_FIELD(arg3,f32 *,0)-M2C_FIELD(arg0,f32 *,0x68))/M2C_FIELD(arg0,f32 *,0x70);
if(value<lbl_80572EB8) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
result=fn_80381544(value);
limit=M2C_FIELD(arg0,s16 *,0x78);
*arg1=result;
if(*arg1>=limit) *arg1=limit-1;
}
if(M2C_FIELD(arg3,f32 *,8)<M2C_FIELD(arg0,f32 *,0x6C)) *arg2=0;
else {
value=(M2C_FIELD(arg3,f32 *,8)-M2C_FIELD(arg0,f32 *,0x6C))/M2C_FIELD(arg0,f32 *,0x74);
if(value<lbl_80572EB8) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
result=fn_80381544(value);
limit=M2C_FIELD(arg0,s16 *,0x7A);
*arg2=result;
if(*arg2>=limit) *arg2=limit-1;
}
} else {
{ s32 d=M2C_FIELD(arg3,s32 *,12); s32 c=M2C_FIELD(arg3,s32 *,8); s32 b=M2C_FIELD(arg3,s32 *,4); s32 a=M2C_FIELD(arg3,s32 *,0); copy.v[0]=a; copy.v[1]=b; copy.v[2]=c; copy.v[3]=d; }
fn_8019F690(M2C_FIELD(arg0,s32 *,0x5C),&copy,&angle);
value=(lbl_80572EBC*fn_80381560(angle))/M2C_FIELD(arg0,f32 *,0x70);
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
value=M2C_FIELD(&copy,f32 *,8)/M2C_FIELD(arg0,f32 *,0x74);
if(value<lbl_80572EB8) value=-(f32)fn_802240F0(-value);
else value=(f32)fn_802240F0(value);
result=fn_80381544(value);
limit=M2C_FIELD(arg0,s16 *,0x7A);
*arg2=result;
if(*arg2>=limit) *arg2=limit-1;
}
}
}
#pragma scheduling reset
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

s32 fn_80144264(s32 arg0, void *arg1) {
    M2C_UNK fn_8019A248(s32, s32);
    M2C_UNK fn_8000D868(s32, s32);
    extern u8 lbl_80401200[];
    extern const u8 lbl_803BF800[];
    s32 base;
    u8 *tail;
    u8 *vt;

    base = (s32) arg1;
    if (arg1 != NULL) {
        base = (s32) arg1 + 0x34;
    }
    fn_8019A248(arg0, base);
    fn_8000D868(arg0 + 0x14, 0);
    vt = lbl_80401200;
    tail = (u8 *) arg0 + 0x180000;
    M2C_FIELD(arg0, void **, 0) = vt;
    M2C_FIELD(arg0, void **, 0x24) = vt + 0x14;
    M2C_FIELD(arg0, void **, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(tail, s32 *, 0x6A58) = 0;
    M2C_FIELD(tail, s32 *, 0x6A5C) = 0;
    M2C_FIELD(tail, s32 *, 0x6A60) = 0;
    M2C_FIELD(tail, s32 *, 0x6A64) = 0;
    M2C_FIELD(tail, s32 *, 0x6A54) = 0;
    fn_8000ECA8((void *) lbl_803BF800);
    return arg0;
}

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
s32 fn_80145118(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
 s32 fn_80142D30(void *,s16,s32);
 s32 fn_80145AF0(void *const *,s32);
 s16 ymax,y,x,xmin,xmax;
 void *map; void *cell; s32 n;
 map=M2C_FIELD(arg0,void **,0x34);
 xmax=arg1+arg3; xmin=arg1-arg3;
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
 if(arg5 && fn_80145AF0(cell,M2C_FIELD(M2C_FIELD(arg0,void **,0x38),s32 *,0x45C))) return 1;
 }
 } return 0;
}
#pragma use_lmw_stmw on
s32 fn_8014525C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 s32 fn_80142D30(void *,s16,s32);
 s32 fn_80145B7C(void *const *,s32,s32,u32);
 extern s32 lbl_8056FF20;
 s16 ymax,y,x,xmin,xmax;
 void *map; void *cell; s32 n;
 if(++lbl_8056FF20==0) lbl_8056FF20++;
 map=M2C_FIELD(arg0,void **,0x34);
 xmin=arg1-arg3; xmax=arg1+arg3;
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
 if(fn_80145B7C(cell,M2C_FIELD(M2C_FIELD(arg0,void **,0x38),s32 *,0x45C),arg5,lbl_8056FF20)) return 1;
 }
 } return 0;
}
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

void fn_8014549C(void *arg0, void *arg1, s16 *arg2, s16 *arg3) {
    extern const f32 lbl_80572ED0;
    extern const f32 lbl_80572ED8;
    f64 fn_80223EB0(f64);
    s32 fn_80381544(f32);
    void *hand = M2C_FIELD(arg0, void **, 0x34);
    s32 mode = M2C_FIELD(arg1, s32 *, 0x45C);
    void *obj;
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;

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
    f0 = M2C_FIELD(obj, f32 *, 0x264) - lbl_80572ED0 * M2C_FIELD(hand, f32 *, 0x74);
    f3 = lbl_80572ED8;
    f3 = f3 > f0 ? f3 : f0;
    f1 = f3 / M2C_FIELD(hand, f32 *, 0x74);
    if (f1 < lbl_80572ED8) {
        f1 = -(f32) fn_80223EB0(-f1);
    } else {
        f1 = (f32) fn_80223EB0(f1);
    }
    *arg3 = fn_80381544(f1);
}

#pragma use_lmw_stmw reset

void fn_801455C0(s32 arg0) {
    M2C_UNK fn_801443AC(s32);
    fn_801443AC(arg0 - 0x14);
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
    s32 fn_80145F0C(void *, s32, s32, s32, s32);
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
            fn_801A5B18(M2C_FIELD(arg0, void **, 0x2C), 0xE, 1, 1, 1, (M2C_FIELD(lbl_8056FFBC, s32 *, 0xBB4) = temp_r3, lbl_80572EE0));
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
    M2C_UNK fn_80149350();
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
            fn_80149350();
            return;
        case 3:
            if (fn_8014BFF0() != 0) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 4;
            }
            break;
        }
    }
}

void fn_80147FB0(void *arg0) {
    M2C_UNK fn_8014B5B4();
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    v = M2C_FIELD(arg0, s32 *, 0x4C);
    switch (v) {
    case 4:
        return;
    }
    fn_8014B5B4();
}

void fn_8014801C(void) {

}

void fn_80148020(void *arg0, void *arg1) {
    M2C_UNK fn_80148220(void *);

    if (arg1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0x194) = M2C_FIELD(arg1, s32 *, 0x90);
        fn_80148220(arg0);
    }
}

void fn_80148040(void *arg0) {
    M2C_UNK fn_80148220(void *);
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

M2C_UNK fn_80148AF0(void *arg0, s32 arg1) {
s32 fn_80148A1C(void *,s32);
void fn_80148CE8(void *); void fn_80148D34(void *); void fn_801490C0(void *,s32);
void fn_80165394(void *,s32,s32,s32,f32,f32);
extern Entry lbl_80401440[16];
extern void *lbl_8056FF68;
extern const f32 lbl_80572EF0;
s32 i,j,end;
u8 *entry;
s32 selected;
void *mgr,*found,*obj;
u32 n;
s32 id, result;
if(M2C_FIELD(arg0,s32*,0x198)>=0) {
entry=(u8 *)&lbl_80401440[M2C_FIELD(arg0,s32*,0x198)];
selected=0;
mgr=M2C_FIELD(lbl_8056FFBC,void **,0x50);
id=M2C_FIELD(lbl_8056FF68,s32*,0xC);
for(n=0;n<M2C_FIELD(mgr,u32*,0xB7C);n++){
if(id==M2C_FIELD((u8 *)M2C_FIELD(mgr,void **,0xB80)+n*16,s32*,0)) { found=(u8 *)M2C_FIELD(mgr,void **,0xB80)+n*16; goto located; }
}
found=0;
located:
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
end=i+M2C_FIELD(entry,s32*,0x14);
for(;i<end;i++){
fn_80165394(M2C_FIELD(arg0,void ***,0x60)[i],3,0,-1,lbl_80572EF0,lbl_80572EF0);
obj=M2C_FIELD(arg0,void ***,0x60)[i]; M2C_FIELD(obj,u16*,0x128)|=0x4000;
}
fn_80148CE8(arg0);fn_80148D34(arg0);fn_801490C0(arg0,arg1);
M2C_FIELD(arg0,u32*,4)&=~2;
}
}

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

void fn_801490C0(void *arg0, s32 arg1) {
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
    s32 count;
    s32 result;
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x19C) != 0x12) return;
    obj = M2C_FIELD(arg0, void ***, 0x60)[0];
    entry = (u8 *)&lbl_80401440[M2C_FIELD(arg0, s32 *, 0x198)];
    target = *(void **)((u8 *)M2C_FIELD(arg0, void ***, 0x60) + (M2C_FIELD(entry, s32 *, 0x20) + M2C_FIELD(entry, s32 *, 0x1C) + (M2C_FIELD(entry, s32 *, 0xC) + M2C_FIELD(entry, s32 *, 0x14) * 2) + 1) * 4);
    count = M2C_FIELD(entry, s32 *, 0xC) + 1;
    i = 1;
    j = 0;
    n = 4;
    while (i < count) {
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
    fn_80164F2C(obj, target, ((s32 (*)(void *, s32))M2C_FIELD(M2C_FIELD(obj, void **, 0x10), void **, 0x14))(obj, M2C_FIELD(entry, s32 *, 8) + __lwbrx(&sp8, 0)));
}

#pragma cplusplus reset
#pragma use_lmw_stmw on
#pragma global_optimizer off
s32 fn_8014924C(void *arg0,s32 arg1,s32 arg2) {
    s32 fn_8019F2E8();
    s32 fn_8019F364(s32,s32);
    extern s32 lbl_803BFB08[6][4];
    extern s32 lbl_8056FFBC;
    extern void *lbl_8056FF68;
    s32 count;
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
            count=fn_8019F364(lbl_8056FFBC+0x64,entry[0]);
            value=(u32)M2C_FIELD(entry,s32*,4);
            for(j=0;j<(u32)count;++j) {
                if (M2C_FIELD(fn_8019F2E8(lbl_8056FFBC+0x64,entry[0],j),u32*,0x454)==value) return 1;
            }
        }
    }
    return 0;
}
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

s32 fn_80149714(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern Entry lbl_80401440[];
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_80572EF0;
    s32 idx = M2C_FIELD(arg0, s32 *, 0x198);
    Entry *e = &lbl_80401440[idx];

    if ((e->pairs[arg1].a == arg2 && e->pairs[arg1].b == arg3) || (e->pairs[arg1].b == arg2 && e->pairs[arg1].a == arg3)) {
        if (M2C_FIELD(arg0, s32 *, 0x19C) == 0x12) {
            if (M2C_FIELD(fn_8019F284(lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x194)), f32 *, 0xC0) >= lbl_80572EF0) {
                if (arg1 == 0) {
                    return 0;
                }
            } else {
                if (arg1 == 1) {
                    return 0;
                }
            }
        }
        return 1;
    }
    return 0;
}
extern u8 lbl_803F9958[];
extern f32 lbl_805724C0;
